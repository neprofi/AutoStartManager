import webview
import winreg
import os
import glob
import ctypes
import json
import sys
import threading


REG_LOCAL = (winreg.HKEY_CURRENT_USER, r"Software\Microsoft\Windows\CurrentVersion\Run")
REG_ALL   = (winreg.HKEY_LOCAL_MACHINE, r"Software\Microsoft\Windows\CurrentVersion\Run")

APPROVED_LOCAL = (winreg.HKEY_CURRENT_USER, r"Software\Microsoft\Windows\CurrentVersion\Explorer\StartupApproved\Run")
APPROVED_ALL   = (winreg.HKEY_LOCAL_MACHINE, r"Software\Microsoft\Windows\CurrentVersion\Explorer\StartupApproved\Run")

FOLDER_LOCAL = os.path.join(os.environ.get("APPDATA", ""), r"Microsoft\Windows\Start Menu\Programs\Startup")
FOLDER_ALL   = os.path.join(os.environ.get("ProgramData", ""), r"Microsoft\Windows\Start Menu\Programs\Startup")

ENABLED_BYTES  = bytes([0x02] + [0x00] * 11)
DISABLED_BYTES = bytes([0x03] + [0x00] * 11)


def is_admin():
    try:
        return ctypes.windll.shell32.IsUserAnAdmin() != 0
    except Exception:
        return False


def ensure_admin():
    if is_admin():
        return
    try:
        ctypes.windll.shell32.ShellExecuteW(
            None, "runas", sys.executable, " ".join(sys.argv), None, 1
        )
    except Exception:
        pass
    sys.exit(0)


def resource_path(rel):
    # PyInstaller
    if hasattr(sys, "_MEIPASS"):
        return os.path.join(sys._MEIPASS, rel)
    # Nuitka onefile/standalone
    if "__compiled__" in globals():
        return os.path.join(os.path.dirname(sys.argv[0]), rel)
    return os.path.join(os.path.abspath("."), rel)


def read_approved(scope):
    hkey, subkey = APPROVED_LOCAL if scope == "local" else APPROVED_ALL
    result = {}
    key = None
    try:
        key = winreg.OpenKey(hkey, subkey, 0, winreg.KEY_READ)
    except (FileNotFoundError, PermissionError):
        return result
    try:
        i = 0
        while True:
            try:
                name, value, _ = winreg.EnumValue(key, i)
                result[name] = (value[0] == 0x02) if isinstance(value, (bytes, bytearray)) and value else True
                i += 1
            except OSError:
                break
    finally:
        if key:
            winreg.CloseKey(key)
    return result


def set_approved(scope, name, enabled):
    hkey, subkey = APPROVED_LOCAL if scope == "local" else APPROVED_ALL
    key = None
    try:
        key = winreg.CreateKeyEx(hkey, subkey, 0, winreg.KEY_SET_VALUE)
        data = ENABLED_BYTES if enabled else DISABLED_BYTES
        winreg.SetValueEx(key, name, 0, winreg.REG_BINARY, data)
    except PermissionError:
        raise PermissionError("Требуются права администратора для изменения состояния автозагрузки")
    finally:
        if key:
            winreg.CloseKey(key)


def delete_approved(scope, name):
    hkey, subkey = APPROVED_LOCAL if scope == "local" else APPROVED_ALL
    key = None
    try:
        key = winreg.OpenKey(hkey, subkey, 0, winreg.KEY_SET_VALUE)
        winreg.DeleteValue(key, name)
    except (FileNotFoundError, PermissionError):
        pass
    finally:
        if key:
            winreg.CloseKey(key)


def split_path_args(value):
    if not value:
        return "", ""
    v = value.strip()
    if v.startswith('"'):
        end = v.find('"', 1)
        if end != -1:
            return v[1:end], v[end+1:].strip()
    idx = v.lower().find(".exe")
    if idx != -1:
        end = idx + 4
        return v[:end], v[end:].strip()
    return v, ""


def read_registry(scope):
    hkey, subkey = REG_LOCAL if scope == "local" else REG_ALL
    approved = read_approved(scope)
    result = []
    key = None
    try:
        key = winreg.OpenKey(hkey, subkey, 0, winreg.KEY_READ)
    except (FileNotFoundError, PermissionError):
        return result
    try:
        i = 0
        while True:
            try:
                name, value, _ = winreg.EnumValue(key, i)
                path, args = split_path_args(value)
                result.append({
                    "name": name, "path": path, "args": args,
                    "scope": scope, "type": "registry",
                    "enabled": approved.get(name, True),
                })
                i += 1
            except OSError:
                break
    finally:
        if key:
            winreg.CloseKey(key)
    return result


def read_folder(scope):
    folder = FOLDER_LOCAL if scope == "local" else FOLDER_ALL
    result = []
    if not os.path.isdir(folder):
        return result
    for f in glob.glob(os.path.join(folder, "*")):
        if os.path.isfile(f):
            result.append({
                "name": os.path.basename(f), "path": f, "args": "",
                "scope": scope, "type": "folder", "enabled": True,
            })
    return result


def read_all(scope):
    return read_registry(scope) + read_folder(scope)


def write_registry(scope, name, path, args=""):
    hkey, subkey = REG_LOCAL if scope == "local" else REG_ALL
    key = None
    try:
        key = winreg.OpenKey(hkey, subkey, 0, winreg.KEY_SET_VALUE)
        full = f'"{path}"' + (f" {args}" if args else "")
        winreg.SetValueEx(key, name, 0, winreg.REG_SZ, full)
    except PermissionError:
        raise PermissionError("Требуются права администратора для изменения автозагрузки всех пользователей")
    finally:
        if key:
            winreg.CloseKey(key)


def delete_registry(scope, name):
    hkey, subkey = REG_LOCAL if scope == "local" else REG_ALL
    key = None
    try:
        key = winreg.OpenKey(hkey, subkey, 0, winreg.KEY_SET_VALUE)
        winreg.DeleteValue(key, name)
    except FileNotFoundError:
        pass
    except PermissionError:
        raise PermissionError("Требуются права администратора")
    finally:
        if key:
            winreg.CloseKey(key)


class Api:
    def get_entries(self, scope):
        return json.dumps(read_all(scope), ensure_ascii=False)

    def add_entry(self, data):
        try:
            scope = data.get("scope", "local")
            name = data.get("name", "").strip()
            path = data.get("path", "").strip()
            args = data.get("args", "").strip()
            enabled = data.get("enabled", True)
            if not name or not path:
                return json.dumps({"error": "Заполните имя и путь"})
            if data.get("type") == "folder":
                folder = FOLDER_LOCAL if scope == "local" else FOLDER_ALL
                os.makedirs(folder, exist_ok=True)
                bat = os.path.join(folder, f"{name}.bat")
                with open(bat, "w", encoding="utf-8") as f:
                    f.write(f'start "" "{path}" {args}\n')
            else:
                write_registry(scope, name, path, args)
                set_approved(scope, name, enabled)
            return json.dumps({"ok": True})
        except PermissionError as e:
            return json.dumps({"error": str(e)})
        except Exception as e:
            return json.dumps({"error": str(e)})

    def delete_entry(self, data):
        try:
            scope = data.get("scope", "local")
            name = data.get("name", "")
            path = data.get("path", "")
            if data.get("type") == "folder":
                if os.path.isfile(path):
                    os.remove(path)
            else:
                delete_registry(scope, name)
                delete_approved(scope, name)
            return json.dumps({"ok": True})
        except PermissionError as e:
            return json.dumps({"error": str(e)})
        except Exception as e:
            return json.dumps({"error": str(e)})

    def toggle_entry(self, data):
        try:
            scope = data.get("scope", "local")
            name = data.get("name", "")
            enabled = data.get("enabled", True)
            if data.get("type") == "folder":
                return json.dumps({"error": "Переключение папок автозагрузки недоступно"})
            set_approved(scope, name, enabled)
            return json.dumps({"ok": True})
        except PermissionError as e:
            return json.dumps({"error": str(e)})
        except Exception as e:
            return json.dumps({"error": str(e)})

    def is_admin(self):
        return json.dumps({"is_admin": is_admin()})

    def pick_file(self):
        """Выбор exe для добавления в автозагрузку (кнопка обзор)"""
        result = webview.windows[0].create_file_dialog(
            webview.OPEN_DIALOG,
            allow_multiple=False,
            file_types=('EXE (*.exe)', 'All files (*.*)')
        )
        if result and len(result) > 0:
            return json.dumps({"path": result[0]})
        return json.dumps({"path": ""})

    def pick_import_file(self):
        """Выбор JSON для импорта - открывает папку текущего пользователя"""
        user_home = os.path.expanduser("~")
        result = webview.windows[0].create_file_dialog(
            webview.OPEN_DIALOG,
            directory=user_home,
            allow_multiple=False,
            file_types=('JSON (*.json)', 'All files (*.*)')
        )
        if result and len(result) > 0:
            return json.dumps({"path": result[0]})
        return json.dumps({"path": ""})

    def read_file(self, path):
        """Читает выбранный JSON-файл и возвращает его содержимое"""
        try:
            with open(path, "r", encoding="utf-8") as f:
                return json.dumps({"content": f.read()})
        except Exception as e:
            return json.dumps({"error": str(e)})

    def save_file(self, content, default_name="autostart.json"):
        downloads = os.path.join(os.path.expanduser("~"), "Downloads")
        try:
            result = webview.windows[0].create_file_dialog(
                webview.SAVE_DIALOG,
                directory=downloads,
                save_filename=default_name,
                file_types=('JSON (*.json)', 'All files (*.*)')
            )
        except Exception as e:
            return json.dumps({"error": str(e)})
        if not result:
            return json.dumps({"cancelled": True})
        path = result if isinstance(result, str) else result[0]
        try:
            with open(path, "w", encoding="utf-8") as f:
                f.write(content)
            return json.dumps({"ok": True, "path": path})
        except Exception as e:
            return json.dumps({"error": str(e)})


if __name__ == "__main__":
    ensure_admin()

    # Размеры окна
    win_w, win_h = 1200, 800

    # Размер экрана (рабочая область, без панели задач)
    try:
        screen_w = ctypes.windll.user32.GetSystemMetrics(0)
        screen_h = ctypes.windll.user32.GetSystemMetrics(1)
    except Exception:
        screen_w, screen_h = 1920, 1080

    x = max(0, (screen_w - win_w) // 2)
    y = max(0, (screen_h - win_h) // 2)

    api = Api()
    window = webview.create_window(
        "Управление автозагрузкой",
        resource_path("index.html"),
        width=win_w,
        height=win_h,
        x=x,
        y=y,
        min_size=(800, 600),
        js_api=api,
    )
    webview.start()