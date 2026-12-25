/* Generated code for Python module 'cffi'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi(PyObject *module);
#endif

PyObject *module_cffi;
PyDictObject *moduledict_cffi;

static struct ModuleConstants {
PyObject * const_str_digest_26230c56b988a81cf218daf529832120;
PyObject * const_module_codeobj_940ae08df558882bc448377676acc34d;
PyObject * const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_submodule_search_locations;
PyObject * const_list_cc8e118e059b198af50b284f923babfd_list;
PyObject * const_str_plain_api;
PyObject * const_tuple_str_plain_FFI_tuple;
PyObject * const_str_plain_FFI;
PyObject * const_str_plain_error;
PyObject * const_tuple_5567394af7b6abc138a4a3691ec67957_tuple;
PyObject * const_str_plain_CDefError;
PyObject * const_str_plain_FFIError;
PyObject * const_str_plain_VerificationError;
PyObject * const_str_plain_VerificationMissing;
PyObject * const_tuple_str_plain_PkgConfigError_tuple;
PyObject * const_str_plain_PkgConfigError;
PyObject * const_str_digest_a82fc814eeec953ef21edeb3e82baffa;
PyObject * const_str_plain___version__;
PyObject * const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple;
PyObject * const_str_plain___version_info__;
PyObject * const_str_digest_04dc97e700ba5e02233a6a55b589456e;
PyObject * const_str_plain___version_verifier_modules__;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[24];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_cffi_fc5516458488c03b22190b7f30a75285_bin,
    module_cffi_fc5516458488c03b22190b7f30a75285_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_cffi_fc5516458488c03b22190b7f30a75285_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("cffi"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_26230c56b988a81cf218daf529832120", mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d", mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple", mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list", mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_api", mod_consts.const_str_plain_api);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_api);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_FFI_tuple", mod_consts.const_tuple_str_plain_FFI_tuple);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_FFI_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFI", mod_consts.const_str_plain_FFI);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_plain_FFI);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_error", mod_consts.const_str_plain_error);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_error);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple", mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_CDefError", mod_consts.const_str_plain_CDefError);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_CDefError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFIError", mod_consts.const_str_plain_FFIError);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_FFIError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_VerificationError", mod_consts.const_str_plain_VerificationError);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_VerificationError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_VerificationMissing", mod_consts.const_str_plain_VerificationMissing);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain_VerificationMissing);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_PkgConfigError_tuple", mod_consts.const_tuple_str_plain_PkgConfigError_tuple);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_PkgConfigError_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PkgConfigError", mod_consts.const_str_plain_PkgConfigError);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_PkgConfigError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa", mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___version__", mod_consts.const_str_plain___version__);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain___version__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple", mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___version_info__", mod_consts.const_str_plain___version_info__);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain___version_info__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e", mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___version_verifier_modules__", mod_consts.const_str_plain___version_verifier_modules__);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain___version_verifier_modules__);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_cffi(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_26230c56b988a81cf218daf529832120", mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_str_digest_26230c56b988a81cf218daf529832120) && "mod_consts.const_str_digest_26230c56b988a81cf218daf529832120");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d", mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d) && "mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple", mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple) && "mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations) && "mod_consts.const_str_plain_submodule_search_locations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list", mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list) && "mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_api", mod_consts.const_str_plain_api);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_api) && "mod_consts.const_str_plain_api");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_FFI_tuple", mod_consts.const_tuple_str_plain_FFI_tuple);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_FFI_tuple) && "mod_consts.const_tuple_str_plain_FFI_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFI", mod_consts.const_str_plain_FFI);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_plain_FFI) && "mod_consts.const_str_plain_FFI");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_error", mod_consts.const_str_plain_error);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_error) && "mod_consts.const_str_plain_error");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple", mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple) && "mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_CDefError", mod_consts.const_str_plain_CDefError);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_CDefError) && "mod_consts.const_str_plain_CDefError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFIError", mod_consts.const_str_plain_FFIError);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_FFIError) && "mod_consts.const_str_plain_FFIError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_VerificationError", mod_consts.const_str_plain_VerificationError);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_VerificationError) && "mod_consts.const_str_plain_VerificationError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_VerificationMissing", mod_consts.const_str_plain_VerificationMissing);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain_VerificationMissing) && "mod_consts.const_str_plain_VerificationMissing");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_PkgConfigError_tuple", mod_consts.const_tuple_str_plain_PkgConfigError_tuple);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_PkgConfigError_tuple) && "mod_consts.const_tuple_str_plain_PkgConfigError_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PkgConfigError", mod_consts.const_str_plain_PkgConfigError);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_PkgConfigError) && "mod_consts.const_str_plain_PkgConfigError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa", mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa) && "mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___version__", mod_consts.const_str_plain___version__);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain___version__) && "mod_consts.const_str_plain___version__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple", mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple) && "mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___version_info__", mod_consts.const_str_plain___version_info__);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain___version_info__) && "mod_consts.const_str_plain___version_info__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e", mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e) && "mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___version_verifier_modules__", mod_consts.const_str_plain___version_verifier_modules__);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain___version_verifier_modules__) && "mod_consts.const_str_plain___version_verifier_modules__");
}
#endif

#if 4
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

static PyObject *module_var_accessor_cffi$__path__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___path__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain___path__);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain___path__, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain___path__);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain___path__, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___path__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___path__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___path__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$__path__$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$__path__(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain___path__);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_cffi$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}


extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;



extern void _initCompiledCellType();
extern void _initCompiledGeneratorType(PyThreadState *tstate);
extern void _initCompiledFunctionType();
extern void _initCompiledMethodType();
extern void _initCompiledFrameType();

extern PyTypeObject Nuitka_Loader_Type;

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
extern void registerDillPluginTables(PyThreadState *tstate, char const *module_name, PyMethodDef *reduce_compiled_function, PyMethodDef *create_compiled_function);

static function_impl_code const function_table_cffi[] = {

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

    return Nuitka_Function_GetFunctionState(function, function_table_cffi);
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
        module_cffi,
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
        function_table_cffi,
        sizeof(function_table_cffi) / sizeof(function_impl_code)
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
static char const *module_full_name = "cffi";
#endif

static PyObject *module_code_cffi(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("cffi");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_cffi == module;

    if (module_state_was_set == false && module_cffi != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_cffi);
    }
#endif

    module_cffi = module;
    moduledict_cffi = MODULE_DICT(module_cffi);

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
                "cffi",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_cffi = NULL;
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
        PRINT_STRING("cffi: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("cffi: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("cffi: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_cffi(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_cffi, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !1
    UPDATE_STRING_DICT0(tstate,
        moduledict_cffi,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 1
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_cffi,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_cffi);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_cffi, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_cffi);
    UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_cffi);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *tmp_import_from_1__module = NULL;
struct Nuitka_FrameObject *frame_frame_cffi;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_cffi = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_940ae08df558882bc448377676acc34d, module_filename_obj), module_cffi);

pushFrameStackCompiledFrame(tstate, frame_frame_cffi);
assert(Py_REFCNT(frame_frame_cffi) == 2);

{
PyObject *tmp_assign_source_3;
PyObject *tmp_list_element_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
{
    PyObject *hard_module = Nuitka_ImportModuleEntryValue(tstate, &entry_os);

    if (likely(hard_module != NULL)) {
        tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, hard_module, const_str_plain_path);
        Py_DECREF(hard_module);
    } else {
        tmp_expression_value_1 = NULL;
    }
}

if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_dirname);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);
assert(!(tmp_args_element_value_1 == NULL));
tmp_list_element_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
tmp_assign_source_3 = MAKE_LIST_EMPTY(tstate, 2);
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
PyList_SET_ITEM(tmp_assign_source_3, 0, tmp_list_element_1);
{
    PyObject *hard_module = Nuitka_ImportModuleEntryValue(tstate, &entry_os);

    if (likely(hard_module != NULL)) {
        tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, hard_module, const_str_plain_environ);
        Py_DECREF(hard_module);
    } else {
        tmp_expression_value_2 = NULL;
    }
}

if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
tmp_list_element_1 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_2, mod_consts.const_tuple_71ba792a71192860ef290c38e8c3a3ef_tuple);

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_assign_source_3, 1, tmp_list_element_1);
}
// Exception handling pass through code for list_build:
if (0) {
list_build_exception_1:;
Py_DECREF(tmp_assign_source_3);
goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___path__, tmp_assign_source_3);
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_26230c56b988a81cf218daf529832120);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_cffi$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_cffi$__spec__$infallible(tstate);
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain_has_location, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_ass_attr_target_3;
tmp_ass_attr_value_3 = module_var_accessor_cffi$__path__$checked(tstate, &exception_state);
if (unlikely(tmp_ass_attr_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));




    goto frame_exception_exit_1;
}
tmp_ass_attr_target_3 = module_var_accessor_cffi$__spec__$infallible(tstate);
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain_submodule_search_locations, tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = MAKE_LIST5(tstate, mod_consts.const_list_cc8e118e059b198af50b284f923babfd_list);
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___all__, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_api;
tmp_globals_arg_value_1 = (PyObject *)moduledict_cffi;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_FFI_tuple;
tmp_level_value_1 = const_int_pos_1;
frame_frame_cffi->m_frame.f_lineno = 4;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_cffi,
        mod_consts.const_str_plain_FFI,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_FFI);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain_FFI, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_error;
tmp_globals_arg_value_2 = (PyObject *)moduledict_cffi;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_5567394af7b6abc138a4a3691ec67957_tuple;
tmp_level_value_2 = const_int_pos_1;
frame_frame_cffi->m_frame.f_lineno = 5;
tmp_assign_source_8 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_2;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_2 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_cffi,
        mod_consts.const_str_plain_CDefError,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_CDefError);
}

if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain_CDefError, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_3;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_3 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_cffi,
        mod_consts.const_str_plain_FFIError,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_FFIError);
}

if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_4;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_4 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_cffi,
        mod_consts.const_str_plain_VerificationError,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_VerificationError);
}

if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain_VerificationError, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_import_name_from_5;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_5 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_12 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_cffi,
        mod_consts.const_str_plain_VerificationMissing,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_VerificationMissing);
}

if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain_VerificationMissing, tmp_assign_source_12);
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_import_from_1__module);
CHECK_OBJECT(tmp_import_from_1__module);
Py_DECREF(tmp_import_from_1__module);
tmp_import_from_1__module = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto frame_exception_exit_1;
try_end_1:;
CHECK_OBJECT(tmp_import_from_1__module);
CHECK_OBJECT(tmp_import_from_1__module);
Py_DECREF(tmp_import_from_1__module);
tmp_import_from_1__module = NULL;
{
PyObject *tmp_assign_source_13;
PyObject *tmp_import_name_from_6;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_plain_error;
tmp_globals_arg_value_3 = (PyObject *)moduledict_cffi;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain_PkgConfigError_tuple;
tmp_level_value_3 = const_int_pos_1;
frame_frame_cffi->m_frame.f_lineno = 6;
tmp_import_name_from_6 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_6)) {
    tmp_assign_source_13 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_6,
        (PyObject *)moduledict_cffi,
        mod_consts.const_str_plain_PkgConfigError,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_PkgConfigError);
}

CHECK_OBJECT(tmp_import_name_from_6);
Py_DECREF(tmp_import_name_from_6);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain_PkgConfigError, tmp_assign_source_13);
}


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_cffi);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
{
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = mod_consts.const_str_digest_a82fc814eeec953ef21edeb3e82baffa;
UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain___version__, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
tmp_assign_source_15 = mod_consts.const_tuple_int_pos_2_int_pos_1_int_pos_1_tuple;
UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain___version_info__, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
tmp_assign_source_16 = mod_consts.const_str_digest_04dc97e700ba5e02233a6a55b589456e;
UPDATE_STRING_DICT0(tstate, moduledict_cffi, (Nuitka_StringObject *)mod_consts.const_str_plain___version_verifier_modules__, tmp_assign_source_16);
}

    PGO_onModuleExit("cffi", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_cffi);
    }
#endif

    Py_INCREF(module_cffi);
    return module_cffi;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_cffi = NULL;

        module_set_published_value_cffi(NULL);
    }
#endif
    PGO_onModuleExit("cffi", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}



static PyThreadState *module_owner_cffi = NULL;
static PyObject *module_value_cffi = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi(PyObject *module) {
    PyObject *old_value = module_value_cffi;

    Py_XINCREF(module);
    module_value_cffi = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_cffi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_cffi;

    if (value == NULL && include_loaded) {
        value = module_cffi;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_cffi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_cffi, &module_cffi, &module_owner_cffi, &module_value_cffi, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_cffi = {
    "cffi", NULL, NULL, NULL, NULL, NULL, NULL, module_code_cffi, module_import_cffi, &module_cffi, &module_owner_cffi, module_get_value_cffi, NULL, 0, 0, NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
