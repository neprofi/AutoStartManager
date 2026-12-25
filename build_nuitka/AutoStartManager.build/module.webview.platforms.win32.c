/* Generated code for Python module 'webview$platforms$win32'
 * created by Nuitka version 4.4.4
 *
 * This code is in part copyright 2026 Kay Hayen.
 *
 * Licensed under the GNU Affero General Public License, Version 3 (the "License");
 * you may not use this file except in compliance with the License.
 *
 * You may obtain a copy of the License in "LICENSE.txt" and the runtime
 * exception granted in "LICENSE-RUNTIME.txt" from Nuitka source code. For
 * deploying the generated code it is intended to not restrict distributing
 * created binaries.
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "nuitka/prelude.h"

#include "nuitka/unfreezing.h"



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$win32;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$platforms$win32(PyObject *module);
#endif

PyObject *module_webview$platforms$win32;
PyDictObject *moduledict_webview$platforms$win32;

static struct ModuleConstants {
PyObject * const_codeobj_916e2fb45aec275482c282cb92b7a61b;
PyObject * const_str_plain_sizeof;
PyObject * const_str_plain_dmSize;
PyObject * const_str_plain_EnumDisplaySettingsW;
PyObject * const_str_plain_byref;
PyObject * const_str_plain_dmPelsWidth;
PyObject * const_str_plain_debug;
PyObject * const_str_digest_c9bb935489edeb88de7a644107e8bf2c;
PyObject * const_str_digest_77f69bc4e924054646bed4f89f686729;
PyObject * const_str_digest_5920e4584b4c9642a567750b235f32f0;
PyObject * const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_ctypes;
PyObject * const_str_plain_logging;
PyObject * const_str_plain__logging;
PyObject * const_str_plain_wintypes;
PyObject * const_str_plain_getLogger;
PyObject * const_tuple_str_plain_pywebview_tuple;
PyObject * const_str_plain__log;
PyObject * const_str_plain_windll;
PyObject * const_str_plain_user32;
PyObject * const_str_plain__user32;
PyObject * const_str_plain_Structure;
PyObject * const_str_plain___prepare__;
PyObject * const_str_plain_DEVMODE;
PyObject * const_str_digest_75fd71b1edada749c2ef7ac810062295;
PyObject * const_str_angle_metaclass;
PyObject * const_str_digest_1cfd98370a55dc4235d79e3d13fcc701;
PyObject * const_int_pos_12;
PyObject * const_str_plain___firstlineno__;
PyObject * const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47;
PyObject * const_str_plain_dmDeviceName;
PyObject * const_str_plain_WCHAR;
PyObject * const_int_pos_32;
PyObject * const_str_plain_dmSpecVersion;
PyObject * const_str_plain_WORD;
PyObject * const_str_plain_dmDriverVersion;
PyObject * const_str_plain_dmDriverExtra;
PyObject * const_str_plain_dmFields;
PyObject * const_str_plain_DWORD;
PyObject * const_str_plain_dmPositionX;
PyObject * const_str_plain_LONG;
PyObject * const_str_plain_dmPositionY;
PyObject * const_str_plain_dmDisplayOrientation;
PyObject * const_str_plain_dmDisplayFixedOutput;
PyObject * const_str_plain_dmColor;
PyObject * const_str_plain_SHORT;
PyObject * const_str_plain_dmDuplex;
PyObject * const_str_plain_dmYResolution;
PyObject * const_str_plain_dmTTOption;
PyObject * const_str_plain_dmCollate;
PyObject * const_str_plain_dmFormName;
PyObject * const_str_plain_dmLogPixels;
PyObject * const_str_plain_dmBitsPerPel;
PyObject * const_str_plain_dmPelsHeight;
PyObject * const_str_plain_dmDisplayFlags;
PyObject * const_str_plain_dmDisplayFrequency;
PyObject * const_str_plain_dmICMMethod;
PyObject * const_str_plain_dmICMIntent;
PyObject * const_str_plain_dmMediaType;
PyObject * const_str_plain_dmDitherType;
PyObject * const_str_plain_dmReserved1;
PyObject * const_str_plain_dmReserved2;
PyObject * const_str_plain_dmPanningWidth;
PyObject * const_str_plain_dmPanningHeight;
PyObject * const_str_plain__fields_;
PyObject * const_str_plain___static_attributes__;
PyObject * const_str_plain___orig_bases__;
PyObject * const_str_plain_DISPLAY_DEVICEW;
PyObject * const_int_pos_48;
PyObject * const_class_codeobj_5ff8844a9994b6e019e767c917ae9399;
PyObject * const_str_plain_cb;
PyObject * const_str_plain_DeviceName;
PyObject * const_str_plain_DeviceString;
PyObject * const_int_pos_128;
PyObject * const_str_plain_StateFlags;
PyObject * const_str_plain_DeviceID;
PyObject * const_str_plain_DeviceKey;
char const * const_blob_digest_ccb8fabe146c3244a0eab07fde88023c;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_get_screen_scale;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[82];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_platforms_win32_9e16cf96a63dfeba873b052e6759ba06_bin,
    module_webview_platforms_win32_9e16cf96a63dfeba873b052e6759ba06_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_platforms_win32_9e16cf96a63dfeba873b052e6759ba06_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.platforms.win32"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b", mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sizeof", mod_consts.const_str_plain_sizeof);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_sizeof);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmSize", mod_consts.const_str_plain_dmSize);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmSize);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_EnumDisplaySettingsW", mod_consts.const_str_plain_EnumDisplaySettingsW);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_EnumDisplaySettingsW);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_byref", mod_consts.const_str_plain_byref);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain_byref);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPelsWidth", mod_consts.const_str_plain_dmPelsWidth);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmPelsWidth);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_debug", mod_consts.const_str_plain_debug);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_debug);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c", mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729", mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0", mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5", mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ctypes", mod_consts.const_str_plain_ctypes);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_ctypes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logging", mod_consts.const_str_plain_logging);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_logging);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__logging", mod_consts.const_str_plain__logging);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain__logging);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_wintypes", mod_consts.const_str_plain_wintypes);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_wintypes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getLogger", mod_consts.const_str_plain_getLogger);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_getLogger);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_pywebview_tuple", mod_consts.const_tuple_str_plain_pywebview_tuple);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_pywebview_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__log", mod_consts.const_str_plain__log);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain__log);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_windll", mod_consts.const_str_plain_windll);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_windll);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_user32", mod_consts.const_str_plain_user32);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_user32);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__user32", mod_consts.const_str_plain__user32);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain__user32);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Structure", mod_consts.const_str_plain_Structure);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain_Structure);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DEVMODE", mod_consts.const_str_plain_DEVMODE);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_DEVMODE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701", mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_12", mod_consts.const_int_pos_12);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_int_pos_12);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47", mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDeviceName", mod_consts.const_str_plain_dmDeviceName);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDeviceName);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_WCHAR", mod_consts.const_str_plain_WCHAR);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_32", mod_consts.const_int_pos_32);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_int_pos_32);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmSpecVersion", mod_consts.const_str_plain_dmSpecVersion);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmSpecVersion);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_WORD", mod_consts.const_str_plain_WORD);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_WORD);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDriverVersion", mod_consts.const_str_plain_dmDriverVersion);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDriverVersion);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDriverExtra", mod_consts.const_str_plain_dmDriverExtra);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDriverExtra);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmFields", mod_consts.const_str_plain_dmFields);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmFields);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DWORD", mod_consts.const_str_plain_DWORD);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPositionX", mod_consts.const_str_plain_dmPositionX);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmPositionX);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LONG", mod_consts.const_str_plain_LONG);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_LONG);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPositionY", mod_consts.const_str_plain_dmPositionY);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmPositionY);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayOrientation", mod_consts.const_str_plain_dmDisplayOrientation);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayOrientation);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayFixedOutput", mod_consts.const_str_plain_dmDisplayFixedOutput);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayFixedOutput);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmColor", mod_consts.const_str_plain_dmColor);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmColor);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_SHORT", mod_consts.const_str_plain_SHORT);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_plain_SHORT);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDuplex", mod_consts.const_str_plain_dmDuplex);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDuplex);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmYResolution", mod_consts.const_str_plain_dmYResolution);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmYResolution);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmTTOption", mod_consts.const_str_plain_dmTTOption);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmTTOption);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmCollate", mod_consts.const_str_plain_dmCollate);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmCollate);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmFormName", mod_consts.const_str_plain_dmFormName);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmFormName);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmLogPixels", mod_consts.const_str_plain_dmLogPixels);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmLogPixels);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmBitsPerPel", mod_consts.const_str_plain_dmBitsPerPel);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmBitsPerPel);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPelsHeight", mod_consts.const_str_plain_dmPelsHeight);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmPelsHeight);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayFlags", mod_consts.const_str_plain_dmDisplayFlags);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayFlags);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayFrequency", mod_consts.const_str_plain_dmDisplayFrequency);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayFrequency);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmICMMethod", mod_consts.const_str_plain_dmICMMethod);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmICMMethod);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmICMIntent", mod_consts.const_str_plain_dmICMIntent);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmICMIntent);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmMediaType", mod_consts.const_str_plain_dmMediaType);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmMediaType);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDitherType", mod_consts.const_str_plain_dmDitherType);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmDitherType);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmReserved1", mod_consts.const_str_plain_dmReserved1);
mod_consts_hash[62] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmReserved1);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmReserved2", mod_consts.const_str_plain_dmReserved2);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmReserved2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPanningWidth", mod_consts.const_str_plain_dmPanningWidth);
mod_consts_hash[64] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmPanningWidth);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPanningHeight", mod_consts.const_str_plain_dmPanningHeight);
mod_consts_hash[65] = DEEP_HASH(tstate, mod_consts.const_str_plain_dmPanningHeight);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__fields_", mod_consts.const_str_plain__fields_);
mod_consts_hash[66] = DEEP_HASH(tstate, mod_consts.const_str_plain__fields_);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[67] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
mod_consts_hash[68] = DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DISPLAY_DEVICEW", mod_consts.const_str_plain_DISPLAY_DEVICEW);
mod_consts_hash[69] = DEEP_HASH(tstate, mod_consts.const_str_plain_DISPLAY_DEVICEW);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_48", mod_consts.const_int_pos_48);
mod_consts_hash[70] = DEEP_HASH(tstate, mod_consts.const_int_pos_48);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399", mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399);
mod_consts_hash[71] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cb", mod_consts.const_str_plain_cb);
mod_consts_hash[72] = DEEP_HASH(tstate, mod_consts.const_str_plain_cb);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceName", mod_consts.const_str_plain_DeviceName);
mod_consts_hash[73] = DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceName);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceString", mod_consts.const_str_plain_DeviceString);
mod_consts_hash[74] = DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceString);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_128", mod_consts.const_int_pos_128);
mod_consts_hash[75] = DEEP_HASH(tstate, mod_consts.const_int_pos_128);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StateFlags", mod_consts.const_str_plain_StateFlags);
mod_consts_hash[76] = DEEP_HASH(tstate, mod_consts.const_str_plain_StateFlags);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceID", mod_consts.const_str_plain_DeviceID);
mod_consts_hash[77] = DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceID);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceKey", mod_consts.const_str_plain_DeviceKey);
mod_consts_hash[78] = DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceKey);
mod_consts_hash[79] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[79], mod_consts.const_blob_digest_ccb8fabe146c3244a0eab07fde88023c, 310);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[80] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_screen_scale", mod_consts.const_str_plain_get_screen_scale);
mod_consts_hash[81] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_screen_scale);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$platforms$win32(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b", mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b) && "mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sizeof", mod_consts.const_str_plain_sizeof);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_sizeof) && "mod_consts.const_str_plain_sizeof");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmSize", mod_consts.const_str_plain_dmSize);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmSize) && "mod_consts.const_str_plain_dmSize");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_EnumDisplaySettingsW", mod_consts.const_str_plain_EnumDisplaySettingsW);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_EnumDisplaySettingsW) && "mod_consts.const_str_plain_EnumDisplaySettingsW");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_byref", mod_consts.const_str_plain_byref);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain_byref) && "mod_consts.const_str_plain_byref");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPelsWidth", mod_consts.const_str_plain_dmPelsWidth);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmPelsWidth) && "mod_consts.const_str_plain_dmPelsWidth");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_debug", mod_consts.const_str_plain_debug);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_debug) && "mod_consts.const_str_plain_debug");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c", mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c) && "mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729", mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729) && "mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0", mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0) && "mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5", mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5) && "mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ctypes", mod_consts.const_str_plain_ctypes);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_ctypes) && "mod_consts.const_str_plain_ctypes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logging", mod_consts.const_str_plain_logging);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_logging) && "mod_consts.const_str_plain_logging");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__logging", mod_consts.const_str_plain__logging);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain__logging) && "mod_consts.const_str_plain__logging");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_wintypes", mod_consts.const_str_plain_wintypes);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_wintypes) && "mod_consts.const_str_plain_wintypes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getLogger", mod_consts.const_str_plain_getLogger);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_getLogger) && "mod_consts.const_str_plain_getLogger");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_pywebview_tuple", mod_consts.const_tuple_str_plain_pywebview_tuple);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_pywebview_tuple) && "mod_consts.const_tuple_str_plain_pywebview_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__log", mod_consts.const_str_plain__log);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain__log) && "mod_consts.const_str_plain__log");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_windll", mod_consts.const_str_plain_windll);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_windll) && "mod_consts.const_str_plain_windll");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_user32", mod_consts.const_str_plain_user32);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_user32) && "mod_consts.const_str_plain_user32");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__user32", mod_consts.const_str_plain__user32);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain__user32) && "mod_consts.const_str_plain__user32");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Structure", mod_consts.const_str_plain_Structure);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain_Structure) && "mod_consts.const_str_plain_Structure");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__) && "mod_consts.const_str_plain___prepare__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DEVMODE", mod_consts.const_str_plain_DEVMODE);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_DEVMODE) && "mod_consts.const_str_plain_DEVMODE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295) && "mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass) && "mod_consts.const_str_angle_metaclass");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701", mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701) && "mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_12", mod_consts.const_int_pos_12);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_int_pos_12) && "mod_consts.const_int_pos_12");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47", mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47) && "mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDeviceName", mod_consts.const_str_plain_dmDeviceName);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDeviceName) && "mod_consts.const_str_plain_dmDeviceName");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_WCHAR", mod_consts.const_str_plain_WCHAR);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain_WCHAR) && "mod_consts.const_str_plain_WCHAR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_32", mod_consts.const_int_pos_32);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_int_pos_32) && "mod_consts.const_int_pos_32");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmSpecVersion", mod_consts.const_str_plain_dmSpecVersion);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmSpecVersion) && "mod_consts.const_str_plain_dmSpecVersion");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_WORD", mod_consts.const_str_plain_WORD);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_WORD) && "mod_consts.const_str_plain_WORD");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDriverVersion", mod_consts.const_str_plain_dmDriverVersion);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDriverVersion) && "mod_consts.const_str_plain_dmDriverVersion");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDriverExtra", mod_consts.const_str_plain_dmDriverExtra);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDriverExtra) && "mod_consts.const_str_plain_dmDriverExtra");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmFields", mod_consts.const_str_plain_dmFields);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmFields) && "mod_consts.const_str_plain_dmFields");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DWORD", mod_consts.const_str_plain_DWORD);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_DWORD) && "mod_consts.const_str_plain_DWORD");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPositionX", mod_consts.const_str_plain_dmPositionX);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmPositionX) && "mod_consts.const_str_plain_dmPositionX");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LONG", mod_consts.const_str_plain_LONG);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_LONG) && "mod_consts.const_str_plain_LONG");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPositionY", mod_consts.const_str_plain_dmPositionY);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmPositionY) && "mod_consts.const_str_plain_dmPositionY");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayOrientation", mod_consts.const_str_plain_dmDisplayOrientation);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayOrientation) && "mod_consts.const_str_plain_dmDisplayOrientation");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayFixedOutput", mod_consts.const_str_plain_dmDisplayFixedOutput);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayFixedOutput) && "mod_consts.const_str_plain_dmDisplayFixedOutput");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmColor", mod_consts.const_str_plain_dmColor);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmColor) && "mod_consts.const_str_plain_dmColor");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_SHORT", mod_consts.const_str_plain_SHORT);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_plain_SHORT) && "mod_consts.const_str_plain_SHORT");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDuplex", mod_consts.const_str_plain_dmDuplex);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDuplex) && "mod_consts.const_str_plain_dmDuplex");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmYResolution", mod_consts.const_str_plain_dmYResolution);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmYResolution) && "mod_consts.const_str_plain_dmYResolution");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmTTOption", mod_consts.const_str_plain_dmTTOption);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmTTOption) && "mod_consts.const_str_plain_dmTTOption");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmCollate", mod_consts.const_str_plain_dmCollate);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmCollate) && "mod_consts.const_str_plain_dmCollate");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmFormName", mod_consts.const_str_plain_dmFormName);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmFormName) && "mod_consts.const_str_plain_dmFormName");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmLogPixels", mod_consts.const_str_plain_dmLogPixels);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmLogPixels) && "mod_consts.const_str_plain_dmLogPixels");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmBitsPerPel", mod_consts.const_str_plain_dmBitsPerPel);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmBitsPerPel) && "mod_consts.const_str_plain_dmBitsPerPel");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPelsHeight", mod_consts.const_str_plain_dmPelsHeight);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmPelsHeight) && "mod_consts.const_str_plain_dmPelsHeight");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayFlags", mod_consts.const_str_plain_dmDisplayFlags);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayFlags) && "mod_consts.const_str_plain_dmDisplayFlags");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDisplayFrequency", mod_consts.const_str_plain_dmDisplayFrequency);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDisplayFrequency) && "mod_consts.const_str_plain_dmDisplayFrequency");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmICMMethod", mod_consts.const_str_plain_dmICMMethod);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmICMMethod) && "mod_consts.const_str_plain_dmICMMethod");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmICMIntent", mod_consts.const_str_plain_dmICMIntent);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmICMIntent) && "mod_consts.const_str_plain_dmICMIntent");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmMediaType", mod_consts.const_str_plain_dmMediaType);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmMediaType) && "mod_consts.const_str_plain_dmMediaType");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmDitherType", mod_consts.const_str_plain_dmDitherType);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmDitherType) && "mod_consts.const_str_plain_dmDitherType");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmReserved1", mod_consts.const_str_plain_dmReserved1);
assert(mod_consts_hash[62] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmReserved1) && "mod_consts.const_str_plain_dmReserved1");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmReserved2", mod_consts.const_str_plain_dmReserved2);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmReserved2) && "mod_consts.const_str_plain_dmReserved2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPanningWidth", mod_consts.const_str_plain_dmPanningWidth);
assert(mod_consts_hash[64] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmPanningWidth) && "mod_consts.const_str_plain_dmPanningWidth");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dmPanningHeight", mod_consts.const_str_plain_dmPanningHeight);
assert(mod_consts_hash[65] == DEEP_HASH(tstate, mod_consts.const_str_plain_dmPanningHeight) && "mod_consts.const_str_plain_dmPanningHeight");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__fields_", mod_consts.const_str_plain__fields_);
assert(mod_consts_hash[66] == DEEP_HASH(tstate, mod_consts.const_str_plain__fields_) && "mod_consts.const_str_plain__fields_");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[67] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
assert(mod_consts_hash[68] == DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__) && "mod_consts.const_str_plain___orig_bases__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DISPLAY_DEVICEW", mod_consts.const_str_plain_DISPLAY_DEVICEW);
assert(mod_consts_hash[69] == DEEP_HASH(tstate, mod_consts.const_str_plain_DISPLAY_DEVICEW) && "mod_consts.const_str_plain_DISPLAY_DEVICEW");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_48", mod_consts.const_int_pos_48);
assert(mod_consts_hash[70] == DEEP_HASH(tstate, mod_consts.const_int_pos_48) && "mod_consts.const_int_pos_48");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399", mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399);
assert(mod_consts_hash[71] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399) && "mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cb", mod_consts.const_str_plain_cb);
assert(mod_consts_hash[72] == DEEP_HASH(tstate, mod_consts.const_str_plain_cb) && "mod_consts.const_str_plain_cb");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceName", mod_consts.const_str_plain_DeviceName);
assert(mod_consts_hash[73] == DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceName) && "mod_consts.const_str_plain_DeviceName");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceString", mod_consts.const_str_plain_DeviceString);
assert(mod_consts_hash[74] == DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceString) && "mod_consts.const_str_plain_DeviceString");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_128", mod_consts.const_int_pos_128);
assert(mod_consts_hash[75] == DEEP_HASH(tstate, mod_consts.const_int_pos_128) && "mod_consts.const_int_pos_128");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StateFlags", mod_consts.const_str_plain_StateFlags);
assert(mod_consts_hash[76] == DEEP_HASH(tstate, mod_consts.const_str_plain_StateFlags) && "mod_consts.const_str_plain_StateFlags");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceID", mod_consts.const_str_plain_DeviceID);
assert(mod_consts_hash[77] == DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceID) && "mod_consts.const_str_plain_DeviceID");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DeviceKey", mod_consts.const_str_plain_DeviceKey);
assert(mod_consts_hash[78] == DEEP_HASH(tstate, mod_consts.const_str_plain_DeviceKey) && "mod_consts.const_str_plain_DeviceKey");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_ccb8fabe146c3244a0eab07fde88023c, 310);
    assert(mod_consts_hash[79] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[80] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_screen_scale", mod_consts.const_str_plain_get_screen_scale);
assert(mod_consts_hash[81] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_screen_scale) && "mod_consts.const_str_plain_get_screen_scale");
}
#endif

#if 10
#if PYTHON_VERSION >= 0x3c0
NUITKA_MAY_BE_UNUSED static uint32_t _Nuitka_PyDictKeys_GetVersionForCurrentState(PyInterpreterState *interp, PyDictKeysObject *dk)
{
    if (dk->dk_version != 0) {
        return dk->dk_version;
    }
    uint32_t result = Nuitka_PyInterpreterState_GetDictState(interp)->next_keys_version++;
    dk->dk_version = result;
    return result;
}
#elif PYTHON_VERSION >= 0x3b0
static uint32_t _Nuitka_next_dict_keys_version = 2;

NUITKA_MAY_BE_UNUSED static uint32_t _Nuitka_PyDictKeys_GetVersionForCurrentState(PyDictKeysObject *dk)
{
    if (dk->dk_version != 0) {
        return dk->dk_version;
    }
    uint32_t result = _Nuitka_next_dict_keys_version++;
    dk->dk_version = result;
    return result;
}
#endif
#endif

static PyObject *module_var_accessor_webview$platforms$win32$DEVMODE(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$platforms$win32->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$platforms$win32->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$platforms$win32->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_DEVMODE);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_DEVMODE, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_DEVMODE);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_DEVMODE, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$platforms$win32$DEVMODE$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$platforms$win32$DEVMODE(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_DEVMODE);
    }

    return result;
}

static PyObject *module_var_accessor_webview$platforms$win32$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$platforms$win32->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$platforms$win32->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$platforms$win32->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain___spec__);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain___spec__, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain___spec__);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain___spec__, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$platforms$win32$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$platforms$win32$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_webview$platforms$win32$_log(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$platforms$win32->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$platforms$win32->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__log);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$platforms$win32->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__log);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__log, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__log);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__log, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__log);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__log);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__log);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__log);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__log);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$platforms$win32$_log$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$platforms$win32$_log(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__log);
    }

    return result;
}

static PyObject *module_var_accessor_webview$platforms$win32$_logging(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$platforms$win32->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$platforms$win32->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__logging);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$platforms$win32->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__logging);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__logging, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__logging);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__logging, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__logging);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__logging);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__logging);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__logging);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__logging);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$platforms$win32$_logging$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$platforms$win32$_logging(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_webview$platforms$win32$_user32(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$platforms$win32->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$platforms$win32->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__user32);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$platforms$win32->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__user32);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__user32, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__user32);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__user32, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__user32);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__user32);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__user32);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__user32);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__user32);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$platforms$win32$_user32$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$platforms$win32$_user32(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__user32);
    }

    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function__mro_entries_conversion(PyThreadState *tstate, PyObject **python_pars);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$wintypes;

extern char const * const type_description_oooooo;

static PyObject *MAKE_FUNCTION_webview$platforms$win32$$$function__1_get_screen_scale(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$platforms$win32$$$function__2___annotate__(PyThreadState *tstate);

struct webview$platforms$win32$$$function__1_get_screen_scale_locals {
PyObject *par_device_name;
PyObject *par_logical_width;
PyObject *par_logical_height;
PyObject *var_dm;
PyObject *var_physical_width;
PyObject *var_e;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$platforms$win32$$$function__1_get_screen_scale(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$platforms$win32$$$function__1_get_screen_scale_locals local_vars_webview$platforms$win32$$$function__1_get_screen_scale;
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name = python_pars[0];
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width = python_pars[1];
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height = python_pars[2];
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm = NULL;
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width = NULL;
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e = NULL;
struct Nuitka_FrameObject *frame_frame_webview$platforms$win32$$$function__1_get_screen_scale;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$platforms$win32$$$function__1_get_screen_scale = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$platforms$win32$$$function__1_get_screen_scale;

cache_claim_frame_frame_webview$platforms$win32$$$function__1_get_screen_scale = Nuitka_FrameCache_Take(&cache_frame_frame_webview$platforms$win32$$$function__1_get_screen_scale, &frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);

if (cache_claim_frame_frame_webview$platforms$win32$$$function__1_get_screen_scale == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$platforms$win32$$$function__1_get_screen_scale = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b, module_filename_obj), module_webview$platforms$win32, sizeof(local_vars_webview$platforms$win32$$$function__1_get_screen_scale), NULL);
} else if (frame_frame_webview$platforms$win32$$$function__1_get_screen_scale == NULL) {
    frame_frame_webview$platforms$win32$$$function__1_get_screen_scale = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b, module_filename_obj), module_webview$platforms$win32, sizeof(local_vars_webview$platforms$win32$$$function__1_get_screen_scale), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$platforms$win32$$$function__1_get_screen_scale, frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);
assert(Py_REFCNT(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
tmp_called_value_1 = module_var_accessor_webview$platforms$win32$DEVMODE$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 72;
    goto try_except_handler_2;
}
frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame.f_lineno = 72;
tmp_assign_source_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto try_except_handler_2;
}
assert(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm == NULL);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm = tmp_assign_source_1;
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_expression_value_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_expression_value_1 == NULL));
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_sizeof);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
tmp_args_element_value_1 = module_var_accessor_webview$platforms$win32$DEVMODE$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_2);

exception_lineno = 73;
    goto try_except_handler_2;
}
frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame.f_lineno = 73;
tmp_ass_attr_value_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_ass_attr_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm);
tmp_ass_attr_target_1 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_dmSize, tmp_ass_attr_value_1);
CHECK_OBJECT(tmp_ass_attr_value_1);
Py_DECREF(tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
}
{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_args_element_value_3;
PyObject *tmp_args_element_value_4;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_5;
int tmp_truth_name_1;
tmp_expression_value_2 = module_var_accessor_webview$platforms$win32$_user32$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 76;
    goto try_except_handler_2;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_EnumDisplaySettingsW);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name);
tmp_args_element_value_2 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name;
tmp_args_element_value_3 = const_int_neg_1;
tmp_called_instance_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_called_instance_1 == NULL));
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm);
tmp_args_element_value_5 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm;
frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame.f_lineno = 76;
tmp_args_element_value_4 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_byref, tmp_args_element_value_5);
CHECK_OBJECT(tmp_called_instance_1);
Py_DECREF(tmp_called_instance_1);
if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 76;
    goto try_except_handler_2;
}
frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame.f_lineno = 76;
{
    PyObject *call_args[] = {tmp_args_element_value_2, tmp_args_element_value_3, tmp_args_element_value_4};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS3(tstate, tmp_called_value_3, call_args);
}

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto try_except_handler_2;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_1);

exception_lineno = 76;
    goto try_except_handler_2;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_2;
PyObject *tmp_expression_value_3;
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm);
tmp_expression_value_3 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm;
tmp_assign_source_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_dmPelsWidth);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 77;
    goto try_except_handler_2;
}
assert(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width == NULL);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width = tmp_assign_source_2;
}
goto branch_end_1;
branch_no_1:;
tmp_return_value = const_float_1_0;
Py_INCREF_IMMORTAL(tmp_return_value);
goto frame_return_exit_1;
branch_end_1:;
{
nuitka_bool tmp_condition_result_2;
int tmp_and_left_truth_1;
nuitka_bool tmp_and_left_value_1;
nuitka_bool tmp_and_right_value_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width);
tmp_cmp_expr_left_1 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width;
tmp_cmp_expr_right_1 = const_int_0;
tmp_and_left_value_1 = RICH_COMPARE_GT_NBOOL_OBJECT_LONG(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_and_left_value_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto try_except_handler_2;
}
tmp_and_left_truth_1 = tmp_and_left_value_1 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_and_left_truth_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto try_except_handler_2;
}
if (tmp_and_left_truth_1 == 1) {
    goto and_right_1;
} else {
    goto and_left_1;
}
and_right_1:;
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height);
tmp_cmp_expr_left_2 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height;
tmp_cmp_expr_right_2 = const_int_0;
tmp_and_right_value_1 = RICH_COMPARE_GT_NBOOL_OBJECT_LONG(tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
if (tmp_and_right_value_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto try_except_handler_2;
}
tmp_condition_result_2 = tmp_and_right_value_1;
goto and_end_1;
and_left_1:;
tmp_condition_result_2 = tmp_and_left_value_1;
and_end_1:;
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width);
tmp_truediv_expr_left_1 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width;
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width);
tmp_truediv_expr_right_1 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width;
tmp_return_value = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 84;
    goto try_except_handler_2;
}
goto frame_return_exit_1;
}
goto branch_end_2;
branch_no_2:;
tmp_return_value = const_float_1_0;
Py_INCREF_IMMORTAL(tmp_return_value);
goto frame_return_exit_1;
branch_end_2:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_except_handler_2:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$platforms$win32$$$function__1_get_screen_scale, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_3;
PyObject *tmp_cmp_expr_right_3;
tmp_cmp_expr_left_3 = EXC_TYPE(tstate);
tmp_cmp_expr_right_3 = PyExc_Exception;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_3, tmp_cmp_expr_right_3);
assert(!(tmp_res == -1));
tmp_condition_result_3 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_assign_source_3;
tmp_assign_source_3 = EXC_VALUE(tstate);
CHECK_OBJECT(tmp_assign_source_3); 
assert(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e == NULL);
Py_INCREF(tmp_assign_source_3);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e = tmp_assign_source_3;
}
{
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_4;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_6;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_expression_value_4 = module_var_accessor_webview$platforms$win32$_log$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 89;
    goto try_except_handler_4;
}
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_debug);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 89;
    goto try_except_handler_4;
}
tmp_tuple_element_1 = mod_consts.const_str_digest_c9bb935489edeb88de7a644107e8bf2c;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e);
tmp_format_value_1 = local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 89;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_4);
Py_DECREF(tmp_string_concat_values_1);
goto try_except_handler_4;
}
tmp_args_element_value_6 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_6 == NULL));
frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame.f_lineno = 89;
tmp_call_result_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_6);
CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
CHECK_OBJECT(tmp_args_element_value_6);
Py_DECREF(tmp_args_element_value_6);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 89;
    goto try_except_handler_4;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
tmp_return_value = const_float_1_0;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_4;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_4:;
Py_XDECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e = NULL;

goto try_return_handler_3;
try_except_handler_4:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_e = NULL;

exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_3;
goto branch_end_3;
branch_no_3:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 71;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame)) {
        frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_3;
branch_end_3:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto frame_return_exit_1;
try_except_handler_3:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$platforms$win32$$$function__1_get_screen_scale->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$platforms$win32$$$function__1_get_screen_scale, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$platforms$win32$$$function__1_get_screen_scale_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale) = local_vars_webview$platforms$win32$$$function__1_get_screen_scale;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$platforms$win32$$$function__1_get_screen_scale,
    type_description_oooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);

assertFrameObject(frame_frame_webview$platforms$win32$$$function__1_get_screen_scale);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
Py_XDECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm = NULL;
Py_XDECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_dm = NULL;
Py_XDECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width);
local_vars_webview$platforms$win32$$$function__1_get_screen_scale.var_physical_width = NULL;
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name);
Py_DECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name);
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width);
Py_DECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width);
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height);
Py_DECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name);
Py_DECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_device_name);
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width);
Py_DECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_width);
CHECK_OBJECT(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height);
Py_DECREF(local_vars_webview$platforms$win32$$$function__1_get_screen_scale.par_logical_height);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_webview$platforms$win32$$$function__1_get_screen_scale(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$platforms$win32$$$function__1_get_screen_scale,
        mod_consts.const_str_plain_get_screen_scale,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_916e2fb45aec275482c282cb92b7a61b, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$platforms$win32,
        mod_consts.const_str_digest_77f69bc4e924054646bed4f89f686729,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$platforms$win32$$$function__2___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_ccb8fabe146c3244a0eab07fde88023c,
        310);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 59);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$platforms$win32, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}


extern void _initCompiledCellType();
extern void _initCompiledGeneratorType(PyThreadState *tstate);
extern void _initCompiledFunctionType();
extern void _initCompiledMethodType();
extern void _initCompiledFrameType();

extern PyTypeObject Nuitka_Loader_Type;

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
extern void registerDillPluginTables(PyThreadState *tstate, char const *module_name, PyMethodDef *reduce_compiled_function, PyMethodDef *create_compiled_function);

static function_impl_code const function_table_webview$platforms$win32[] = {
impl_webview$platforms$win32$$$function__1_get_screen_scale,
    NULL
};

static PyObject *_reduce_compiled_function(PyObject *self, PyObject *args, PyObject *kwds) {
    PyObject *func;

    if (!PyArg_ParseTuple(args, "O:reduce_compiled_function", &func, NULL)) {
        return NULL;
    }

    if (Nuitka_Function_Check(func) == false) {
        PyThreadState *tstate = PyThreadState_GET();

        SET_CURRENT_EXCEPTION_TYPE0_STR(tstate, PyExc_TypeError, "not a compiled function");
        return NULL;
    }

    struct Nuitka_FunctionObject *function = (struct Nuitka_FunctionObject *)func;

    return Nuitka_Function_GetFunctionState(function, function_table_webview$platforms$win32);
}

static PyMethodDef _method_def_reduce_compiled_function = {"reduce_compiled_function", (PyCFunction)_reduce_compiled_function,
                                                           METH_VARARGS, NULL};


static PyObject *_create_compiled_function(PyObject *self, PyObject *args, PyObject *kwds) {
    CHECK_OBJECT_DEEP(args);

    PyObject *function_index;
    PyObject *code_object_desc;
    PyObject *defaults;
    PyObject *kw_defaults;
    PyObject *doc;
    PyObject *constant_return_value;
    PyObject *function_qualname;
    PyObject *closure;
    PyObject *annotations;
    PyObject *func_dict;

    if (!PyArg_ParseTuple(args, "OOOOOOOOOO:create_compiled_function", &function_index, &code_object_desc, &defaults, &kw_defaults, &doc, &constant_return_value, &function_qualname, &closure, &annotations, &func_dict, NULL)) {
        return NULL;
    }

    return (PyObject *)Nuitka_Function_CreateFunctionViaCodeIndex(
        module_webview$platforms$win32,
        function_qualname,
        function_index,
        code_object_desc,
        constant_return_value,
        defaults,
        kw_defaults,
        doc,
        closure,
        annotations,
        func_dict,
        function_table_webview$platforms$win32,
        sizeof(function_table_webview$platforms$win32) / sizeof(function_impl_code)
    );
}

static PyMethodDef _method_def_create_compiled_function = {
    "create_compiled_function",
    (PyCFunction)_create_compiled_function,
    METH_VARARGS, NULL
};


#endif

// Actual name might be different when loaded as a package.
#if _NUITKA_MODULE_MODE && 0
static char const *module_full_name = "webview.platforms.win32";
#endif

static PyObject *module_code_webview$platforms$win32(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.platforms.win32");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$platforms$win32 == module;

    if (module_state_was_set == false && module_webview$platforms$win32 != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$platforms$win32);
    }
#endif

    module_webview$platforms$win32 = module;
    moduledict_webview$platforms$win32 = MODULE_DICT(module_webview$platforms$win32);

    // Modules can be loaded again in case of errors, avoid the init being done again.
    static bool init_done = false;

    if (init_done == false) {
#if _NUITKA_MODULE_MODE && 0
        // Extension modules do not run Nuitka's main program, so runtime
        // initialization happens on first entry here.
#if PYTHON_VERSION > 0x350 && !defined(_NUITKA_EXPERIMENTAL_DISABLE_ALLOCATORS)
        initNuitkaAllocators();
#endif
        _initBuiltinModule(tstate);

        PyObject *real_module_name = PyObject_GetAttrString(module, "__name__");
        CHECK_OBJECT(real_module_name);
        module_full_name = strdup(Nuitka_String_AsString(real_module_name));

#if 0
        if (strcmp(module_full_name, NULL) != 0) {
            PyErr_Format(
                PyExc_ImportError,
                "Module '%s' must be loaded as '%s', but was loaded as '%s'",
                "webview.platforms.win32",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$platforms$win32 = NULL;
            }
#endif

            return NULL;
        }
#endif

        createGlobalConstants(tstate, real_module_name);

#if PYTHON_VERSION >= 0x3d0 && defined(_NUITKA_EXPERIMENTAL_MODULE_PATCH_FRAME_BUILTINS)
        /* Replace frame locals built-ins before module constants are created. */
        patchBuiltinFrameFunctions(tstate);
#endif

        _initCompiledCellType();
        _initCompiledGeneratorType(tstate);
        _initCompiledFunctionType();
        _initCompiledMethodType();
        _initCompiledFrameType();

        _initSlotCompare();
#if PYTHON_VERSION >= 0x270
        _initSlotIterNext();
#endif

        patchTypeComparison();

#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$platforms$win32: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$platforms$win32: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$platforms$win32: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$platforms$win32(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$platforms$win32.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$platforms$win32, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$platforms$win32,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$platforms$win32,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$platforms$win32,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$platforms$win32,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$platforms$win32);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$platforms$win32);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$platforms$win32);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyObject *outline_1_var___class__ = NULL;
PyObject *tmp_class_container$class_creation_1__bases = NULL;
PyObject *tmp_class_container$class_creation_1__bases_orig = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_1__metaclass = NULL;
PyObject *tmp_class_container$class_creation_1__prepared = NULL;
PyObject *tmp_class_container$class_creation_2__bases = NULL;
PyObject *tmp_class_container$class_creation_2__bases_orig = NULL;
PyObject *tmp_class_container$class_creation_2__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_2__metaclass = NULL;
PyObject *tmp_class_container$class_creation_2__prepared = NULL;
struct Nuitka_FrameObject *frame_frame_webview$platforms$win32;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
int tmp_res;
PyObject *locals_webview$platforms$win32$$$class__1_DEVMODE_12 = NULL;
PyObject *tmp_dictset_value;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_FrameObject *frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
PyObject *locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48 = NULL;
NUITKA_MAY_BE_UNUSED int exception_lineno_2 = 0;
struct Nuitka_FrameObject *frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$platforms$win32 = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_db5f1df67f5838af74ae56a7fdcdfdc5, module_filename_obj), module_webview$platforms$win32);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$platforms$win32);
assert(Py_REFCNT(frame_frame_webview$platforms$win32) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_5920e4584b4c9642a567750b235f32f0);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$platforms$win32$__spec__$infallible(tstate);
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_origin, tmp_ass_attr_value_1);
CHECK_OBJECT(tmp_ass_attr_value_1);
Py_DECREF(tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
tmp_ass_attr_value_2 = Py_True;
tmp_ass_attr_target_2 = module_var_accessor_webview$platforms$win32$__spec__$infallible(tstate);
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain_has_location, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_assign_source_3;
tmp_assign_source_3 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_assign_source_5 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_ctypes, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_logging;
tmp_globals_arg_value_1 = (PyObject *)moduledict_webview$platforms$win32;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_webview$platforms$win32->m_frame.f_lineno = 2;
tmp_assign_source_6 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__logging, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
tmp_assign_source_7 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_assign_source_7 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_wintypes, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_called_instance_1;
tmp_called_instance_1 = module_var_accessor_webview$platforms$win32$_logging$infallible(tstate);
frame_frame_webview$platforms$win32->m_frame.f_lineno = 5;
tmp_assign_source_8 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_1,
    mod_consts.const_str_plain_getLogger,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_pywebview_tuple, 0)
);

if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__log, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
tmp_expression_value_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_expression_value_2 == NULL));
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_windll);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
tmp_assign_source_9 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_user32);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain__user32, tmp_assign_source_9);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_10;
PyObject *tmp_tuple_element_1;
PyObject *tmp_expression_value_3;
tmp_expression_value_3 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_expression_value_3 == NULL));
tmp_tuple_element_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_Structure);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_assign_source_10 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM(tmp_assign_source_10, 0, tmp_tuple_element_1);
assert(tmp_class_container$class_creation_1__bases_orig == NULL);
tmp_class_container$class_creation_1__bases_orig = tmp_assign_source_10;
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_direct_call_arg1_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
tmp_direct_call_arg1_1 = tmp_class_container$class_creation_1__bases_orig;
Py_INCREF(tmp_direct_call_arg1_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1};
    tmp_assign_source_11 = impl___main__$$$helper_function__mro_entries_conversion(tstate, dir_call_args);
}
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
assert(tmp_class_container$class_creation_1__bases == NULL);
tmp_class_container$class_creation_1__bases = tmp_assign_source_11;
}
{
PyObject *tmp_assign_source_12;
tmp_assign_source_12 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_metaclass_value_1;
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
PyObject *tmp_type_arg_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_subscript_value_1;
PyObject *tmp_bases_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_class_container$class_creation_1__bases);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_1;
} else {
    goto condexpr_false_1;
}
condexpr_true_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_expression_value_4 = tmp_class_container$class_creation_1__bases;
tmp_subscript_value_1 = const_int_0;
tmp_type_arg_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_4, tmp_subscript_value_1, 0);
if (tmp_type_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_metaclass_value_1 = BUILTIN_TYPE1(tmp_type_arg_1);
CHECK_OBJECT(tmp_type_arg_1);
Py_DECREF(tmp_type_arg_1);
if (tmp_metaclass_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
Py_INCREF(tmp_metaclass_value_1);
condexpr_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_1 = tmp_class_container$class_creation_1__bases;
tmp_assign_source_13 = SELECT_METACLASS(tstate, tmp_metaclass_value_1, tmp_bases_value_1);
CHECK_OBJECT(tmp_metaclass_value_1);
Py_DECREF(tmp_metaclass_value_1);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
assert(tmp_class_container$class_creation_1__metaclass == NULL);
tmp_class_container$class_creation_1__metaclass = tmp_assign_source_13;
}
{
bool tmp_condition_result_2;
PyObject *tmp_expression_value_5;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_5 = tmp_class_container$class_creation_1__metaclass;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_5, mod_consts.const_str_plain___prepare__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_condition_result_2 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_14;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_6;
PyObject *tmp_args_value_1;
PyObject *tmp_tuple_element_2;
PyObject *tmp_kwargs_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_6 = tmp_class_container$class_creation_1__metaclass;
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain___prepare__);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_tuple_element_2 = mod_consts.const_str_plain_DEVMODE;
tmp_args_value_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_args_value_1, 0, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_tuple_element_2 = tmp_class_container$class_creation_1__bases;
PyTuple_SET_ITEM0(tmp_args_value_1, 1, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_kwargs_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
frame_frame_webview$platforms$win32->m_frame.f_lineno = 12;
tmp_assign_source_14 = CALL_FUNCTION(tstate, tmp_called_value_1, tmp_args_value_1, tmp_kwargs_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_value_1);
Py_DECREF(tmp_args_value_1);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
PGO_onProbeClassPrepareResultOnce(tstate, "webview$platforms$win32$$$class__1_DEVMODE", tmp_assign_source_14);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_14;
}
{
bool tmp_condition_result_3;
PyObject *tmp_operand_value_1;
PyObject *tmp_expression_value_7;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_expression_value_7 = tmp_class_container$class_creation_1__prepared;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_7, const_str_plain___getitem__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_operand_value_1 = (tmp_res != 0) ? Py_True : Py_False;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
assert(!(tmp_res == -1));
tmp_condition_result_3 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
PyObject *tmp_mod_expr_left_1;
PyObject *tmp_mod_expr_right_1;
PyObject *tmp_tuple_element_3;
PyObject *tmp_expression_value_8;
PyObject *tmp_name_value_2;
PyObject *tmp_default_value_1;
tmp_mod_expr_left_1 = mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_8 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_2 = const_str_plain___name__;
tmp_default_value_1 = mod_consts.const_str_angle_metaclass;
tmp_tuple_element_3 = BUILTIN_GETATTR(tstate, tmp_expression_value_8, tmp_name_value_2, tmp_default_value_1);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
tmp_mod_expr_right_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_9;
PyObject *tmp_type_arg_2;
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 0, tmp_tuple_element_3);
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_type_arg_2 = tmp_class_container$class_creation_1__prepared;
tmp_expression_value_9 = BUILTIN_TYPE1(tmp_type_arg_2);
assert(!(tmp_expression_value_9 == NULL));
tmp_tuple_element_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_9, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_9);
Py_DECREF(tmp_expression_value_9);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 1, tmp_tuple_element_3);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_mod_expr_right_1);
goto try_except_handler_1;
}
tmp_make_exception_arg_1 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_1, tmp_mod_expr_right_1);
CHECK_OBJECT(tmp_mod_expr_right_1);
Py_DECREF(tmp_mod_expr_right_1);
if (tmp_make_exception_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto try_except_handler_1;
}
frame_frame_webview$platforms$win32->m_frame.f_lineno = 12;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 12;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_1;
}
branch_no_2:;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_15;
tmp_assign_source_15 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_15;
}
branch_end_1:;
{
PyObject *tmp_assign_source_16;
{
PyObject *tmp_set_locals_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_set_locals_1 = tmp_class_container$class_creation_1__prepared;
locals_webview$platforms$win32$$$class__1_DEVMODE_12 = tmp_set_locals_1;
Py_INCREF(tmp_set_locals_1);
}
tmp_dictset_value = mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__1_DEVMODE_12, const_str_plain___module__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
tmp_dictset_value = mod_consts.const_str_plain_DEVMODE;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__1_DEVMODE_12, const_str_plain___qualname__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
tmp_dictset_value = mod_consts.const_int_pos_12;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__1_DEVMODE_12, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
{
frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_55f2f8fa1fce2ff477b06705b59dbd47, module_filename_obj), module_webview$platforms$win32, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2, locals_webview$platforms$win32$$$class__1_DEVMODE_12);


pushFrameStackCompiledFrame(tstate, frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2);
assert(Py_REFCNT(frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2) == 2);

{
PyObject *tmp_list_element_1;
PyObject *tmp_tuple_element_4;
tmp_tuple_element_4 = mod_consts.const_str_plain_dmDeviceName;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_mult_expr_left_1;
PyObject *tmp_mult_expr_right_1;
PyObject *tmp_expression_value_10;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_4);
tmp_expression_value_10 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_10 == NULL));
tmp_mult_expr_left_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_10, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT(tmp_expression_value_10);
Py_DECREF(tmp_expression_value_10);
if (tmp_mult_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 14;
    goto tuple_build_exception_2;
}
tmp_mult_expr_right_1 = mod_consts.const_int_pos_32;
tmp_tuple_element_4 = BINARY_OPERATION_MULT_OBJECT_OBJECT_LONG(tmp_mult_expr_left_1, tmp_mult_expr_right_1);
CHECK_OBJECT(tmp_mult_expr_left_1);
Py_DECREF(tmp_mult_expr_left_1);
if (tmp_tuple_element_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 14;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_4);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_list_element_1);
goto frame_exception_exit_2;
}
tmp_dictset_value = MAKE_LIST_EMPTY(tstate, 30);
{
PyObject *tmp_tuple_element_5;
PyObject *tmp_tuple_element_6;
PyObject *tmp_tuple_element_7;
PyObject *tmp_tuple_element_8;
PyObject *tmp_tuple_element_9;
PyObject *tmp_tuple_element_10;
PyObject *tmp_tuple_element_11;
PyObject *tmp_tuple_element_12;
PyObject *tmp_tuple_element_13;
PyObject *tmp_tuple_element_14;
PyObject *tmp_tuple_element_15;
PyObject *tmp_tuple_element_16;
PyObject *tmp_tuple_element_17;
PyObject *tmp_tuple_element_18;
PyObject *tmp_tuple_element_19;
PyObject *tmp_tuple_element_20;
PyObject *tmp_tuple_element_21;
PyObject *tmp_tuple_element_22;
PyObject *tmp_tuple_element_23;
PyObject *tmp_tuple_element_24;
PyObject *tmp_tuple_element_25;
PyObject *tmp_tuple_element_26;
PyObject *tmp_tuple_element_27;
PyObject *tmp_tuple_element_28;
PyObject *tmp_tuple_element_29;
PyObject *tmp_tuple_element_30;
PyObject *tmp_tuple_element_31;
PyObject *tmp_tuple_element_32;
PyObject *tmp_tuple_element_33;
PyList_SET_ITEM(tmp_dictset_value, 0, tmp_list_element_1);
tmp_tuple_element_5 = mod_consts.const_str_plain_dmSpecVersion;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_11;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_5);
tmp_expression_value_11 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_11 == NULL));
tmp_tuple_element_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_11, mod_consts.const_str_plain_WORD);
CHECK_OBJECT(tmp_expression_value_11);
Py_DECREF(tmp_expression_value_11);
if (tmp_tuple_element_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 15;
    goto tuple_build_exception_3;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_5);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_3:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 1, tmp_list_element_1);
tmp_tuple_element_6 = mod_consts.const_str_plain_dmDriverVersion;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_12;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_6);
tmp_expression_value_12 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_12 == NULL));
tmp_tuple_element_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_12, mod_consts.const_str_plain_WORD);
CHECK_OBJECT(tmp_expression_value_12);
Py_DECREF(tmp_expression_value_12);
if (tmp_tuple_element_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 16;
    goto tuple_build_exception_4;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_6);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_4:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 2, tmp_list_element_1);
tmp_tuple_element_7 = mod_consts.const_str_plain_dmSize;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_13;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_7);
tmp_expression_value_13 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_13 == NULL));
tmp_tuple_element_7 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_13, mod_consts.const_str_plain_WORD);
CHECK_OBJECT(tmp_expression_value_13);
Py_DECREF(tmp_expression_value_13);
if (tmp_tuple_element_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 17;
    goto tuple_build_exception_5;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_7);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_5:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 3, tmp_list_element_1);
tmp_tuple_element_8 = mod_consts.const_str_plain_dmDriverExtra;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_14;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_8);
tmp_expression_value_14 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_14 == NULL));
tmp_tuple_element_8 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_14, mod_consts.const_str_plain_WORD);
CHECK_OBJECT(tmp_expression_value_14);
Py_DECREF(tmp_expression_value_14);
if (tmp_tuple_element_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto tuple_build_exception_6;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_8);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_6:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 4, tmp_list_element_1);
tmp_tuple_element_9 = mod_consts.const_str_plain_dmFields;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_15;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_9);
tmp_expression_value_15 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_15 == NULL));
tmp_tuple_element_9 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_15, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_15);
Py_DECREF(tmp_expression_value_15);
if (tmp_tuple_element_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 19;
    goto tuple_build_exception_7;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_9);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_7:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 5, tmp_list_element_1);
tmp_tuple_element_10 = mod_consts.const_str_plain_dmPositionX;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_16;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_10);
tmp_expression_value_16 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_16 == NULL));
tmp_tuple_element_10 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_16, mod_consts.const_str_plain_LONG);
CHECK_OBJECT(tmp_expression_value_16);
Py_DECREF(tmp_expression_value_16);
if (tmp_tuple_element_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 20;
    goto tuple_build_exception_8;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_10);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_8:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 6, tmp_list_element_1);
tmp_tuple_element_11 = mod_consts.const_str_plain_dmPositionY;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_17;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_11);
tmp_expression_value_17 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_17 == NULL));
tmp_tuple_element_11 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_17, mod_consts.const_str_plain_LONG);
CHECK_OBJECT(tmp_expression_value_17);
Py_DECREF(tmp_expression_value_17);
if (tmp_tuple_element_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 21;
    goto tuple_build_exception_9;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_11);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_9:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 7, tmp_list_element_1);
tmp_tuple_element_12 = mod_consts.const_str_plain_dmDisplayOrientation;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_18;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_12);
tmp_expression_value_18 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_18 == NULL));
tmp_tuple_element_12 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_18, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_18);
Py_DECREF(tmp_expression_value_18);
if (tmp_tuple_element_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 22;
    goto tuple_build_exception_10;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_12);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_10:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 8, tmp_list_element_1);
tmp_tuple_element_13 = mod_consts.const_str_plain_dmDisplayFixedOutput;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_19;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_13);
tmp_expression_value_19 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_19 == NULL));
tmp_tuple_element_13 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_19, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_19);
Py_DECREF(tmp_expression_value_19);
if (tmp_tuple_element_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 23;
    goto tuple_build_exception_11;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_13);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_11:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 9, tmp_list_element_1);
tmp_tuple_element_14 = mod_consts.const_str_plain_dmColor;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_20;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_14);
tmp_expression_value_20 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_20 == NULL));
tmp_tuple_element_14 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_20, mod_consts.const_str_plain_SHORT);
CHECK_OBJECT(tmp_expression_value_20);
Py_DECREF(tmp_expression_value_20);
if (tmp_tuple_element_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 24;
    goto tuple_build_exception_12;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_14);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_12:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 10, tmp_list_element_1);
tmp_tuple_element_15 = mod_consts.const_str_plain_dmDuplex;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_21;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_15);
tmp_expression_value_21 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_21 == NULL));
tmp_tuple_element_15 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_21, mod_consts.const_str_plain_SHORT);
CHECK_OBJECT(tmp_expression_value_21);
Py_DECREF(tmp_expression_value_21);
if (tmp_tuple_element_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 25;
    goto tuple_build_exception_13;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_15);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_13:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 11, tmp_list_element_1);
tmp_tuple_element_16 = mod_consts.const_str_plain_dmYResolution;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_22;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_16);
tmp_expression_value_22 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_22 == NULL));
tmp_tuple_element_16 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_22, mod_consts.const_str_plain_SHORT);
CHECK_OBJECT(tmp_expression_value_22);
Py_DECREF(tmp_expression_value_22);
if (tmp_tuple_element_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 26;
    goto tuple_build_exception_14;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_16);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_14:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 12, tmp_list_element_1);
tmp_tuple_element_17 = mod_consts.const_str_plain_dmTTOption;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_23;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_17);
tmp_expression_value_23 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_23 == NULL));
tmp_tuple_element_17 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_23, mod_consts.const_str_plain_SHORT);
CHECK_OBJECT(tmp_expression_value_23);
Py_DECREF(tmp_expression_value_23);
if (tmp_tuple_element_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 27;
    goto tuple_build_exception_15;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_17);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_15:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 13, tmp_list_element_1);
tmp_tuple_element_18 = mod_consts.const_str_plain_dmCollate;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_24;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_18);
tmp_expression_value_24 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_24 == NULL));
tmp_tuple_element_18 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_24, mod_consts.const_str_plain_SHORT);
CHECK_OBJECT(tmp_expression_value_24);
Py_DECREF(tmp_expression_value_24);
if (tmp_tuple_element_18 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 28;
    goto tuple_build_exception_16;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_18);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_16:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 14, tmp_list_element_1);
tmp_tuple_element_19 = mod_consts.const_str_plain_dmFormName;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_mult_expr_left_2;
PyObject *tmp_mult_expr_right_2;
PyObject *tmp_expression_value_25;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_19);
tmp_expression_value_25 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_25 == NULL));
tmp_mult_expr_left_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_25, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT(tmp_expression_value_25);
Py_DECREF(tmp_expression_value_25);
if (tmp_mult_expr_left_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 29;
    goto tuple_build_exception_17;
}
tmp_mult_expr_right_2 = mod_consts.const_int_pos_32;
tmp_tuple_element_19 = BINARY_OPERATION_MULT_OBJECT_OBJECT_LONG(tmp_mult_expr_left_2, tmp_mult_expr_right_2);
CHECK_OBJECT(tmp_mult_expr_left_2);
Py_DECREF(tmp_mult_expr_left_2);
if (tmp_tuple_element_19 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 29;
    goto tuple_build_exception_17;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_19);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_17:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 15, tmp_list_element_1);
tmp_tuple_element_20 = mod_consts.const_str_plain_dmLogPixels;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_26;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_20);
tmp_expression_value_26 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_26 == NULL));
tmp_tuple_element_20 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_26, mod_consts.const_str_plain_WORD);
CHECK_OBJECT(tmp_expression_value_26);
Py_DECREF(tmp_expression_value_26);
if (tmp_tuple_element_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 30;
    goto tuple_build_exception_18;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_20);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_18:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 16, tmp_list_element_1);
tmp_tuple_element_21 = mod_consts.const_str_plain_dmBitsPerPel;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_27;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_21);
tmp_expression_value_27 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_27 == NULL));
tmp_tuple_element_21 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_27, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_27);
Py_DECREF(tmp_expression_value_27);
if (tmp_tuple_element_21 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 31;
    goto tuple_build_exception_19;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_21);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_19:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 17, tmp_list_element_1);
tmp_tuple_element_22 = mod_consts.const_str_plain_dmPelsWidth;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_28;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_22);
tmp_expression_value_28 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_28 == NULL));
tmp_tuple_element_22 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_28, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_28);
Py_DECREF(tmp_expression_value_28);
if (tmp_tuple_element_22 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 32;
    goto tuple_build_exception_20;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_22);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_20:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 18, tmp_list_element_1);
tmp_tuple_element_23 = mod_consts.const_str_plain_dmPelsHeight;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_29;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_23);
tmp_expression_value_29 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_29 == NULL));
tmp_tuple_element_23 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_29, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_29);
Py_DECREF(tmp_expression_value_29);
if (tmp_tuple_element_23 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 33;
    goto tuple_build_exception_21;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_23);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_21:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 19, tmp_list_element_1);
tmp_tuple_element_24 = mod_consts.const_str_plain_dmDisplayFlags;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_30;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_24);
tmp_expression_value_30 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_30 == NULL));
tmp_tuple_element_24 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_30, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_30);
Py_DECREF(tmp_expression_value_30);
if (tmp_tuple_element_24 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 34;
    goto tuple_build_exception_22;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_24);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_22:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 20, tmp_list_element_1);
tmp_tuple_element_25 = mod_consts.const_str_plain_dmDisplayFrequency;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_31;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_25);
tmp_expression_value_31 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_31 == NULL));
tmp_tuple_element_25 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_31, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_31);
Py_DECREF(tmp_expression_value_31);
if (tmp_tuple_element_25 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 35;
    goto tuple_build_exception_23;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_25);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_23:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 21, tmp_list_element_1);
tmp_tuple_element_26 = mod_consts.const_str_plain_dmICMMethod;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_32;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_26);
tmp_expression_value_32 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_32 == NULL));
tmp_tuple_element_26 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_32, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_32);
Py_DECREF(tmp_expression_value_32);
if (tmp_tuple_element_26 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 36;
    goto tuple_build_exception_24;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_26);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_24:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 22, tmp_list_element_1);
tmp_tuple_element_27 = mod_consts.const_str_plain_dmICMIntent;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_33;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_27);
tmp_expression_value_33 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_33 == NULL));
tmp_tuple_element_27 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_33, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_33);
Py_DECREF(tmp_expression_value_33);
if (tmp_tuple_element_27 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 37;
    goto tuple_build_exception_25;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_27);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_25:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 23, tmp_list_element_1);
tmp_tuple_element_28 = mod_consts.const_str_plain_dmMediaType;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_34;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_28);
tmp_expression_value_34 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_34 == NULL));
tmp_tuple_element_28 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_34, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_34);
Py_DECREF(tmp_expression_value_34);
if (tmp_tuple_element_28 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 38;
    goto tuple_build_exception_26;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_28);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_26:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 24, tmp_list_element_1);
tmp_tuple_element_29 = mod_consts.const_str_plain_dmDitherType;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_35;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_29);
tmp_expression_value_35 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_35 == NULL));
tmp_tuple_element_29 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_35, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_35);
Py_DECREF(tmp_expression_value_35);
if (tmp_tuple_element_29 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 39;
    goto tuple_build_exception_27;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_29);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_27:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 25, tmp_list_element_1);
tmp_tuple_element_30 = mod_consts.const_str_plain_dmReserved1;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_36;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_30);
tmp_expression_value_36 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_36 == NULL));
tmp_tuple_element_30 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_36, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_36);
Py_DECREF(tmp_expression_value_36);
if (tmp_tuple_element_30 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 40;
    goto tuple_build_exception_28;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_30);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_28:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 26, tmp_list_element_1);
tmp_tuple_element_31 = mod_consts.const_str_plain_dmReserved2;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_37;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_31);
tmp_expression_value_37 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_37 == NULL));
tmp_tuple_element_31 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_37, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_37);
Py_DECREF(tmp_expression_value_37);
if (tmp_tuple_element_31 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 41;
    goto tuple_build_exception_29;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_31);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_29:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 27, tmp_list_element_1);
tmp_tuple_element_32 = mod_consts.const_str_plain_dmPanningWidth;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_38;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_32);
tmp_expression_value_38 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_38 == NULL));
tmp_tuple_element_32 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_38, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_38);
Py_DECREF(tmp_expression_value_38);
if (tmp_tuple_element_32 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 42;
    goto tuple_build_exception_30;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_32);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_30:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 28, tmp_list_element_1);
tmp_tuple_element_33 = mod_consts.const_str_plain_dmPanningHeight;
tmp_list_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_39;
PyTuple_SET_ITEM0(tmp_list_element_1, 0, tmp_tuple_element_33);
tmp_expression_value_39 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_39 == NULL));
tmp_tuple_element_33 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_39, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_39);
Py_DECREF(tmp_expression_value_39);
if (tmp_tuple_element_33 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 43;
    goto tuple_build_exception_31;
}
PyTuple_SET_ITEM(tmp_list_element_1, 1, tmp_tuple_element_33);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_31:;
Py_DECREF(tmp_list_element_1);
goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_dictset_value, 29, tmp_list_element_1);
}
// Exception handling pass through code for list_build:
if (0) {
list_build_exception_1:;
Py_DECREF(tmp_dictset_value);
goto frame_exception_exit_2;
}
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__1_DEVMODE_12, mod_consts.const_str_plain__fields_, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 13;
    goto frame_exception_exit_2;
}
}


Nuitka_Frame_ClearLocals(frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2);

popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_2:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2
);



assertFrameObject(frame_frame_webview$platforms$win32$$$class__1_DEVMODE_2);

popFrameStack(tstate);

goto nested_frame_exit_1;
frame_no_exception_1:;
goto skip_nested_handling_1;
nested_frame_exit_1:;
exception_lineno_1 = 12;
goto try_except_handler_3;
skip_nested_handling_1:;
tmp_dictset_value = const_tuple_empty;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__1_DEVMODE_12, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_cmp_expr_left_1 = tmp_class_container$class_creation_1__bases;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
tmp_cmp_expr_right_1 = tmp_class_container$class_creation_1__bases_orig;
tmp_condition_result_4 = RICH_COMPARE_NE_NBOOL_OBJECT_TUPLE(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_condition_result_4 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
if (tmp_condition_result_4 == NUITKA_BOOL_TRUE) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
tmp_dictset_value = tmp_class_container$class_creation_1__bases_orig;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__1_DEVMODE_12, mod_consts.const_str_plain___orig_bases__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
branch_no_3:;
{
PyObject *tmp_assign_source_17;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_3;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_metaclass_value_2 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_3 = mod_consts.const_str_plain_DEVMODE;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_2 = tmp_class_container$class_creation_1__bases;
tmp_dict_arg_value_1 = locals_webview$platforms$win32$$$class__1_DEVMODE_12;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_3, tmp_bases_value_2, tmp_dict_arg_value_1);
tmp_assign_source_17 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto try_except_handler_3;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_17;
}
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_16 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_16);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
Py_DECREF(locals_webview$platforms$win32$$$class__1_DEVMODE_12);
locals_webview$platforms$win32$$$class__1_DEVMODE_12 = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_webview$platforms$win32$$$class__1_DEVMODE_12);
locals_webview$platforms$win32$$$class__1_DEVMODE_12 = NULL;
exception_state = exception_keeper_name_1;
exception_lineno_1 = exception_keeper_lineno_1;

goto try_except_handler_2;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_2:;
CHECK_OBJECT(outline_0_var___class__);
CHECK_OBJECT(outline_0_var___class__);
Py_DECREF(outline_0_var___class__);
outline_0_var___class__ = NULL;
goto outline_result_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_1;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_DEVMODE, tmp_assign_source_16);
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_class_container$class_creation_1__bases_orig);
tmp_class_container$class_creation_1__bases_orig = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__bases);
tmp_class_container$class_creation_1__bases = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__metaclass);
tmp_class_container$class_creation_1__metaclass = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__prepared);
tmp_class_container$class_creation_1__prepared = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;
try_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
Py_DECREF(tmp_class_container$class_creation_1__bases_orig);
tmp_class_container$class_creation_1__bases_orig = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
Py_DECREF(tmp_class_container$class_creation_1__bases);
tmp_class_container$class_creation_1__bases = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
Py_DECREF(tmp_class_container$class_creation_1__metaclass);
tmp_class_container$class_creation_1__metaclass = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
Py_DECREF(tmp_class_container$class_creation_1__prepared);
tmp_class_container$class_creation_1__prepared = NULL;
tmp_outline_return_value_1 = Py_None;
Py_INCREF_IMMORTAL(tmp_outline_return_value_1);
goto outline_result_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_result_1:;
CHECK_OBJECT(tmp_outline_return_value_1);
Py_DECREF(tmp_outline_return_value_1);
}
{
PyObject *tmp_outline_return_value_2;
{
PyObject *tmp_assign_source_18;
PyObject *tmp_tuple_element_34;
PyObject *tmp_expression_value_40;
tmp_expression_value_40 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_expression_value_40 == NULL));
tmp_tuple_element_34 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_40, mod_consts.const_str_plain_Structure);
CHECK_OBJECT(tmp_expression_value_40);
Py_DECREF(tmp_expression_value_40);
if (tmp_tuple_element_34 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_assign_source_18 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM(tmp_assign_source_18, 0, tmp_tuple_element_34);
assert(tmp_class_container$class_creation_2__bases_orig == NULL);
tmp_class_container$class_creation_2__bases_orig = tmp_assign_source_18;
}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_direct_call_arg1_2;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases_orig);
tmp_direct_call_arg1_2 = tmp_class_container$class_creation_2__bases_orig;
Py_INCREF(tmp_direct_call_arg1_2);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_2};
    tmp_assign_source_19 = impl___main__$$$helper_function__mro_entries_conversion(tstate, dir_call_args);
}
if (tmp_assign_source_19 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
assert(tmp_class_container$class_creation_2__bases == NULL);
tmp_class_container$class_creation_2__bases = tmp_assign_source_19;
}
{
PyObject *tmp_assign_source_20;
tmp_assign_source_20 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__class_decl_dict == NULL);
tmp_class_container$class_creation_2__class_decl_dict = tmp_assign_source_20;
}
{
PyObject *tmp_assign_source_21;
PyObject *tmp_metaclass_value_3;
nuitka_bool tmp_condition_result_5;
int tmp_truth_name_2;
PyObject *tmp_type_arg_3;
PyObject *tmp_expression_value_41;
PyObject *tmp_subscript_value_2;
PyObject *tmp_bases_value_3;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_class_container$class_creation_2__bases);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_condition_result_5 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_5 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_2;
} else {
    goto condexpr_false_2;
}
condexpr_true_2:;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
tmp_expression_value_41 = tmp_class_container$class_creation_2__bases;
tmp_subscript_value_2 = const_int_0;
tmp_type_arg_3 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_41, tmp_subscript_value_2, 0);
if (tmp_type_arg_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_metaclass_value_3 = BUILTIN_TYPE1(tmp_type_arg_3);
CHECK_OBJECT(tmp_type_arg_3);
Py_DECREF(tmp_type_arg_3);
if (tmp_metaclass_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
goto condexpr_end_2;
condexpr_false_2:;
tmp_metaclass_value_3 = (PyObject *)&PyType_Type;
Py_INCREF(tmp_metaclass_value_3);
condexpr_end_2:;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
tmp_bases_value_3 = tmp_class_container$class_creation_2__bases;
tmp_assign_source_21 = SELECT_METACLASS(tstate, tmp_metaclass_value_3, tmp_bases_value_3);
CHECK_OBJECT(tmp_metaclass_value_3);
Py_DECREF(tmp_metaclass_value_3);
if (tmp_assign_source_21 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
assert(tmp_class_container$class_creation_2__metaclass == NULL);
tmp_class_container$class_creation_2__metaclass = tmp_assign_source_21;
}
{
bool tmp_condition_result_6;
PyObject *tmp_expression_value_42;
CHECK_OBJECT(tmp_class_container$class_creation_2__metaclass);
tmp_expression_value_42 = tmp_class_container$class_creation_2__metaclass;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_42, mod_consts.const_str_plain___prepare__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_condition_result_6 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_6 != false) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_assign_source_22;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_43;
PyObject *tmp_args_value_2;
PyObject *tmp_tuple_element_35;
PyObject *tmp_kwargs_value_2;
CHECK_OBJECT(tmp_class_container$class_creation_2__metaclass);
tmp_expression_value_43 = tmp_class_container$class_creation_2__metaclass;
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_43, mod_consts.const_str_plain___prepare__);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_tuple_element_35 = mod_consts.const_str_plain_DISPLAY_DEVICEW;
tmp_args_value_2 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_args_value_2, 0, tmp_tuple_element_35);
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
tmp_tuple_element_35 = tmp_class_container$class_creation_2__bases;
PyTuple_SET_ITEM0(tmp_args_value_2, 1, tmp_tuple_element_35);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_kwargs_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
frame_frame_webview$platforms$win32->m_frame.f_lineno = 48;
tmp_assign_source_22 = CALL_FUNCTION(tstate, tmp_called_value_2, tmp_args_value_2, tmp_kwargs_value_2);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_value_2);
Py_DECREF(tmp_args_value_2);
if (tmp_assign_source_22 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
PGO_onProbeClassPrepareResultOnce(tstate, "webview$platforms$win32$$$class__2_DISPLAY_DEVICEW", tmp_assign_source_22);
assert(tmp_class_container$class_creation_2__prepared == NULL);
tmp_class_container$class_creation_2__prepared = tmp_assign_source_22;
}
{
bool tmp_condition_result_7;
PyObject *tmp_operand_value_2;
PyObject *tmp_expression_value_44;
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
tmp_expression_value_44 = tmp_class_container$class_creation_2__prepared;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_44, const_str_plain___getitem__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_operand_value_2 = (tmp_res != 0) ? Py_True : Py_False;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
assert(!(tmp_res == -1));
tmp_condition_result_7 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_7 != false) {
    goto branch_yes_5;
} else {
    goto branch_no_5;
}
}
branch_yes_5:;
{
PyObject *tmp_raise_type_2;
PyObject *tmp_make_exception_arg_2;
PyObject *tmp_mod_expr_left_2;
PyObject *tmp_mod_expr_right_2;
PyObject *tmp_tuple_element_36;
PyObject *tmp_expression_value_45;
PyObject *tmp_name_value_4;
PyObject *tmp_default_value_2;
tmp_mod_expr_left_2 = mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295;
CHECK_OBJECT(tmp_class_container$class_creation_2__metaclass);
tmp_expression_value_45 = tmp_class_container$class_creation_2__metaclass;
tmp_name_value_4 = const_str_plain___name__;
tmp_default_value_2 = mod_consts.const_str_angle_metaclass;
tmp_tuple_element_36 = BUILTIN_GETATTR(tstate, tmp_expression_value_45, tmp_name_value_4, tmp_default_value_2);
if (tmp_tuple_element_36 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
tmp_mod_expr_right_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_46;
PyObject *tmp_type_arg_4;
PyTuple_SET_ITEM(tmp_mod_expr_right_2, 0, tmp_tuple_element_36);
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
tmp_type_arg_4 = tmp_class_container$class_creation_2__prepared;
tmp_expression_value_46 = BUILTIN_TYPE1(tmp_type_arg_4);
assert(!(tmp_expression_value_46 == NULL));
tmp_tuple_element_36 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_46, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_46);
Py_DECREF(tmp_expression_value_46);
if (tmp_tuple_element_36 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto tuple_build_exception_32;
}
PyTuple_SET_ITEM(tmp_mod_expr_right_2, 1, tmp_tuple_element_36);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_32:;
Py_DECREF(tmp_mod_expr_right_2);
goto try_except_handler_4;
}
tmp_make_exception_arg_2 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_2, tmp_mod_expr_right_2);
CHECK_OBJECT(tmp_mod_expr_right_2);
Py_DECREF(tmp_mod_expr_right_2);
if (tmp_make_exception_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_4;
}
frame_frame_webview$platforms$win32->m_frame.f_lineno = 48;
tmp_raise_type_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_2);
CHECK_OBJECT(tmp_make_exception_arg_2);
Py_DECREF(tmp_make_exception_arg_2);
assert(!(tmp_raise_type_2 == NULL));
exception_state.exception_value = tmp_raise_type_2;
exception_lineno = 48;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_4;
}
branch_no_5:;
goto branch_end_4;
branch_no_4:;
{
PyObject *tmp_assign_source_23;
tmp_assign_source_23 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__prepared == NULL);
tmp_class_container$class_creation_2__prepared = tmp_assign_source_23;
}
branch_end_4:;
{
PyObject *tmp_assign_source_24;
{
PyObject *tmp_set_locals_2;
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
tmp_set_locals_2 = tmp_class_container$class_creation_2__prepared;
locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48 = tmp_set_locals_2;
Py_INCREF(tmp_set_locals_2);
}
tmp_dictset_value = mod_consts.const_str_digest_1cfd98370a55dc4235d79e3d13fcc701;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48, const_str_plain___module__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
tmp_dictset_value = mod_consts.const_str_plain_DISPLAY_DEVICEW;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48, const_str_plain___qualname__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
tmp_dictset_value = mod_consts.const_int_pos_48;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
{
frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_5ff8844a9994b6e019e767c917ae9399, module_filename_obj), module_webview$platforms$win32, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48);


pushFrameStackCompiledFrame(tstate, frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3);
assert(Py_REFCNT(frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3) == 2);

{
PyObject *tmp_list_element_2;
PyObject *tmp_tuple_element_37;
tmp_tuple_element_37 = mod_consts.const_str_plain_cb;
tmp_list_element_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_47;
PyTuple_SET_ITEM0(tmp_list_element_2, 0, tmp_tuple_element_37);
tmp_expression_value_47 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_47 == NULL));
tmp_tuple_element_37 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_47, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_47);
Py_DECREF(tmp_expression_value_47);
if (tmp_tuple_element_37 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 50;
    goto tuple_build_exception_33;
}
PyTuple_SET_ITEM(tmp_list_element_2, 1, tmp_tuple_element_37);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_33:;
Py_DECREF(tmp_list_element_2);
goto frame_exception_exit_3;
}
tmp_dictset_value = MAKE_LIST_EMPTY(tstate, 6);
{
PyObject *tmp_tuple_element_38;
PyObject *tmp_tuple_element_39;
PyObject *tmp_tuple_element_40;
PyObject *tmp_tuple_element_41;
PyObject *tmp_tuple_element_42;
PyList_SET_ITEM(tmp_dictset_value, 0, tmp_list_element_2);
tmp_tuple_element_38 = mod_consts.const_str_plain_DeviceName;
tmp_list_element_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_mult_expr_left_3;
PyObject *tmp_mult_expr_right_3;
PyObject *tmp_expression_value_48;
PyTuple_SET_ITEM0(tmp_list_element_2, 0, tmp_tuple_element_38);
tmp_expression_value_48 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_48 == NULL));
tmp_mult_expr_left_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_48, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT(tmp_expression_value_48);
Py_DECREF(tmp_expression_value_48);
if (tmp_mult_expr_left_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 51;
    goto tuple_build_exception_34;
}
tmp_mult_expr_right_3 = mod_consts.const_int_pos_32;
tmp_tuple_element_38 = BINARY_OPERATION_MULT_OBJECT_OBJECT_LONG(tmp_mult_expr_left_3, tmp_mult_expr_right_3);
CHECK_OBJECT(tmp_mult_expr_left_3);
Py_DECREF(tmp_mult_expr_left_3);
if (tmp_tuple_element_38 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 51;
    goto tuple_build_exception_34;
}
PyTuple_SET_ITEM(tmp_list_element_2, 1, tmp_tuple_element_38);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_34:;
Py_DECREF(tmp_list_element_2);
goto list_build_exception_2;
}
PyList_SET_ITEM(tmp_dictset_value, 1, tmp_list_element_2);
tmp_tuple_element_39 = mod_consts.const_str_plain_DeviceString;
tmp_list_element_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_mult_expr_left_4;
PyObject *tmp_mult_expr_right_4;
PyObject *tmp_expression_value_49;
PyTuple_SET_ITEM0(tmp_list_element_2, 0, tmp_tuple_element_39);
tmp_expression_value_49 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_49 == NULL));
tmp_mult_expr_left_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_49, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT(tmp_expression_value_49);
Py_DECREF(tmp_expression_value_49);
if (tmp_mult_expr_left_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 52;
    goto tuple_build_exception_35;
}
tmp_mult_expr_right_4 = mod_consts.const_int_pos_128;
tmp_tuple_element_39 = BINARY_OPERATION_MULT_OBJECT_OBJECT_LONG(tmp_mult_expr_left_4, tmp_mult_expr_right_4);
CHECK_OBJECT(tmp_mult_expr_left_4);
Py_DECREF(tmp_mult_expr_left_4);
if (tmp_tuple_element_39 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 52;
    goto tuple_build_exception_35;
}
PyTuple_SET_ITEM(tmp_list_element_2, 1, tmp_tuple_element_39);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_35:;
Py_DECREF(tmp_list_element_2);
goto list_build_exception_2;
}
PyList_SET_ITEM(tmp_dictset_value, 2, tmp_list_element_2);
tmp_tuple_element_40 = mod_consts.const_str_plain_StateFlags;
tmp_list_element_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_50;
PyTuple_SET_ITEM0(tmp_list_element_2, 0, tmp_tuple_element_40);
tmp_expression_value_50 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_50 == NULL));
tmp_tuple_element_40 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_50, mod_consts.const_str_plain_DWORD);
CHECK_OBJECT(tmp_expression_value_50);
Py_DECREF(tmp_expression_value_50);
if (tmp_tuple_element_40 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 53;
    goto tuple_build_exception_36;
}
PyTuple_SET_ITEM(tmp_list_element_2, 1, tmp_tuple_element_40);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_36:;
Py_DECREF(tmp_list_element_2);
goto list_build_exception_2;
}
PyList_SET_ITEM(tmp_dictset_value, 3, tmp_list_element_2);
tmp_tuple_element_41 = mod_consts.const_str_plain_DeviceID;
tmp_list_element_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_mult_expr_left_5;
PyObject *tmp_mult_expr_right_5;
PyObject *tmp_expression_value_51;
PyTuple_SET_ITEM0(tmp_list_element_2, 0, tmp_tuple_element_41);
tmp_expression_value_51 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_51 == NULL));
tmp_mult_expr_left_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_51, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT(tmp_expression_value_51);
Py_DECREF(tmp_expression_value_51);
if (tmp_mult_expr_left_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 54;
    goto tuple_build_exception_37;
}
tmp_mult_expr_right_5 = mod_consts.const_int_pos_128;
tmp_tuple_element_41 = BINARY_OPERATION_MULT_OBJECT_OBJECT_LONG(tmp_mult_expr_left_5, tmp_mult_expr_right_5);
CHECK_OBJECT(tmp_mult_expr_left_5);
Py_DECREF(tmp_mult_expr_left_5);
if (tmp_tuple_element_41 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 54;
    goto tuple_build_exception_37;
}
PyTuple_SET_ITEM(tmp_list_element_2, 1, tmp_tuple_element_41);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_37:;
Py_DECREF(tmp_list_element_2);
goto list_build_exception_2;
}
PyList_SET_ITEM(tmp_dictset_value, 4, tmp_list_element_2);
tmp_tuple_element_42 = mod_consts.const_str_plain_DeviceKey;
tmp_list_element_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_mult_expr_left_6;
PyObject *tmp_mult_expr_right_6;
PyObject *tmp_expression_value_52;
PyTuple_SET_ITEM0(tmp_list_element_2, 0, tmp_tuple_element_42);
tmp_expression_value_52 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes$wintypes);
assert(!(tmp_expression_value_52 == NULL));
tmp_mult_expr_left_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_52, mod_consts.const_str_plain_WCHAR);
CHECK_OBJECT(tmp_expression_value_52);
Py_DECREF(tmp_expression_value_52);
if (tmp_mult_expr_left_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 55;
    goto tuple_build_exception_38;
}
tmp_mult_expr_right_6 = mod_consts.const_int_pos_128;
tmp_tuple_element_42 = BINARY_OPERATION_MULT_OBJECT_OBJECT_LONG(tmp_mult_expr_left_6, tmp_mult_expr_right_6);
CHECK_OBJECT(tmp_mult_expr_left_6);
Py_DECREF(tmp_mult_expr_left_6);
if (tmp_tuple_element_42 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 55;
    goto tuple_build_exception_38;
}
PyTuple_SET_ITEM(tmp_list_element_2, 1, tmp_tuple_element_42);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_38:;
Py_DECREF(tmp_list_element_2);
goto list_build_exception_2;
}
PyList_SET_ITEM(tmp_dictset_value, 5, tmp_list_element_2);
}
// Exception handling pass through code for list_build:
if (0) {
list_build_exception_2:;
Py_DECREF(tmp_dictset_value);
goto frame_exception_exit_3;
}
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48, mod_consts.const_str_plain__fields_, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 49;
    goto frame_exception_exit_3;
}
}


Nuitka_Frame_ClearLocals(frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3);

popFrameStack(tstate);

goto frame_no_exception_2;
}
frame_exception_exit_3:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3, exception_lineno_2);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3, exception_lineno_2);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3
);



assertFrameObject(frame_frame_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_3);

popFrameStack(tstate);

goto nested_frame_exit_2;
frame_no_exception_2:;
goto skip_nested_handling_2;
nested_frame_exit_2:;
exception_lineno_2 = 48;
goto try_except_handler_6;
skip_nested_handling_2:;
tmp_dictset_value = const_tuple_empty;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
{
nuitka_bool tmp_condition_result_8;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
tmp_cmp_expr_left_2 = tmp_class_container$class_creation_2__bases;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases_orig);
tmp_cmp_expr_right_2 = tmp_class_container$class_creation_2__bases_orig;
tmp_condition_result_8 = RICH_COMPARE_NE_NBOOL_OBJECT_TUPLE(tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
if (tmp_condition_result_8 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
if (tmp_condition_result_8 == NUITKA_BOOL_TRUE) {
    goto branch_yes_6;
} else {
    goto branch_no_6;
}
}
branch_yes_6:;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases_orig);
tmp_dictset_value = tmp_class_container$class_creation_2__bases_orig;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48, mod_consts.const_str_plain___orig_bases__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
branch_no_6:;
{
PyObject *tmp_assign_source_25;
PyObject *tmp_metaclass_value_4;
PyObject *tmp_name_value_5;
PyObject *tmp_bases_value_4;
PyObject *tmp_dict_arg_value_2;
PyObject *tmp_class_decl_dict_value_2;
PyObject *tmp_metaclass_args_2;
CHECK_OBJECT(tmp_class_container$class_creation_2__metaclass);
tmp_metaclass_value_4 = tmp_class_container$class_creation_2__metaclass;
tmp_name_value_5 = mod_consts.const_str_plain_DISPLAY_DEVICEW;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
tmp_bases_value_4 = tmp_class_container$class_creation_2__bases;
tmp_dict_arg_value_2 = locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48;
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_decl_dict_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
tmp_metaclass_args_2 = MAKE_TUPLE3(tstate, tmp_name_value_5, tmp_bases_value_4, tmp_dict_arg_value_2);
tmp_assign_source_25 = CALL_FUNCTION(tstate, tmp_metaclass_value_4, tmp_metaclass_args_2, tmp_class_decl_dict_value_2);
CHECK_OBJECT(tmp_metaclass_args_2);
Py_DECREF(tmp_metaclass_args_2);
if (tmp_assign_source_25 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 48;
    goto try_except_handler_6;
}
assert(outline_1_var___class__ == NULL);
outline_1_var___class__ = tmp_assign_source_25;
}
CHECK_OBJECT(outline_1_var___class__);
tmp_assign_source_24 = outline_1_var___class__;
Py_INCREF(tmp_assign_source_24);
goto try_return_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
Py_DECREF(locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48);
locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48 = NULL;
goto try_return_handler_5;
try_except_handler_6:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48);
locals_webview$platforms$win32$$$class__2_DISPLAY_DEVICEW_48 = NULL;
exception_state = exception_keeper_name_4;
exception_lineno_2 = exception_keeper_lineno_4;

goto try_except_handler_5;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_5:;
CHECK_OBJECT(outline_1_var___class__);
CHECK_OBJECT(outline_1_var___class__);
Py_DECREF(outline_1_var___class__);
outline_1_var___class__ = NULL;
goto outline_result_4;
try_except_handler_5:;
exception_keeper_lineno_5 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_5;
exception_lineno_2 = exception_keeper_lineno_5;

goto outline_exception_2;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_2:;
exception_lineno = exception_lineno_2;
goto try_except_handler_4;
outline_result_4:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_DISPLAY_DEVICEW, tmp_assign_source_24);
}
goto try_end_2;
try_except_handler_4:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_class_container$class_creation_2__bases_orig);
tmp_class_container$class_creation_2__bases_orig = NULL;
Py_XDECREF(tmp_class_container$class_creation_2__bases);
tmp_class_container$class_creation_2__bases = NULL;
Py_XDECREF(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_container$class_creation_2__class_decl_dict = NULL;
Py_XDECREF(tmp_class_container$class_creation_2__metaclass);
tmp_class_container$class_creation_2__metaclass = NULL;
Py_XDECREF(tmp_class_container$class_creation_2__prepared);
tmp_class_container$class_creation_2__prepared = NULL;
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto frame_exception_exit_1;
try_end_2:;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases_orig);
CHECK_OBJECT(tmp_class_container$class_creation_2__bases_orig);
Py_DECREF(tmp_class_container$class_creation_2__bases_orig);
tmp_class_container$class_creation_2__bases_orig = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
CHECK_OBJECT(tmp_class_container$class_creation_2__bases);
Py_DECREF(tmp_class_container$class_creation_2__bases);
tmp_class_container$class_creation_2__bases = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_container$class_creation_2__class_decl_dict = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_2__metaclass);
CHECK_OBJECT(tmp_class_container$class_creation_2__metaclass);
Py_DECREF(tmp_class_container$class_creation_2__metaclass);
tmp_class_container$class_creation_2__metaclass = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
Py_DECREF(tmp_class_container$class_creation_2__prepared);
tmp_class_container$class_creation_2__prepared = NULL;
tmp_outline_return_value_2 = Py_None;
Py_INCREF_IMMORTAL(tmp_outline_return_value_2);
goto outline_result_3;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_result_3:;
CHECK_OBJECT(tmp_outline_return_value_2);
Py_DECREF(tmp_outline_return_value_2);
}


popFrameStack(tstate);

goto frame_no_exception_3;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$platforms$win32, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$platforms$win32->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$platforms$win32, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$platforms$win32);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_3:;
{
PyObject *tmp_assign_source_26;
PyObject *tmp_annotations_1;

tmp_annotations_1 = MAKE_FUNCTION_webview$platforms$win32$$$function__2___annotate__(tstate);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_26 = MAKE_FUNCTION_webview$platforms$win32$$$function__1_get_screen_scale(tstate, tmp_annotations_1);

UPDATE_STRING_DICT1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)mod_consts.const_str_plain_get_screen_scale, tmp_assign_source_26);
}

    PGO_onModuleExit("webview.platforms.win32", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$platforms$win32.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$platforms$win32);
    }
#endif

    Py_INCREF(module_webview$platforms$win32);
    return module_webview$platforms$win32;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$platforms$win32, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$platforms$win32 = NULL;

        module_set_published_value_webview$platforms$win32(NULL);
    }
#endif
    PGO_onModuleExit("webview.platforms.win32", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms;

static PyThreadState *module_owner_webview$platforms$win32 = NULL;
static PyObject *module_value_webview$platforms$win32 = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$platforms$win32(PyObject *module) {
    PyObject *old_value = module_value_webview$platforms$win32;

    Py_XINCREF(module);
    module_value_webview$platforms$win32 = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$platforms$win32(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$platforms$win32;

    if (value == NULL && include_loaded) {
        value = module_webview$platforms$win32;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$platforms$win32(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$platforms$win32, &module_webview$platforms$win32, &module_owner_webview$platforms$win32, &module_value_webview$platforms$win32, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$platforms$win32 = {
    "webview.platforms.win32", NULL, NULL, NULL, NULL, NULL, &entry_webview$platforms, module_code_webview$platforms$win32, module_import_webview$platforms$win32, &module_webview$platforms$win32, &module_owner_webview$platforms$win32, module_get_value_webview$platforms$win32, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
