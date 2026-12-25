/* Generated code for Python module 'webview$localization'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$localization;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$localization(PyObject *module);
#endif

PyObject *module_webview$localization;
PyDictObject *moduledict_webview$localization;

static struct ModuleConstants {
PyObject * const_str_digest_dae0ce9cca75927956a261105b2e6998;
PyObject * const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
char const * const_blob_digest_d39d94185ccbc7e579c854c49ccd3906;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_Dict;
PyObject * const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d;
PyObject * const_str_plain_original_localization;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[9];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_localization_d3ae5bb332392359ba81fb8abb8d0e1f_bin,
    module_webview_localization_d3ae5bb332392359ba81fb8abb8d0e1f_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_localization_d3ae5bb332392359ba81fb8abb8d0e1f_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.localization"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998", mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c", mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
mod_consts_hash[4] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[4], mod_consts.const_blob_digest_d39d94185ccbc7e579c854c49ccd3906, 266);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Dict", mod_consts.const_str_plain_Dict);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_Dict);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d", mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_original_localization", mod_consts.const_str_plain_original_localization);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_original_localization);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$localization(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998", mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998) && "mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c", mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c) && "mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_d39d94185ccbc7e579c854c49ccd3906, 266);
    assert(mod_consts_hash[4] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Dict", mod_consts.const_str_plain_Dict);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_Dict) && "mod_consts.const_str_plain_Dict");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d", mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d) && "mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_original_localization", mod_consts.const_str_plain_original_localization);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_original_localization) && "mod_consts.const_str_plain_original_localization");
}
#endif

#if 2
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

static PyObject *module_var_accessor_webview$localization$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$localization->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$localization->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$localization->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$localization$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$localization$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}


extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

static PyObject *MAKE_FUNCTION_webview$localization$$$function__1___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$localization$$$function__1___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_d39d94185ccbc7e579c854c49ccd3906,
        266);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 1);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$localization, mod_consts.const_str_plain___annotate__);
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

static function_impl_code const function_table_webview$localization[] = {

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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$localization);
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
        module_webview$localization,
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
        function_table_webview$localization,
        sizeof(function_table_webview$localization) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.localization";
#endif

static PyObject *module_code_webview$localization(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.localization");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$localization == module;

    if (module_state_was_set == false && module_webview$localization != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$localization);
    }
#endif

    module_webview$localization = module;
    moduledict_webview$localization = MODULE_DICT(module_webview$localization);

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
                "webview.localization",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$localization = NULL;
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
        PRINT_STRING("webview$localization: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$localization: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$localization: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$localization(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$localization.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$localization, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$localization,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$localization,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$localization,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$localization,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$localization);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$localization);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$localization);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

struct Nuitka_FrameObject *frame_frame_webview$localization;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$localization = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_93f2c3aa00550db497ae1d58637a0d9c, module_filename_obj), module_webview$localization);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$localization);
assert(Py_REFCNT(frame_frame_webview$localization) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_dae0ce9cca75927956a261105b2e6998);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$localization$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$localization$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;

tmp_assign_source_5 = MAKE_FUNCTION_webview$localization$$$function__1___annotate__(tstate);

assert(tmp_assign_source_5 != NULL);
UPDATE_STRING_DICT1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)mod_consts.const_str_plain___annotate__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
tmp_import_name_from_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_import_name_from_1 == NULL));
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_webview$localization,
        mod_consts.const_str_plain_Dict,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Dict);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)mod_consts.const_str_plain_Dict, tmp_assign_source_6);
}


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$localization, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$localization->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$localization, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$localization);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
{
PyObject *tmp_assign_source_7;
tmp_assign_source_7 = DICT_COPY(tstate, mod_consts.const_dict_8b28b0113ad7eb9abdb75cb9cfc0143d);
UPDATE_STRING_DICT1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)mod_consts.const_str_plain_original_localization, tmp_assign_source_7);
}

    PGO_onModuleExit("webview.localization", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$localization.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$localization);
    }
#endif

    Py_INCREF(module_webview$localization);
    return module_webview$localization;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$localization, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$localization = NULL;

        module_set_published_value_webview$localization(NULL);
    }
#endif
    PGO_onModuleExit("webview.localization", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview;

static PyThreadState *module_owner_webview$localization = NULL;
static PyObject *module_value_webview$localization = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$localization(PyObject *module) {
    PyObject *old_value = module_value_webview$localization;

    Py_XINCREF(module);
    module_value_webview$localization = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$localization(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$localization;

    if (value == NULL && include_loaded) {
        value = module_webview$localization;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$localization(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$localization, &module_webview$localization, &module_owner_webview$localization, &module_value_webview$localization, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$localization = {
    "webview.localization", NULL, NULL, NULL, NULL, NULL, &entry_webview, module_code_webview$localization, module_import_webview$localization, &module_webview$localization, &module_owner_webview$localization, module_get_value_webview$localization, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
