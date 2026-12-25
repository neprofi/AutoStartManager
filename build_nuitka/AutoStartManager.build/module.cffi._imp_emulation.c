/* Generated code for Python module 'cffi$_imp_emulation'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$_imp_emulation;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi$_imp_emulation(PyObject *module);
#endif

PyObject *module_cffi$_imp_emulation;
PyDictObject *moduledict_cffi$_imp_emulation;

static struct ModuleConstants {
PyObject * const_codeobj_6173c2542517c4f88e6081d6d350a245;
PyObject * const_str_plain_EXTENSION_SUFFIXES;
PyObject * const_str_plain_SOURCE_SUFFIXES;
PyObject * const_str_plain_BYTECODE_SUFFIXES;
PyObject * const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6;
PyObject * const_str_digest_d72710723ec8de962112ca9ea46ef65c;
PyObject * const_tuple_none_tuple;
PyObject * const_str_digest_5e980b2ba2130d31d097c3a05a92e094;
PyObject * const_str_digest_802d97a8584e66528f40ec5b87c9e84a;
PyObject * const_tuple_str_plain_name_tuple;
PyObject * const_str_plain_detect_encoding;
PyObject * const_str_plain_readline;
PyObject * const_tuple_none_none_none_tuple;
PyObject * const_tuple_str_plain_encoding_tuple;
PyObject * const_codeobj_b65faae070a4f656d9909654e4cb42aa;
PyObject * const_str_plain_ExtensionFileLoader;
PyObject * const_str_plain_ModuleSpec;
PyObject * const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple;
PyObject * const_str_digest_16643f3b7ce88710860126ac786a9794;
PyObject * const_module_codeobj_42587314a903fe0d149aaf31be48de07;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_imp;
PyObject * const_tuple_str_chr_42_tuple;
PyObject * const_str_plain__imp;
PyObject * const_tuple_e06d737acb096156d5e08427309c9c61_tuple;
PyObject * const_str_plain_acquire_lock;
PyObject * const_str_plain_release_lock;
PyObject * const_str_plain_is_builtin;
PyObject * const_str_plain_is_frozen;
PyObject * const_str_digest_edc2ee5edc6694eea3950a1a378b94a6;
PyObject * const_tuple_str_plain__load_tuple;
PyObject * const_str_plain__load;
PyObject * const_str_plain_machinery;
PyObject * const_str_plain_os;
PyObject * const_str_plain_sys;
PyObject * const_str_plain_tokenize;
PyObject * const_str_plain_SEARCH_ERROR;
PyObject * const_str_plain_PY_SOURCE;
PyObject * const_int_pos_2;
PyObject * const_str_plain_PY_COMPILED;
PyObject * const_int_pos_3;
PyObject * const_str_plain_C_EXTENSION;
PyObject * const_int_pos_4;
PyObject * const_str_plain_PY_RESOURCE;
PyObject * const_int_pos_5;
PyObject * const_str_plain_PKG_DIRECTORY;
PyObject * const_int_pos_6;
PyObject * const_str_plain_C_BUILTIN;
PyObject * const_int_pos_7;
PyObject * const_str_plain_PY_FROZEN;
PyObject * const_int_pos_8;
PyObject * const_str_plain_PY_CODERESOURCE;
PyObject * const_int_pos_9;
PyObject * const_str_plain_IMP_HOOK;
PyObject * const_str_plain_get_suffixes;
PyObject * const_str_plain_find_module;
PyObject * const_str_plain_load_dynamic;
PyObject * const_str_plain_ImportError;
PyObject * const_str_plain_RuntimeError;
PyObject * const_str_plain_TypeError;
PyObject * const_str_plain_isinstance;
PyObject * const_str_plain_list;
PyObject * const_str_plain_str;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[64];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_cffi__imp_emulation_c044bf38de1a9c59e7bd06a1ecc93b7f_bin,
    module_cffi__imp_emulation_c044bf38de1a9c59e7bd06a1ecc93b7f_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_cffi__imp_emulation_c044bf38de1a9c59e7bd06a1ecc93b7f_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("cffi._imp_emulation"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245", mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_EXTENSION_SUFFIXES", mod_consts.const_str_plain_EXTENSION_SUFFIXES);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_EXTENSION_SUFFIXES);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_SOURCE_SUFFIXES", mod_consts.const_str_plain_SOURCE_SUFFIXES);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_SOURCE_SUFFIXES);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_BYTECODE_SUFFIXES", mod_consts.const_str_plain_BYTECODE_SUFFIXES);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_BYTECODE_SUFFIXES);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6", mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c", mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094", mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a", mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_name_tuple", mod_consts.const_tuple_str_plain_name_tuple);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_name_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_detect_encoding", mod_consts.const_str_plain_detect_encoding);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_detect_encoding);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_readline", mod_consts.const_str_plain_readline);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_plain_readline);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_none_tuple", mod_consts.const_tuple_none_none_none_tuple);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_tuple_none_none_none_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_encoding_tuple", mod_consts.const_tuple_str_plain_encoding_tuple);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_encoding_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa", mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ExtensionFileLoader", mod_consts.const_str_plain_ExtensionFileLoader);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain_ExtensionFileLoader);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ModuleSpec", mod_consts.const_str_plain_ModuleSpec);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_ModuleSpec);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple", mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794", mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07", mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_imp", mod_consts.const_str_plain_imp);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_imp);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_chr_42_tuple", mod_consts.const_tuple_str_chr_42_tuple);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_tuple_str_chr_42_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__imp", mod_consts.const_str_plain__imp);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain__imp);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple", mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_acquire_lock", mod_consts.const_str_plain_acquire_lock);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain_acquire_lock);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_release_lock", mod_consts.const_str_plain_release_lock);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_release_lock);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_builtin", mod_consts.const_str_plain_is_builtin);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_is_builtin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_frozen", mod_consts.const_str_plain_is_frozen);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_is_frozen);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6", mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__load_tuple", mod_consts.const_tuple_str_plain__load_tuple);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__load_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__load", mod_consts.const_str_plain__load);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain__load);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_machinery", mod_consts.const_str_plain_machinery);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain_machinery);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_os);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_sys);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_tokenize", mod_consts.const_str_plain_tokenize);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_tokenize);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_SEARCH_ERROR", mod_consts.const_str_plain_SEARCH_ERROR);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_SEARCH_ERROR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_SOURCE", mod_consts.const_str_plain_PY_SOURCE);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_PY_SOURCE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_2", mod_consts.const_int_pos_2);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_int_pos_2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_COMPILED", mod_consts.const_str_plain_PY_COMPILED);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_PY_COMPILED);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_3", mod_consts.const_int_pos_3);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_int_pos_3);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_C_EXTENSION", mod_consts.const_str_plain_C_EXTENSION);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_C_EXTENSION);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_4", mod_consts.const_int_pos_4);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_int_pos_4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_RESOURCE", mod_consts.const_str_plain_PY_RESOURCE);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_plain_PY_RESOURCE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_5", mod_consts.const_int_pos_5);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_int_pos_5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PKG_DIRECTORY", mod_consts.const_str_plain_PKG_DIRECTORY);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_PKG_DIRECTORY);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_6", mod_consts.const_int_pos_6);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_int_pos_6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_C_BUILTIN", mod_consts.const_str_plain_C_BUILTIN);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_C_BUILTIN);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_7", mod_consts.const_int_pos_7);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_int_pos_7);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_FROZEN", mod_consts.const_str_plain_PY_FROZEN);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_PY_FROZEN);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_8", mod_consts.const_int_pos_8);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_int_pos_8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_CODERESOURCE", mod_consts.const_str_plain_PY_CODERESOURCE);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain_PY_CODERESOURCE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_9", mod_consts.const_int_pos_9);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_int_pos_9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_IMP_HOOK", mod_consts.const_str_plain_IMP_HOOK);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_IMP_HOOK);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_suffixes", mod_consts.const_str_plain_get_suffixes);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_suffixes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_module", mod_consts.const_str_plain_find_module);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_module);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_dynamic", mod_consts.const_str_plain_load_dynamic);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_plain_load_dynamic);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ImportError", mod_consts.const_str_plain_ImportError);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_plain_ImportError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeError", mod_consts.const_str_plain_RuntimeError);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TypeError", mod_consts.const_str_plain_TypeError);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_str_plain_TypeError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_isinstance", mod_consts.const_str_plain_isinstance);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_str_plain_isinstance);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_list", mod_consts.const_str_plain_list);
mod_consts_hash[62] = DEEP_HASH(tstate, mod_consts.const_str_plain_list);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_str", mod_consts.const_str_plain_str);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_str_plain_str);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_cffi$_imp_emulation(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245", mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245) && "mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_EXTENSION_SUFFIXES", mod_consts.const_str_plain_EXTENSION_SUFFIXES);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_EXTENSION_SUFFIXES) && "mod_consts.const_str_plain_EXTENSION_SUFFIXES");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_SOURCE_SUFFIXES", mod_consts.const_str_plain_SOURCE_SUFFIXES);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_SOURCE_SUFFIXES) && "mod_consts.const_str_plain_SOURCE_SUFFIXES");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_BYTECODE_SUFFIXES", mod_consts.const_str_plain_BYTECODE_SUFFIXES);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_BYTECODE_SUFFIXES) && "mod_consts.const_str_plain_BYTECODE_SUFFIXES");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6", mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6) && "mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c", mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c) && "mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple) && "mod_consts.const_tuple_none_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094", mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094) && "mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a", mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a) && "mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_name_tuple", mod_consts.const_tuple_str_plain_name_tuple);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_name_tuple) && "mod_consts.const_tuple_str_plain_name_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_detect_encoding", mod_consts.const_str_plain_detect_encoding);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_detect_encoding) && "mod_consts.const_str_plain_detect_encoding");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_readline", mod_consts.const_str_plain_readline);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_plain_readline) && "mod_consts.const_str_plain_readline");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_none_tuple", mod_consts.const_tuple_none_none_none_tuple);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_tuple_none_none_none_tuple) && "mod_consts.const_tuple_none_none_none_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_encoding_tuple", mod_consts.const_tuple_str_plain_encoding_tuple);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_encoding_tuple) && "mod_consts.const_tuple_str_plain_encoding_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa", mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa) && "mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ExtensionFileLoader", mod_consts.const_str_plain_ExtensionFileLoader);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain_ExtensionFileLoader) && "mod_consts.const_str_plain_ExtensionFileLoader");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ModuleSpec", mod_consts.const_str_plain_ModuleSpec);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_ModuleSpec) && "mod_consts.const_str_plain_ModuleSpec");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple", mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple) && "mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794", mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794) && "mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07", mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07) && "mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_imp", mod_consts.const_str_plain_imp);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_imp) && "mod_consts.const_str_plain_imp");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_chr_42_tuple", mod_consts.const_tuple_str_chr_42_tuple);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_tuple_str_chr_42_tuple) && "mod_consts.const_tuple_str_chr_42_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__imp", mod_consts.const_str_plain__imp);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain__imp) && "mod_consts.const_str_plain__imp");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple", mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple) && "mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_acquire_lock", mod_consts.const_str_plain_acquire_lock);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain_acquire_lock) && "mod_consts.const_str_plain_acquire_lock");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_release_lock", mod_consts.const_str_plain_release_lock);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_release_lock) && "mod_consts.const_str_plain_release_lock");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_builtin", mod_consts.const_str_plain_is_builtin);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_is_builtin) && "mod_consts.const_str_plain_is_builtin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_frozen", mod_consts.const_str_plain_is_frozen);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_is_frozen) && "mod_consts.const_str_plain_is_frozen");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6", mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6) && "mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__load_tuple", mod_consts.const_tuple_str_plain__load_tuple);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__load_tuple) && "mod_consts.const_tuple_str_plain__load_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__load", mod_consts.const_str_plain__load);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain__load) && "mod_consts.const_str_plain__load");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_machinery", mod_consts.const_str_plain_machinery);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain_machinery) && "mod_consts.const_str_plain_machinery");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_os) && "mod_consts.const_str_plain_os");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_sys) && "mod_consts.const_str_plain_sys");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_tokenize", mod_consts.const_str_plain_tokenize);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_tokenize) && "mod_consts.const_str_plain_tokenize");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_SEARCH_ERROR", mod_consts.const_str_plain_SEARCH_ERROR);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_SEARCH_ERROR) && "mod_consts.const_str_plain_SEARCH_ERROR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_SOURCE", mod_consts.const_str_plain_PY_SOURCE);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_PY_SOURCE) && "mod_consts.const_str_plain_PY_SOURCE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_2", mod_consts.const_int_pos_2);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_int_pos_2) && "mod_consts.const_int_pos_2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_COMPILED", mod_consts.const_str_plain_PY_COMPILED);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_PY_COMPILED) && "mod_consts.const_str_plain_PY_COMPILED");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_3", mod_consts.const_int_pos_3);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_int_pos_3) && "mod_consts.const_int_pos_3");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_C_EXTENSION", mod_consts.const_str_plain_C_EXTENSION);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_C_EXTENSION) && "mod_consts.const_str_plain_C_EXTENSION");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_4", mod_consts.const_int_pos_4);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_int_pos_4) && "mod_consts.const_int_pos_4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_RESOURCE", mod_consts.const_str_plain_PY_RESOURCE);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_plain_PY_RESOURCE) && "mod_consts.const_str_plain_PY_RESOURCE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_5", mod_consts.const_int_pos_5);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_int_pos_5) && "mod_consts.const_int_pos_5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PKG_DIRECTORY", mod_consts.const_str_plain_PKG_DIRECTORY);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_PKG_DIRECTORY) && "mod_consts.const_str_plain_PKG_DIRECTORY");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_6", mod_consts.const_int_pos_6);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_int_pos_6) && "mod_consts.const_int_pos_6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_C_BUILTIN", mod_consts.const_str_plain_C_BUILTIN);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_C_BUILTIN) && "mod_consts.const_str_plain_C_BUILTIN");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_7", mod_consts.const_int_pos_7);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_int_pos_7) && "mod_consts.const_int_pos_7");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_FROZEN", mod_consts.const_str_plain_PY_FROZEN);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_PY_FROZEN) && "mod_consts.const_str_plain_PY_FROZEN");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_8", mod_consts.const_int_pos_8);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_int_pos_8) && "mod_consts.const_int_pos_8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PY_CODERESOURCE", mod_consts.const_str_plain_PY_CODERESOURCE);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain_PY_CODERESOURCE) && "mod_consts.const_str_plain_PY_CODERESOURCE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_9", mod_consts.const_int_pos_9);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_int_pos_9) && "mod_consts.const_int_pos_9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_IMP_HOOK", mod_consts.const_str_plain_IMP_HOOK);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_IMP_HOOK) && "mod_consts.const_str_plain_IMP_HOOK");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_suffixes", mod_consts.const_str_plain_get_suffixes);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_suffixes) && "mod_consts.const_str_plain_get_suffixes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_module", mod_consts.const_str_plain_find_module);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_module) && "mod_consts.const_str_plain_find_module");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_dynamic", mod_consts.const_str_plain_load_dynamic);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_plain_load_dynamic) && "mod_consts.const_str_plain_load_dynamic");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ImportError", mod_consts.const_str_plain_ImportError);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_plain_ImportError) && "mod_consts.const_str_plain_ImportError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeError", mod_consts.const_str_plain_RuntimeError);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeError) && "mod_consts.const_str_plain_RuntimeError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TypeError", mod_consts.const_str_plain_TypeError);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_str_plain_TypeError) && "mod_consts.const_str_plain_TypeError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_isinstance", mod_consts.const_str_plain_isinstance);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_str_plain_isinstance) && "mod_consts.const_str_plain_isinstance");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_list", mod_consts.const_str_plain_list);
assert(mod_consts_hash[62] == DEEP_HASH(tstate, mod_consts.const_str_plain_list) && "mod_consts.const_str_plain_list");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_str", mod_consts.const_str_plain_str);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_str_plain_str) && "mod_consts.const_str_plain_str");
}
#endif

#if 46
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

static PyObject *module_var_accessor_cffi$_imp_emulation$C_BUILTIN(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_C_BUILTIN);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_C_BUILTIN, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_C_BUILTIN);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_C_BUILTIN, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$C_BUILTIN$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$C_BUILTIN(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_C_BUILTIN);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$C_EXTENSION(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_C_EXTENSION);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_C_EXTENSION, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_C_EXTENSION);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_C_EXTENSION, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$C_EXTENSION$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$C_EXTENSION(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_C_EXTENSION);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$ImportError(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_ImportError);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ImportError);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ImportError, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ImportError);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ImportError, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_ImportError);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_ImportError);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ImportError);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_ImportError);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ImportError);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$ImportError$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$ImportError(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_ImportError);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PKG_DIRECTORY(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PKG_DIRECTORY);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PKG_DIRECTORY, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PKG_DIRECTORY);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PKG_DIRECTORY, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PKG_DIRECTORY$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$PKG_DIRECTORY(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_PKG_DIRECTORY);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PY_COMPILED(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PY_COMPILED);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PY_COMPILED, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PY_COMPILED);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PY_COMPILED, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PY_COMPILED$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$PY_COMPILED(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_PY_COMPILED);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PY_FROZEN(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PY_FROZEN);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PY_FROZEN, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PY_FROZEN);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PY_FROZEN, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PY_FROZEN$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$PY_FROZEN(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_PY_FROZEN);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PY_SOURCE(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PY_SOURCE);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PY_SOURCE, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_PY_SOURCE);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_PY_SOURCE, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$PY_SOURCE$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$PY_SOURCE(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_PY_SOURCE);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$RuntimeError(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeError);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_RuntimeError);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_RuntimeError, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_RuntimeError);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_RuntimeError, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeError);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeError);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeError);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeError);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeError);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$RuntimeError$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$RuntimeError(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_RuntimeError);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$TypeError(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_TypeError);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_TypeError);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_TypeError, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_TypeError);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_TypeError, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_TypeError);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_TypeError);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_TypeError);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_TypeError);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_TypeError);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$TypeError$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$TypeError(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_TypeError);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$_load(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain__load);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__load);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__load, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__load);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__load, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain__load);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain__load);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__load);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain__load);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__load);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$_load$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$_load(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__load);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$get_suffixes(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_get_suffixes);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_get_suffixes, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_get_suffixes);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_get_suffixes, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$get_suffixes$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$get_suffixes(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_get_suffixes);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$is_builtin(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_is_builtin);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_is_builtin, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_is_builtin);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_is_builtin, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$is_builtin$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$is_builtin(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_is_builtin);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$is_frozen(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_is_frozen);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_is_frozen, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_is_frozen);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_is_frozen, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$is_frozen$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$is_frozen(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_is_frozen);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$isinstance(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_isinstance);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_isinstance);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_isinstance, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_isinstance);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_isinstance, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_isinstance);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_isinstance);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_isinstance);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_isinstance);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_isinstance);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$isinstance$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$isinstance(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_isinstance);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$list(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_list);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_list);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_list, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_list);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_list, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_list);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_list);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_list);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_list);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_list);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$list$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$list(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_list);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$machinery(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_machinery);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_machinery, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_machinery);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_machinery, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$machinery$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$machinery(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_machinery);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$open(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_open);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain_open);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain_open, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain_open);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain_open, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_open);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_open);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain_open);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_open);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain_open);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$open$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$open(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain_open);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$os(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_os);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_os);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_os, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_os);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_os, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_os);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_os);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_os);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_os);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_os);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$os$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$os(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_os);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$str(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_str);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_str);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_str, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_str);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_str, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_str);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_str);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_str);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_str);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_str);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$str$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$str(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_str);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$sys(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_sys);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_sys);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_sys, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_sys);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_sys, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_sys);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_sys);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_sys);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_sys);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_sys);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$sys$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$sys(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_sys);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$tokenize(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_tokenize);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_tokenize, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_tokenize);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_tokenize, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$tokenize$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$tokenize(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_tokenize);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$_imp_emulation$type(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$_imp_emulation->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$_imp_emulation->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_type);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$_imp_emulation->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain_type);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain_type, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain_type);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain_type, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_type);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_type);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain_type);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain_type);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain_type);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$_imp_emulation$type$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$_imp_emulation$type(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain_type);
    }

    return result;
}


static PyObject *MAKE_FUNCTION_cffi$_imp_emulation$$$function__1_get_suffixes(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_cffi$_imp_emulation$$$function__2_find_module(PyThreadState *tstate, PyObject *defaults);


static PyObject *MAKE_FUNCTION_cffi$_imp_emulation$$$function__3_load_dynamic(PyThreadState *tstate, PyObject *defaults);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_importlib$machinery;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern char const * const type_description_ooo;

extern char const * const type_description_ooooo;

extern char const * const type_description_oooooooooooo;

struct cffi$_imp_emulation$$$function__1_get_suffixes_locals {
PyObject *var_extensions;
PyObject *var_source;
PyObject *var_bytecode;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$_imp_emulation$$$function__1_get_suffixes(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$_imp_emulation$$$function__1_get_suffixes_locals local_vars_cffi$_imp_emulation$$$function__1_get_suffixes;
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions = NULL;
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source = NULL;
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode = NULL;
PyObject *outline_0_var_s = NULL;
PyObject *outline_1_var_s = NULL;
PyObject *outline_2_var_s = NULL;
PyObject *tmp_listcomp_1__$0 = NULL;
PyObject *tmp_listcomp_1__contraction = NULL;
PyObject *tmp_listcomp_1__iter_value_0 = NULL;
PyObject *tmp_listcomp_2__$0 = NULL;
PyObject *tmp_listcomp_2__contraction = NULL;
PyObject *tmp_listcomp_2__iter_value_0 = NULL;
PyObject *tmp_listcomp_3__$0 = NULL;
PyObject *tmp_listcomp_3__contraction = NULL;
PyObject *tmp_listcomp_3__iter_value_0 = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
NUITKA_MAY_BE_UNUSED int exception_lineno_2 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
NUITKA_MAY_BE_UNUSED int exception_lineno_3 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes;

cache_claim_frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes, &frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);

if (cache_claim_frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245, module_filename_obj), module_cffi$_imp_emulation, sizeof(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes), NULL);
} else if (frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes == NULL) {
    frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245, module_filename_obj), module_cffi$_imp_emulation, sizeof(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes, frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);
assert(Py_REFCNT(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes) == 2);

{
PyObject *tmp_assign_source_1;
{
PyObject *tmp_assign_source_2;
PyObject *tmp_iter_arg_1;
PyObject *tmp_expression_value_1;
tmp_expression_value_1 = module_var_accessor_cffi$_imp_emulation$machinery$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 33;
    goto try_except_handler_2;
}
tmp_iter_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_EXTENSION_SUFFIXES);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 34;
    goto try_except_handler_2;
}
tmp_assign_source_2 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 34;
    goto try_except_handler_2;
}
assert(tmp_listcomp_1__$0 == NULL);
tmp_listcomp_1__$0 = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
tmp_assign_source_3 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_1__contraction == NULL);
tmp_listcomp_1__contraction = tmp_assign_source_3;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_4;
CHECK_OBJECT(tmp_listcomp_1__$0);
tmp_next_source_1 = tmp_listcomp_1__$0;
tmp_assign_source_4 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_4 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_1 = 33;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = tmp_listcomp_1__iter_value_0;
    tmp_listcomp_1__iter_value_0 = tmp_assign_source_4;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_5;
CHECK_OBJECT(tmp_listcomp_1__iter_value_0);
tmp_assign_source_5 = tmp_listcomp_1__iter_value_0;
{
    PyObject *old = outline_0_var_s;
    outline_0_var_s = tmp_assign_source_5;
    Py_INCREF(outline_0_var_s);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_append_list_1;
PyObject *tmp_append_value_1;
PyObject *tmp_tuple_element_1;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_append_list_1 = tmp_listcomp_1__contraction;
CHECK_OBJECT(outline_0_var_s);
tmp_tuple_element_1 = outline_0_var_s;
tmp_append_value_1 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_append_value_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = const_str_plain_rb;
PyTuple_SET_ITEM0(tmp_append_value_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = module_var_accessor_cffi$_imp_emulation$C_EXTENSION$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 33;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM0(tmp_append_value_1, 2, tmp_tuple_element_1);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_append_value_1);
goto try_except_handler_3;
}
tmp_result = LIST_APPEND1(tmp_append_list_1, tmp_append_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 33;
    goto try_except_handler_3;
}
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 33;
    goto try_except_handler_3;
}
goto loop_start_1;
loop_end_1:;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_assign_source_1 = tmp_listcomp_1__contraction;
Py_INCREF(tmp_assign_source_1);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
CHECK_OBJECT(tmp_listcomp_1__$0);
CHECK_OBJECT(tmp_listcomp_1__$0);
Py_DECREF(tmp_listcomp_1__$0);
tmp_listcomp_1__$0 = NULL;
CHECK_OBJECT(tmp_listcomp_1__contraction);
CHECK_OBJECT(tmp_listcomp_1__contraction);
Py_DECREF(tmp_listcomp_1__contraction);
tmp_listcomp_1__contraction = NULL;
Py_XDECREF(tmp_listcomp_1__iter_value_0);
tmp_listcomp_1__iter_value_0 = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_listcomp_1__$0);
CHECK_OBJECT(tmp_listcomp_1__$0);
Py_DECREF(tmp_listcomp_1__$0);
tmp_listcomp_1__$0 = NULL;
CHECK_OBJECT(tmp_listcomp_1__contraction);
CHECK_OBJECT(tmp_listcomp_1__contraction);
Py_DECREF(tmp_listcomp_1__contraction);
tmp_listcomp_1__contraction = NULL;
Py_XDECREF(tmp_listcomp_1__iter_value_0);
tmp_listcomp_1__iter_value_0 = NULL;
exception_state = exception_keeper_name_1;
exception_lineno_1 = exception_keeper_lineno_1;

goto try_except_handler_2;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_2:;
Py_XDECREF(outline_0_var_s);
outline_0_var_s = NULL;
goto outline_result_1;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_0_var_s);
outline_0_var_s = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto frame_exception_exit_1;
outline_result_1:;
assert(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions == NULL);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_6;
{
PyObject *tmp_assign_source_7;
PyObject *tmp_iter_arg_2;
PyObject *tmp_expression_value_2;
tmp_expression_value_2 = module_var_accessor_cffi$_imp_emulation$machinery$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 35;
    goto try_except_handler_4;
}
tmp_iter_arg_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_SOURCE_SUFFIXES);
if (tmp_iter_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 35;
    goto try_except_handler_4;
}
tmp_assign_source_7 = MAKE_ITERATOR(tstate, tmp_iter_arg_2);
CHECK_OBJECT(tmp_iter_arg_2);
Py_DECREF(tmp_iter_arg_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 35;
    goto try_except_handler_4;
}
assert(tmp_listcomp_2__$0 == NULL);
tmp_listcomp_2__$0 = tmp_assign_source_7;
}
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_2__contraction == NULL);
tmp_listcomp_2__contraction = tmp_assign_source_8;
}
loop_start_2:;
{
PyObject *tmp_next_source_2;
PyObject *tmp_assign_source_9;
CHECK_OBJECT(tmp_listcomp_2__$0);
tmp_next_source_2 = tmp_listcomp_2__$0;
tmp_assign_source_9 = ITERATOR_NEXT_ITERATOR(tmp_next_source_2);
if (tmp_assign_source_9 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_2;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_2 = 35;
        goto try_except_handler_5;
    }
}

{
    PyObject *old = tmp_listcomp_2__iter_value_0;
    tmp_listcomp_2__iter_value_0 = tmp_assign_source_9;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_10;
CHECK_OBJECT(tmp_listcomp_2__iter_value_0);
tmp_assign_source_10 = tmp_listcomp_2__iter_value_0;
{
    PyObject *old = outline_1_var_s;
    outline_1_var_s = tmp_assign_source_10;
    Py_INCREF(outline_1_var_s);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_append_list_2;
PyObject *tmp_append_value_2;
PyObject *tmp_tuple_element_2;
CHECK_OBJECT(tmp_listcomp_2__contraction);
tmp_append_list_2 = tmp_listcomp_2__contraction;
CHECK_OBJECT(outline_1_var_s);
tmp_tuple_element_2 = outline_1_var_s;
tmp_append_value_2 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_append_value_2, 0, tmp_tuple_element_2);
tmp_tuple_element_2 = const_str_plain_r;
PyTuple_SET_ITEM0(tmp_append_value_2, 1, tmp_tuple_element_2);
tmp_tuple_element_2 = module_var_accessor_cffi$_imp_emulation$PY_SOURCE$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 35;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM0(tmp_append_value_2, 2, tmp_tuple_element_2);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_append_value_2);
goto try_except_handler_5;
}
tmp_result = LIST_APPEND1(tmp_append_list_2, tmp_append_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 35;
    goto try_except_handler_5;
}
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 35;
    goto try_except_handler_5;
}
goto loop_start_2;
loop_end_2:;
CHECK_OBJECT(tmp_listcomp_2__contraction);
tmp_assign_source_6 = tmp_listcomp_2__contraction;
Py_INCREF(tmp_assign_source_6);
goto try_return_handler_5;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_5:;
CHECK_OBJECT(tmp_listcomp_2__$0);
CHECK_OBJECT(tmp_listcomp_2__$0);
Py_DECREF(tmp_listcomp_2__$0);
tmp_listcomp_2__$0 = NULL;
CHECK_OBJECT(tmp_listcomp_2__contraction);
CHECK_OBJECT(tmp_listcomp_2__contraction);
Py_DECREF(tmp_listcomp_2__contraction);
tmp_listcomp_2__contraction = NULL;
Py_XDECREF(tmp_listcomp_2__iter_value_0);
tmp_listcomp_2__iter_value_0 = NULL;
goto try_return_handler_4;
try_except_handler_5:;
exception_keeper_lineno_3 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_listcomp_2__$0);
CHECK_OBJECT(tmp_listcomp_2__$0);
Py_DECREF(tmp_listcomp_2__$0);
tmp_listcomp_2__$0 = NULL;
CHECK_OBJECT(tmp_listcomp_2__contraction);
CHECK_OBJECT(tmp_listcomp_2__contraction);
Py_DECREF(tmp_listcomp_2__contraction);
tmp_listcomp_2__contraction = NULL;
Py_XDECREF(tmp_listcomp_2__iter_value_0);
tmp_listcomp_2__iter_value_0 = NULL;
exception_state = exception_keeper_name_3;
exception_lineno_2 = exception_keeper_lineno_3;

goto try_except_handler_4;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_4:;
Py_XDECREF(outline_1_var_s);
outline_1_var_s = NULL;
goto outline_result_2;
try_except_handler_4:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_1_var_s);
outline_1_var_s = NULL;
exception_state = exception_keeper_name_4;
exception_lineno_2 = exception_keeper_lineno_4;

goto outline_exception_2;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_2:;
exception_lineno = exception_lineno_2;
goto frame_exception_exit_1;
outline_result_2:;
assert(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source == NULL);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source = tmp_assign_source_6;
}
{
PyObject *tmp_assign_source_11;
{
PyObject *tmp_assign_source_12;
PyObject *tmp_iter_arg_3;
PyObject *tmp_expression_value_3;
tmp_expression_value_3 = module_var_accessor_cffi$_imp_emulation$machinery$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 36;
    goto try_except_handler_6;
}
tmp_iter_arg_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_BYTECODE_SUFFIXES);
if (tmp_iter_arg_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_3 = 36;
    goto try_except_handler_6;
}
tmp_assign_source_12 = MAKE_ITERATOR(tstate, tmp_iter_arg_3);
CHECK_OBJECT(tmp_iter_arg_3);
Py_DECREF(tmp_iter_arg_3);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_3 = 36;
    goto try_except_handler_6;
}
assert(tmp_listcomp_3__$0 == NULL);
tmp_listcomp_3__$0 = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
tmp_assign_source_13 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_3__contraction == NULL);
tmp_listcomp_3__contraction = tmp_assign_source_13;
}
loop_start_3:;
{
PyObject *tmp_next_source_3;
PyObject *tmp_assign_source_14;
CHECK_OBJECT(tmp_listcomp_3__$0);
tmp_next_source_3 = tmp_listcomp_3__$0;
tmp_assign_source_14 = ITERATOR_NEXT_ITERATOR(tmp_next_source_3);
if (tmp_assign_source_14 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_3;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_3 = 36;
        goto try_except_handler_7;
    }
}

{
    PyObject *old = tmp_listcomp_3__iter_value_0;
    tmp_listcomp_3__iter_value_0 = tmp_assign_source_14;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_15;
CHECK_OBJECT(tmp_listcomp_3__iter_value_0);
tmp_assign_source_15 = tmp_listcomp_3__iter_value_0;
{
    PyObject *old = outline_2_var_s;
    outline_2_var_s = tmp_assign_source_15;
    Py_INCREF(outline_2_var_s);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_append_list_3;
PyObject *tmp_append_value_3;
PyObject *tmp_tuple_element_3;
CHECK_OBJECT(tmp_listcomp_3__contraction);
tmp_append_list_3 = tmp_listcomp_3__contraction;
CHECK_OBJECT(outline_2_var_s);
tmp_tuple_element_3 = outline_2_var_s;
tmp_append_value_3 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_append_value_3, 0, tmp_tuple_element_3);
tmp_tuple_element_3 = const_str_plain_rb;
PyTuple_SET_ITEM0(tmp_append_value_3, 1, tmp_tuple_element_3);
tmp_tuple_element_3 = module_var_accessor_cffi$_imp_emulation$PY_COMPILED$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 36;
    goto tuple_build_exception_3;
}
PyTuple_SET_ITEM0(tmp_append_value_3, 2, tmp_tuple_element_3);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_3:;
Py_DECREF(tmp_append_value_3);
goto try_except_handler_7;
}
tmp_result = LIST_APPEND1(tmp_append_list_3, tmp_append_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_3 = 36;
    goto try_except_handler_7;
}
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_3 = 36;
    goto try_except_handler_7;
}
goto loop_start_3;
loop_end_3:;
CHECK_OBJECT(tmp_listcomp_3__contraction);
tmp_assign_source_11 = tmp_listcomp_3__contraction;
Py_INCREF(tmp_assign_source_11);
goto try_return_handler_7;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_7:;
CHECK_OBJECT(tmp_listcomp_3__$0);
CHECK_OBJECT(tmp_listcomp_3__$0);
Py_DECREF(tmp_listcomp_3__$0);
tmp_listcomp_3__$0 = NULL;
CHECK_OBJECT(tmp_listcomp_3__contraction);
CHECK_OBJECT(tmp_listcomp_3__contraction);
Py_DECREF(tmp_listcomp_3__contraction);
tmp_listcomp_3__contraction = NULL;
Py_XDECREF(tmp_listcomp_3__iter_value_0);
tmp_listcomp_3__iter_value_0 = NULL;
goto try_return_handler_6;
try_except_handler_7:;
exception_keeper_lineno_5 = exception_lineno_3;
exception_lineno_3 = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_listcomp_3__$0);
CHECK_OBJECT(tmp_listcomp_3__$0);
Py_DECREF(tmp_listcomp_3__$0);
tmp_listcomp_3__$0 = NULL;
CHECK_OBJECT(tmp_listcomp_3__contraction);
CHECK_OBJECT(tmp_listcomp_3__contraction);
Py_DECREF(tmp_listcomp_3__contraction);
tmp_listcomp_3__contraction = NULL;
Py_XDECREF(tmp_listcomp_3__iter_value_0);
tmp_listcomp_3__iter_value_0 = NULL;
exception_state = exception_keeper_name_5;
exception_lineno_3 = exception_keeper_lineno_5;

goto try_except_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
Py_XDECREF(outline_2_var_s);
outline_2_var_s = NULL;
goto outline_result_3;
try_except_handler_6:;
exception_keeper_lineno_6 = exception_lineno_3;
exception_lineno_3 = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_2_var_s);
outline_2_var_s = NULL;
exception_state = exception_keeper_name_6;
exception_lineno_3 = exception_keeper_lineno_6;

goto outline_exception_3;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_3:;
exception_lineno = exception_lineno_3;
goto frame_exception_exit_1;
outline_result_3:;
assert(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode == NULL);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode = tmp_assign_source_11;
}
{
PyObject *tmp_add_expr_left_1;
PyObject *tmp_add_expr_right_1;
PyObject *tmp_add_expr_left_2;
PyObject *tmp_add_expr_right_2;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions);
tmp_add_expr_left_2 = local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source);
tmp_add_expr_right_2 = local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source;
tmp_add_expr_left_1 = BINARY_OPERATION_ADD_OBJECT_OBJECT_OBJECT(tmp_add_expr_left_2, tmp_add_expr_right_2);
if (tmp_add_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode);
tmp_add_expr_right_1 = local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode;
tmp_return_value = BINARY_OPERATION_ADD_OBJECT_OBJECT_OBJECT(tmp_add_expr_left_1, tmp_add_expr_right_1);
CHECK_OBJECT(tmp_add_expr_left_1);
Py_DECREF(tmp_add_expr_left_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$_imp_emulation$$$function__1_get_suffixes_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes) = local_vars_cffi$_imp_emulation$$$function__1_get_suffixes;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);

assertFrameObject(frame_frame_cffi$_imp_emulation$$$function__1_get_suffixes);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions = NULL;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source = NULL;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_7 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_extensions = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_source = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode);
local_vars_cffi$_imp_emulation$$$function__1_get_suffixes.var_bytecode = NULL;
exception_state = exception_keeper_name_7;
exception_lineno = exception_keeper_lineno_7;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:


   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct cffi$_imp_emulation$$$function__2_find_module_locals {
PyObject *par_name;
PyObject *par_path;
PyObject *var_entry;
PyObject *var_package_directory;
PyObject *var_suffix;
PyObject *var_package_file_name;
PyObject *var_file_path;
PyObject *var_mode;
PyObject *var_type_;
PyObject *var_file_name;
PyObject *var_encoding;
PyObject *var_file;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$_imp_emulation$$$function__2_find_module(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$_imp_emulation$$$function__2_find_module_locals local_vars_cffi$_imp_emulation$$$function__2_find_module;
local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name = python_pars[0];
local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path = python_pars[1];
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_ = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding = NULL;
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file = NULL;
nuitka_bool tmp_for_loop_1__break_indicator = NUITKA_BOOL_UNASSIGNED;
PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
PyObject *tmp_for_loop_2__for_iterator = NULL;
PyObject *tmp_for_loop_2__iter_value = NULL;
nuitka_bool tmp_for_loop_3__break_indicator = NUITKA_BOOL_UNASSIGNED;
PyObject *tmp_for_loop_3__for_iterator = NULL;
PyObject *tmp_for_loop_3__iter_value = NULL;
PyObject *tmp_tuple_unpack_1__element_1 = NULL;
PyObject *tmp_tuple_unpack_1__element_2 = NULL;
PyObject *tmp_tuple_unpack_1__element_3 = NULL;
PyObject *tmp_tuple_unpack_1__source_iter = NULL;
PyObject *tmp_with_1__enter = NULL;
PyObject *tmp_with_1__exit = NULL;
nuitka_bool tmp_with_1__indicator = NUITKA_BOOL_UNASSIGNED;
PyObject *tmp_with_1__source = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$_imp_emulation$$$function__2_find_module;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;
struct Nuitka_ExceptionStackItem exception_preserved_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_9;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_9;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_10;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_10;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_11;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_11;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$_imp_emulation$$$function__2_find_module = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_12;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_12;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$_imp_emulation$$$function__2_find_module;

cache_claim_frame_frame_cffi$_imp_emulation$$$function__2_find_module = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$_imp_emulation$$$function__2_find_module, &frame_frame_cffi$_imp_emulation$$$function__2_find_module);

if (cache_claim_frame_frame_cffi$_imp_emulation$$$function__2_find_module == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$_imp_emulation$$$function__2_find_module = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6, module_filename_obj), module_cffi$_imp_emulation, sizeof(local_vars_cffi$_imp_emulation$$$function__2_find_module), NULL);
} else if (frame_frame_cffi$_imp_emulation$$$function__2_find_module == NULL) {
    frame_frame_cffi$_imp_emulation$$$function__2_find_module = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6, module_filename_obj), module_cffi$_imp_emulation, sizeof(local_vars_cffi$_imp_emulation$$$function__2_find_module), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$_imp_emulation$$$function__2_find_module, frame_frame_cffi$_imp_emulation$$$function__2_find_module);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$_imp_emulation$$$function__2_find_module);
assert(Py_REFCNT(frame_frame_cffi$_imp_emulation$$$function__2_find_module) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_operand_value_1;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
tmp_called_value_1 = module_var_accessor_cffi$_imp_emulation$isinstance$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 40;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_args_element_value_1 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
tmp_args_element_value_2 = module_var_accessor_cffi$_imp_emulation$str$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 40;
    goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 40;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_operand_value_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

if (tmp_operand_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto frame_exception_exit_1;
}
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
CHECK_OBJECT(tmp_operand_value_1);
Py_DECREF(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_raise_type_input_1;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_3;
PyObject *tmp_kw_call_arg_value_0_1;
PyObject *tmp_kw_call_arg_value_1_1;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_4;
tmp_called_value_2 = module_var_accessor_cffi$_imp_emulation$TypeError$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 41;
    goto frame_exception_exit_1;
}
tmp_kw_call_arg_value_0_1 = mod_consts.const_str_digest_d72710723ec8de962112ca9ea46ef65c;
tmp_called_value_3 = module_var_accessor_cffi$_imp_emulation$type$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 41;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_args_element_value_4 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 41;
tmp_kw_call_arg_value_1_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_4);
if (tmp_kw_call_arg_value_1_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 41;
{
    PyObject *call_args[] = {tmp_kw_call_arg_value_0_1, tmp_kw_call_arg_value_1_1};
    tmp_args_element_value_3 = CALL_FUNCTION_WITH_ARGS2(tstate, unicode_builtin_format, call_args);
}

CHECK_OBJECT(tmp_kw_call_arg_value_1_1);
Py_DECREF(tmp_kw_call_arg_value_1_1);
if (tmp_args_element_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 41;
tmp_raise_type_input_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_3);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
if (tmp_raise_type_input_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto frame_exception_exit_1;
}
tmp_raise_type_1 = NORMALIZE_EXCEPTION_VALUE_FOR_RAISE(tstate, tmp_raise_type_input_1);
CHECK_OBJECT(tmp_raise_type_input_1);
Py_DECREF(tmp_raise_type_input_1);
if (tmp_raise_type_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto frame_exception_exit_1;
}
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 41;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
goto branch_end_1;
branch_no_1:;
{
bool tmp_condition_result_2;
PyObject *tmp_operand_value_2;
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_5;
PyObject *tmp_args_element_value_6;
PyObject *tmp_tuple_element_1;
PyObject *tmp_called_value_5;
tmp_called_value_4 = module_var_accessor_cffi$_imp_emulation$isinstance$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 42;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
tmp_args_element_value_5 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path;
tmp_called_value_5 = module_var_accessor_cffi$_imp_emulation$type$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 42;
    goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 42;
tmp_tuple_element_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_5, mod_consts.const_tuple_none_tuple);

if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto frame_exception_exit_1;
}
tmp_args_element_value_6 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM(tmp_args_element_value_6, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = module_var_accessor_cffi$_imp_emulation$list$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 42;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM0(tmp_args_element_value_6, 1, tmp_tuple_element_1);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_args_element_value_6);
goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 42;
{
    PyObject *call_args[] = {tmp_args_element_value_5, tmp_args_element_value_6};
    tmp_operand_value_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_4, call_args);
}

CHECK_OBJECT(tmp_args_element_value_6);
Py_DECREF(tmp_args_element_value_6);
if (tmp_operand_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto frame_exception_exit_1;
}
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
CHECK_OBJECT(tmp_operand_value_2);
Py_DECREF(tmp_operand_value_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto frame_exception_exit_1;
}
tmp_condition_result_2 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_raise_type_2;
PyObject *tmp_raise_type_input_2;
PyObject *tmp_called_value_6;
PyObject *tmp_args_element_value_7;
PyObject *tmp_kw_call_arg_value_0_2;
PyObject *tmp_kw_call_arg_value_1_2;
PyObject *tmp_called_value_7;
PyObject *tmp_args_element_value_8;
tmp_called_value_6 = module_var_accessor_cffi$_imp_emulation$RuntimeError$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 44;
    goto frame_exception_exit_1;
}
tmp_kw_call_arg_value_0_2 = mod_consts.const_str_digest_5e980b2ba2130d31d097c3a05a92e094;
tmp_called_value_7 = module_var_accessor_cffi$_imp_emulation$type$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 45;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
tmp_args_element_value_8 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 45;
tmp_kw_call_arg_value_1_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_7, tmp_args_element_value_8);
if (tmp_kw_call_arg_value_1_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 45;
    goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 44;
{
    PyObject *call_args[] = {tmp_kw_call_arg_value_0_2, tmp_kw_call_arg_value_1_2};
    tmp_args_element_value_7 = CALL_FUNCTION_WITH_ARGS2(tstate, unicode_builtin_format, call_args);
}

CHECK_OBJECT(tmp_kw_call_arg_value_1_2);
Py_DECREF(tmp_kw_call_arg_value_1_2);
if (tmp_args_element_value_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 44;
    goto frame_exception_exit_1;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 44;
tmp_raise_type_input_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_6, tmp_args_element_value_7);
CHECK_OBJECT(tmp_args_element_value_7);
Py_DECREF(tmp_args_element_value_7);
if (tmp_raise_type_input_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 44;
    goto frame_exception_exit_1;
}
tmp_raise_type_2 = NORMALIZE_EXCEPTION_VALUE_FOR_RAISE(tstate, tmp_raise_type_input_2);
CHECK_OBJECT(tmp_raise_type_input_2);
Py_DECREF(tmp_raise_type_input_2);
if (tmp_raise_type_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 44;
    goto frame_exception_exit_1;
}
exception_state.exception_value = tmp_raise_type_2;
exception_lineno = 44;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_2:;
branch_end_1:;
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
tmp_cmp_expr_left_1 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path;
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_3 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_called_value_8;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_9;
int tmp_truth_name_1;
tmp_called_value_8 = module_var_accessor_cffi$_imp_emulation$is_builtin$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 48;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_args_element_value_9 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 48;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_8, tmp_args_element_value_9);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto frame_exception_exit_1;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_1);

exception_lineno = 48;
    goto frame_exception_exit_1;
}
tmp_condition_result_4 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
if (tmp_condition_result_4 == NUITKA_BOOL_TRUE) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_tuple_element_2;
tmp_tuple_element_2 = Py_None;
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_tuple_element_3;
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_2);
tmp_tuple_element_2 = Py_None;
PyTuple_SET_ITEM0(tmp_return_value, 1, tmp_tuple_element_2);
tmp_tuple_element_3 = const_str_empty;
tmp_tuple_element_2 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_tuple_element_2, 0, tmp_tuple_element_3);
tmp_tuple_element_3 = const_str_empty;
PyTuple_SET_ITEM0(tmp_tuple_element_2, 1, tmp_tuple_element_3);
tmp_tuple_element_3 = module_var_accessor_cffi$_imp_emulation$C_BUILTIN$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 49;
    goto tuple_build_exception_3;
}
PyTuple_SET_ITEM0(tmp_tuple_element_2, 2, tmp_tuple_element_3);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_3:;
Py_DECREF(tmp_tuple_element_2);
goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_return_value, 2, tmp_tuple_element_2);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
goto branch_end_4;
branch_no_4:;
{
nuitka_bool tmp_condition_result_5;
PyObject *tmp_called_value_9;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_10;
int tmp_truth_name_2;
tmp_called_value_9 = module_var_accessor_cffi$_imp_emulation$is_frozen$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_9 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 50;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_args_element_value_10 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 50;
tmp_call_result_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_9, tmp_args_element_value_10);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 50;
    goto frame_exception_exit_1;
}
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_call_result_2);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_2);

exception_lineno = 50;
    goto frame_exception_exit_1;
}
tmp_condition_result_5 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
if (tmp_condition_result_5 == NUITKA_BOOL_TRUE) {
    goto branch_yes_5;
} else {
    goto branch_no_5;
}
}
branch_yes_5:;
{
PyObject *tmp_tuple_element_4;
tmp_tuple_element_4 = Py_None;
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_tuple_element_5;
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_4);
tmp_tuple_element_4 = Py_None;
PyTuple_SET_ITEM0(tmp_return_value, 1, tmp_tuple_element_4);
tmp_tuple_element_5 = const_str_empty;
tmp_tuple_element_4 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_tuple_element_4, 0, tmp_tuple_element_5);
tmp_tuple_element_5 = const_str_empty;
PyTuple_SET_ITEM0(tmp_tuple_element_4, 1, tmp_tuple_element_5);
tmp_tuple_element_5 = module_var_accessor_cffi$_imp_emulation$PY_FROZEN$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 51;
    goto tuple_build_exception_5;
}
PyTuple_SET_ITEM0(tmp_tuple_element_4, 2, tmp_tuple_element_5);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_5:;
Py_DECREF(tmp_tuple_element_4);
goto tuple_build_exception_4;
}
PyTuple_SET_ITEM(tmp_return_value, 2, tmp_tuple_element_4);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_4:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
goto branch_end_5;
branch_no_5:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_expression_value_1;
tmp_expression_value_1 = module_var_accessor_cffi$_imp_emulation$sys$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 53;
    goto frame_exception_exit_1;
}
tmp_assign_source_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_path);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 53;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path;
    assert(old != NULL);
    local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path = tmp_assign_source_1;
    Py_DECREF(old);
}

}
branch_end_5:;
branch_end_4:;
branch_no_3:;
{
nuitka_bool tmp_assign_source_2;
tmp_assign_source_2 = NUITKA_BOOL_FALSE;
tmp_for_loop_1__break_indicator = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_iter_arg_1;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
tmp_iter_arg_1 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path;
tmp_assign_source_3 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 55;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_3;
}
loop_start_1:;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_value_value_1;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_value_value_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_4 = ITERATOR_NEXT_ITERATOR(tmp_value_value_1);
if (tmp_assign_source_4 == NULL) {
    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);

    if (!HAS_EXCEPTION_STATE(&exception_state)) {
        SET_EXCEPTION_PRESERVATION_STATE_STOP_ITERATION_EMPTY(tstate, &exception_state);
    }
}

if (unlikely(tmp_assign_source_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 55;
    goto try_except_handler_3;
}
{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_4;
    Py_XDECREF(old);
}

}
goto try_end_1;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

{
bool tmp_condition_result_6;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
tmp_cmp_expr_left_2 = (PyObject *)Py_TYPE(exception_keeper_name_1.exception_value);
tmp_cmp_expr_right_2 = PyExc_StopIteration;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
assert(!(tmp_res == -1));
tmp_condition_result_6 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_6 != false) {
    goto branch_yes_6;
} else {
    goto branch_no_6;
}
}
branch_yes_6:;
{
nuitka_bool tmp_assign_source_5;
tmp_assign_source_5 = NUITKA_BOOL_TRUE;
tmp_for_loop_1__break_indicator = tmp_assign_source_5;
}
RELEASE_ERROR_OCCURRED_STATE(&exception_keeper_name_1);
goto loop_end_1;
goto branch_end_6;
branch_no_6:;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto try_except_handler_2;
branch_end_6:;
try_end_1:;
{
PyObject *tmp_assign_source_6;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_assign_source_6 = tmp_for_loop_1__iter_value;
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry = tmp_assign_source_6;
    Py_INCREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_called_value_10;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_11;
PyObject *tmp_args_element_value_12;
tmp_expression_value_3 = module_var_accessor_cffi$_imp_emulation$os$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 56;
    goto try_except_handler_2;
}
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain_path);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 56;
    goto try_except_handler_2;
}
tmp_called_value_10 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_join);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 56;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry);
tmp_args_element_value_11 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_args_element_value_12 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 56;
{
    PyObject *call_args[] = {tmp_args_element_value_11, tmp_args_element_value_12};
    tmp_assign_source_7 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_10, call_args);
}

CHECK_OBJECT(tmp_called_value_10);
Py_DECREF(tmp_called_value_10);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 56;
    goto try_except_handler_2;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory = tmp_assign_source_7;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_iter_arg_2;
PyObject *tmp_tuple_element_6;
tmp_tuple_element_6 = mod_consts.const_str_digest_802d97a8584e66528f40ec5b87c9e84a;
tmp_iter_arg_2 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_subscript_value_1;
PyTuple_SET_ITEM0(tmp_iter_arg_2, 0, tmp_tuple_element_6);
tmp_expression_value_5 = module_var_accessor_cffi$_imp_emulation$machinery$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 57;
    goto tuple_build_exception_6;
}
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_BYTECODE_SUFFIXES);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto tuple_build_exception_6;
}
tmp_subscript_value_1 = const_int_0;
tmp_tuple_element_6 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_4, tmp_subscript_value_1, 0);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_tuple_element_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto tuple_build_exception_6;
}
PyTuple_SET_ITEM(tmp_iter_arg_2, 1, tmp_tuple_element_6);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_6:;
Py_DECREF(tmp_iter_arg_2);
goto try_except_handler_2;
}
tmp_assign_source_8 = MAKE_ITERATOR_INFALLIBLE(tmp_iter_arg_2);
CHECK_OBJECT(tmp_iter_arg_2);
Py_DECREF(tmp_iter_arg_2);
assert(!(tmp_assign_source_8 == NULL));
{
    PyObject *old = tmp_for_loop_2__for_iterator;
    tmp_for_loop_2__for_iterator = tmp_assign_source_8;
    Py_XDECREF(old);
}

}
loop_start_2:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_9;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
tmp_next_source_1 = tmp_for_loop_2__for_iterator;
tmp_assign_source_9 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_9 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_2;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 57;
        goto try_except_handler_4;
    }
}

{
    PyObject *old = tmp_for_loop_2__iter_value;
    tmp_for_loop_2__iter_value = tmp_assign_source_9;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_10;
CHECK_OBJECT(tmp_for_loop_2__iter_value);
tmp_assign_source_10 = tmp_for_loop_2__iter_value;
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix = tmp_assign_source_10;
    Py_INCREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_add_expr_left_1;
PyObject *tmp_add_expr_right_1;
tmp_add_expr_left_1 = const_str_plain___init__;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix);
tmp_add_expr_right_1 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix;
tmp_assign_source_11 = BINARY_OPERATION_ADD_OBJECT_UNICODE_OBJECT(tmp_add_expr_left_1, tmp_add_expr_right_1);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 58;
    goto try_except_handler_4;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name = tmp_assign_source_11;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_called_value_11;
PyObject *tmp_expression_value_6;
PyObject *tmp_expression_value_7;
PyObject *tmp_args_element_value_13;
PyObject *tmp_args_element_value_14;
tmp_expression_value_7 = module_var_accessor_cffi$_imp_emulation$os$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 59;
    goto try_except_handler_4;
}
tmp_expression_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, const_str_plain_path);
if (tmp_expression_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto try_except_handler_4;
}
tmp_called_value_11 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, const_str_plain_join);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_called_value_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto try_except_handler_4;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory);
tmp_args_element_value_13 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name);
tmp_args_element_value_14 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 59;
{
    PyObject *call_args[] = {tmp_args_element_value_13, tmp_args_element_value_14};
    tmp_assign_source_12 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_11, call_args);
}

CHECK_OBJECT(tmp_called_value_11);
Py_DECREF(tmp_called_value_11);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto try_except_handler_4;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path = tmp_assign_source_12;
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_7;
PyObject *tmp_called_instance_1;
PyObject *tmp_expression_value_8;
PyObject *tmp_call_result_3;
PyObject *tmp_args_element_value_15;
int tmp_truth_name_3;
tmp_expression_value_8 = module_var_accessor_cffi$_imp_emulation$os$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 60;
    goto try_except_handler_4;
}
tmp_called_instance_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, const_str_plain_path);
if (tmp_called_instance_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 60;
    goto try_except_handler_4;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path);
tmp_args_element_value_15 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 60;
tmp_call_result_3 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, const_str_plain_isfile, tmp_args_element_value_15);
CHECK_OBJECT(tmp_called_instance_1);
Py_DECREF(tmp_called_instance_1);
if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 60;
    goto try_except_handler_4;
}
tmp_truth_name_3 = CHECK_IF_TRUE(tmp_call_result_3);
if (tmp_truth_name_3 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_3);

exception_lineno = 60;
    goto try_except_handler_4;
}
tmp_condition_result_7 = tmp_truth_name_3 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
if (tmp_condition_result_7 == NUITKA_BOOL_TRUE) {
    goto branch_yes_7;
} else {
    goto branch_no_7;
}
}
branch_yes_7:;
{
PyObject *tmp_tuple_element_7;
tmp_tuple_element_7 = Py_None;
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_tuple_element_8;
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_7);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory);
tmp_tuple_element_7 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory;
PyTuple_SET_ITEM0(tmp_return_value, 1, tmp_tuple_element_7);
tmp_tuple_element_8 = const_str_empty;
tmp_tuple_element_7 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_tuple_element_7, 0, tmp_tuple_element_8);
tmp_tuple_element_8 = const_str_empty;
PyTuple_SET_ITEM0(tmp_tuple_element_7, 1, tmp_tuple_element_8);
tmp_tuple_element_8 = module_var_accessor_cffi$_imp_emulation$PKG_DIRECTORY$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 61;
    goto tuple_build_exception_8;
}
PyTuple_SET_ITEM0(tmp_tuple_element_7, 2, tmp_tuple_element_8);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_8:;
Py_DECREF(tmp_tuple_element_7);
goto tuple_build_exception_7;
}
PyTuple_SET_ITEM(tmp_return_value, 2, tmp_tuple_element_7);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_7:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto try_except_handler_4;
}
goto try_return_handler_4;
}
branch_no_7:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto try_except_handler_4;
}
goto loop_start_2;
loop_end_2:;
goto try_end_2;
try_return_handler_4:;
CHECK_OBJECT(tmp_for_loop_2__iter_value);
CHECK_OBJECT(tmp_for_loop_2__iter_value);
Py_DECREF(tmp_for_loop_2__iter_value);
tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
Py_DECREF(tmp_for_loop_2__for_iterator);
tmp_for_loop_2__for_iterator = NULL;
goto try_return_handler_2;
try_except_handler_4:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_2__iter_value);
tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
Py_DECREF(tmp_for_loop_2__for_iterator);
tmp_for_loop_2__for_iterator = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_2;
try_end_2:;
Py_XDECREF(tmp_for_loop_2__iter_value);
tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
Py_DECREF(tmp_for_loop_2__for_iterator);
tmp_for_loop_2__for_iterator = NULL;
{
nuitka_bool tmp_assign_source_13;
tmp_assign_source_13 = NUITKA_BOOL_FALSE;
tmp_for_loop_3__break_indicator = tmp_assign_source_13;
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_iter_arg_3;
PyObject *tmp_called_value_12;
tmp_called_value_12 = module_var_accessor_cffi$_imp_emulation$get_suffixes$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_12 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 62;
    goto try_except_handler_2;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 62;
tmp_iter_arg_3 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_12);
if (tmp_iter_arg_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 62;
    goto try_except_handler_2;
}
tmp_assign_source_14 = MAKE_ITERATOR(tstate, tmp_iter_arg_3);
CHECK_OBJECT(tmp_iter_arg_3);
Py_DECREF(tmp_iter_arg_3);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 62;
    goto try_except_handler_2;
}
{
    PyObject *old = tmp_for_loop_3__for_iterator;
    tmp_for_loop_3__for_iterator = tmp_assign_source_14;
    Py_XDECREF(old);
}

}
loop_start_3:;
{
PyObject *tmp_assign_source_15;
PyObject *tmp_value_value_2;
CHECK_OBJECT(tmp_for_loop_3__for_iterator);
tmp_value_value_2 = tmp_for_loop_3__for_iterator;
tmp_assign_source_15 = ITERATOR_NEXT_ITERATOR(tmp_value_value_2);
if (tmp_assign_source_15 == NULL) {
    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);

    if (!HAS_EXCEPTION_STATE(&exception_state)) {
        SET_EXCEPTION_PRESERVATION_STATE_STOP_ITERATION_EMPTY(tstate, &exception_state);
    }
}

if (unlikely(tmp_assign_source_15 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 62;
    goto try_except_handler_6;
}
{
    PyObject *old = tmp_for_loop_3__iter_value;
    tmp_for_loop_3__iter_value = tmp_assign_source_15;
    Py_XDECREF(old);
}

}
goto try_end_3;
try_except_handler_6:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

{
bool tmp_condition_result_8;
PyObject *tmp_cmp_expr_left_3;
PyObject *tmp_cmp_expr_right_3;
tmp_cmp_expr_left_3 = (PyObject *)Py_TYPE(exception_keeper_name_3.exception_value);
tmp_cmp_expr_right_3 = PyExc_StopIteration;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_3, tmp_cmp_expr_right_3);
assert(!(tmp_res == -1));
tmp_condition_result_8 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_8 != false) {
    goto branch_yes_8;
} else {
    goto branch_no_8;
}
}
branch_yes_8:;
{
nuitka_bool tmp_assign_source_16;
tmp_assign_source_16 = NUITKA_BOOL_TRUE;
tmp_for_loop_3__break_indicator = tmp_assign_source_16;
}
RELEASE_ERROR_OCCURRED_STATE(&exception_keeper_name_3);
goto loop_end_3;
goto branch_end_8;
branch_no_8:;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto try_except_handler_5;
branch_end_8:;
try_end_3:;
{
PyObject *tmp_assign_source_17;
PyObject *tmp_iter_arg_4;
CHECK_OBJECT(tmp_for_loop_3__iter_value);
tmp_iter_arg_4 = tmp_for_loop_3__iter_value;
tmp_assign_source_17 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_4);
if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 62;
    goto try_except_handler_7;
}
{
    PyObject *old = tmp_tuple_unpack_1__source_iter;
    tmp_tuple_unpack_1__source_iter = tmp_assign_source_17;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_18;
PyObject *tmp_unpack_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_1 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_18 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_1, 0, 3);
if (unlikely(tmp_assign_source_18 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 62;
    goto try_except_handler_8;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_1;
    tmp_tuple_unpack_1__element_1 = tmp_assign_source_18;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_unpack_2;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_2 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_19 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_2, 1, 3);
if (unlikely(tmp_assign_source_19 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 62;
    goto try_except_handler_8;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_2;
    tmp_tuple_unpack_1__element_2 = tmp_assign_source_19;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_unpack_3;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_3 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_20 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_3, 2, 3);
if (unlikely(tmp_assign_source_20 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 62;
    goto try_except_handler_8;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_3;
    tmp_tuple_unpack_1__element_3 = tmp_assign_source_20;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_iterator_name_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_iterator_name_1 = tmp_tuple_unpack_1__source_iter;
tmp_result = UNPACK_ITERATOR_CHECK(tstate, &exception_state, tmp_iterator_name_1, 3);
if (unlikely(tmp_result == false)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 62;
    goto try_except_handler_8;
}
}
goto try_end_4;
try_except_handler_8:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto try_except_handler_7;
try_end_4:;
goto try_end_5;
try_except_handler_7:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_3);
tmp_tuple_unpack_1__element_3 = NULL;
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto try_except_handler_5;
try_end_5:;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
{
PyObject *tmp_assign_source_21;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_21 = tmp_tuple_unpack_1__element_1;
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix = tmp_assign_source_21;
    Py_INCREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_22;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_22 = tmp_tuple_unpack_1__element_2;
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode = tmp_assign_source_22;
    Py_INCREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

{
PyObject *tmp_assign_source_23;
CHECK_OBJECT(tmp_tuple_unpack_1__element_3);
tmp_assign_source_23 = tmp_tuple_unpack_1__element_3;
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_ = tmp_assign_source_23;
    Py_INCREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_3);
tmp_tuple_unpack_1__element_3 = NULL;

{
PyObject *tmp_assign_source_24;
PyObject *tmp_add_expr_left_2;
PyObject *tmp_add_expr_right_2;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_add_expr_left_2 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix);
tmp_add_expr_right_2 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix;
tmp_assign_source_24 = BINARY_OPERATION_ADD_OBJECT_OBJECT_OBJECT(tmp_add_expr_left_2, tmp_add_expr_right_2);
if (tmp_assign_source_24 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto try_except_handler_5;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name = tmp_assign_source_24;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_25;
PyObject *tmp_called_value_13;
PyObject *tmp_expression_value_9;
PyObject *tmp_expression_value_10;
PyObject *tmp_args_element_value_16;
PyObject *tmp_args_element_value_17;
tmp_expression_value_10 = module_var_accessor_cffi$_imp_emulation$os$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_10 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 64;
    goto try_except_handler_5;
}
tmp_expression_value_9 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_10, const_str_plain_path);
if (tmp_expression_value_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 64;
    goto try_except_handler_5;
}
tmp_called_value_13 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_9, const_str_plain_join);
CHECK_OBJECT(tmp_expression_value_9);
Py_DECREF(tmp_expression_value_9);
if (tmp_called_value_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 64;
    goto try_except_handler_5;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry);
tmp_args_element_value_16 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name);
tmp_args_element_value_17 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 64;
{
    PyObject *call_args[] = {tmp_args_element_value_16, tmp_args_element_value_17};
    tmp_assign_source_25 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_13, call_args);
}

CHECK_OBJECT(tmp_called_value_13);
Py_DECREF(tmp_called_value_13);
if (tmp_assign_source_25 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 64;
    goto try_except_handler_5;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path = tmp_assign_source_25;
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_9;
PyObject *tmp_called_instance_2;
PyObject *tmp_expression_value_11;
PyObject *tmp_call_result_4;
PyObject *tmp_args_element_value_18;
int tmp_truth_name_4;
tmp_expression_value_11 = module_var_accessor_cffi$_imp_emulation$os$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_11 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 65;
    goto try_except_handler_5;
}
tmp_called_instance_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_11, const_str_plain_path);
if (tmp_called_instance_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
    goto try_except_handler_5;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path);
tmp_args_element_value_18 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 65;
tmp_call_result_4 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_2, const_str_plain_isfile, tmp_args_element_value_18);
CHECK_OBJECT(tmp_called_instance_2);
Py_DECREF(tmp_called_instance_2);
if (tmp_call_result_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
    goto try_except_handler_5;
}
tmp_truth_name_4 = CHECK_IF_TRUE(tmp_call_result_4);
if (tmp_truth_name_4 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_4);

exception_lineno = 65;
    goto try_except_handler_5;
}
tmp_condition_result_9 = tmp_truth_name_4 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_4);
Py_DECREF(tmp_call_result_4);
if (tmp_condition_result_9 == NUITKA_BOOL_TRUE) {
    goto branch_yes_9;
} else {
    goto branch_no_9;
}
}
branch_yes_9:;
goto loop_end_3;
branch_no_9:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 62;
    goto try_except_handler_5;
}
goto loop_start_3;
loop_end_3:;
goto try_end_6;
try_except_handler_5:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_3__iter_value);
tmp_for_loop_3__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_3__for_iterator);
CHECK_OBJECT(tmp_for_loop_3__for_iterator);
Py_DECREF(tmp_for_loop_3__for_iterator);
tmp_for_loop_3__for_iterator = NULL;
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto try_except_handler_2;
try_end_6:;
Py_XDECREF(tmp_for_loop_3__iter_value);
tmp_for_loop_3__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_3__for_iterator);
CHECK_OBJECT(tmp_for_loop_3__for_iterator);
Py_DECREF(tmp_for_loop_3__for_iterator);
tmp_for_loop_3__for_iterator = NULL;
{
bool tmp_condition_result_10;
nuitka_bool tmp_cmp_expr_left_4;
nuitka_bool tmp_cmp_expr_right_4;
assert(tmp_for_loop_3__break_indicator != NUITKA_BOOL_UNASSIGNED);
tmp_cmp_expr_left_4 = tmp_for_loop_3__break_indicator;
tmp_cmp_expr_right_4 = NUITKA_BOOL_TRUE;
tmp_condition_result_10 = (tmp_cmp_expr_left_4 == tmp_cmp_expr_right_4) ? true : false;
if (tmp_condition_result_10 != false) {
    goto branch_yes_10;
} else {
    goto branch_no_10;
}
}
branch_yes_10:;
goto loop_start_1;
branch_no_10:;
goto loop_end_1;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 55;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_7;
try_return_handler_2:;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
CHECK_OBJECT(tmp_for_loop_1__iter_value);
Py_DECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
goto frame_return_exit_1;
try_except_handler_2:;
exception_keeper_lineno_7 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_7;
exception_lineno = exception_keeper_lineno_7;

goto frame_exception_exit_1;
try_end_7:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
{
bool tmp_condition_result_11;
nuitka_bool tmp_cmp_expr_left_5;
nuitka_bool tmp_cmp_expr_right_5;
assert(tmp_for_loop_1__break_indicator != NUITKA_BOOL_UNASSIGNED);
tmp_cmp_expr_left_5 = tmp_for_loop_1__break_indicator;
tmp_cmp_expr_right_5 = NUITKA_BOOL_TRUE;
tmp_condition_result_11 = (tmp_cmp_expr_left_5 == tmp_cmp_expr_right_5) ? true : false;
if (tmp_condition_result_11 != false) {
    goto branch_yes_11;
} else {
    goto branch_no_11;
}
}
branch_yes_11:;
{
PyObject *tmp_raise_type_3;
PyObject *tmp_raise_type_input_3;
PyObject *tmp_called_value_14;
PyObject *tmp_kw_call_arg_value_0_3;
PyObject *tmp_kw_call_dict_value_0_1;
tmp_called_value_14 = module_var_accessor_cffi$_imp_emulation$ImportError$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_14 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 71;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_kw_call_arg_value_0_3 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
tmp_kw_call_dict_value_0_1 = local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 71;
{
    PyObject *args[] = {tmp_kw_call_arg_value_0_3};
    PyObject *kw_values[1] = {tmp_kw_call_dict_value_0_1};
    tmp_raise_type_input_3 = CALL_FUNCTION_WITH_ARGS1_KW_SPLIT(tstate, tmp_called_value_14, args, kw_values, mod_consts.const_tuple_str_plain_name_tuple);
}

if (tmp_raise_type_input_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 71;
    goto frame_exception_exit_1;
}
tmp_raise_type_3 = NORMALIZE_EXCEPTION_VALUE_FOR_RAISE(tstate, tmp_raise_type_input_3);
CHECK_OBJECT(tmp_raise_type_input_3);
Py_DECREF(tmp_raise_type_input_3);
if (tmp_raise_type_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 71;
    goto frame_exception_exit_1;
}
exception_state.exception_value = tmp_raise_type_3;
exception_lineno = 71;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_11:;
{
PyObject *tmp_assign_source_26;
tmp_assign_source_26 = Py_None;
assert(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding == NULL);
Py_INCREF(tmp_assign_source_26);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding = tmp_assign_source_26;
}
{
bool tmp_condition_result_12;
PyObject *tmp_cmp_expr_left_6;
PyObject *tmp_cmp_expr_right_6;
tmp_cmp_expr_left_6 = const_str_plain_b;
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 74;
    goto frame_exception_exit_1;
}

tmp_cmp_expr_right_6 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode;
tmp_res = PySequence_Contains(tmp_cmp_expr_right_6, tmp_cmp_expr_left_6);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 74;
    goto frame_exception_exit_1;
}
tmp_condition_result_12 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_12 != false) {
    goto branch_yes_12;
} else {
    goto branch_no_12;
}
}
branch_yes_12:;
{
PyObject *tmp_assign_source_27;
PyObject *tmp_called_value_15;
PyObject *tmp_args_element_value_19;
PyObject *tmp_args_element_value_20;
tmp_called_value_15 = module_var_accessor_cffi$_imp_emulation$open$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_15 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 75;
    goto try_except_handler_9;
}
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 75;
    goto try_except_handler_9;
}

tmp_args_element_value_19 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
tmp_args_element_value_20 = const_str_plain_rb;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 75;
{
    PyObject *call_args[] = {tmp_args_element_value_19, tmp_args_element_value_20};
    tmp_assign_source_27 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_15, call_args);
}

if (tmp_assign_source_27 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_9;
}
assert(tmp_with_1__source == NULL);
tmp_with_1__source = tmp_assign_source_27;
}
{
PyObject *tmp_assign_source_28;
PyObject *tmp_expression_value_12;
CHECK_OBJECT(tmp_with_1__source);
tmp_expression_value_12 = tmp_with_1__source;
tmp_assign_source_28 = LOOKUP_SPECIAL(tstate, tmp_expression_value_12, const_str_plain___exit__);
if (tmp_assign_source_28 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_9;
}
assert(tmp_with_1__exit == NULL);
tmp_with_1__exit = tmp_assign_source_28;
}
{
PyObject *tmp_assign_source_29;
PyObject *tmp_expression_value_13;
CHECK_OBJECT(tmp_with_1__source);
tmp_expression_value_13 = tmp_with_1__source;
tmp_assign_source_29 = LOOKUP_SPECIAL(tstate, tmp_expression_value_13, const_str_plain___enter__);
if (tmp_assign_source_29 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_9;
}
assert(tmp_with_1__enter == NULL);
tmp_with_1__enter = tmp_assign_source_29;
}
{
PyObject *tmp_assign_source_30;
PyObject *tmp_called_value_16;
CHECK_OBJECT(tmp_with_1__enter);
tmp_called_value_16 = tmp_with_1__enter;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 75;
tmp_assign_source_30 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_16);
if (tmp_assign_source_30 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_9;
}
{
    PyObject *old = tmp_with_1__enter;
    assert(old != NULL);
    tmp_with_1__enter = tmp_assign_source_30;
    Py_DECREF(old);
}

}
{
nuitka_bool tmp_assign_source_31;
tmp_assign_source_31 = NUITKA_BOOL_TRUE;
tmp_with_1__indicator = tmp_assign_source_31;
}
{
PyObject *tmp_assign_source_32;
CHECK_OBJECT(tmp_with_1__enter);
tmp_assign_source_32 = tmp_with_1__enter;
assert(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file == NULL);
Py_INCREF(tmp_assign_source_32);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file = tmp_assign_source_32;
}
{
PyObject *tmp_assign_source_33;
PyObject *tmp_expression_value_14;
PyObject *tmp_called_value_17;
PyObject *tmp_expression_value_15;
PyObject *tmp_args_element_value_21;
PyObject *tmp_expression_value_16;
PyObject *tmp_subscript_value_2;
tmp_expression_value_15 = module_var_accessor_cffi$_imp_emulation$tokenize$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_15 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 76;
    goto try_except_handler_11;
}
tmp_called_value_17 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_15, mod_consts.const_str_plain_detect_encoding);
if (tmp_called_value_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto try_except_handler_11;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file);
tmp_expression_value_16 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file;
tmp_args_element_value_21 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_16, mod_consts.const_str_plain_readline);
if (tmp_args_element_value_21 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_17);

exception_lineno = 76;
    goto try_except_handler_11;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 76;
tmp_expression_value_14 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_17, tmp_args_element_value_21);
CHECK_OBJECT(tmp_called_value_17);
Py_DECREF(tmp_called_value_17);
CHECK_OBJECT(tmp_args_element_value_21);
Py_DECREF(tmp_args_element_value_21);
if (tmp_expression_value_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto try_except_handler_11;
}
tmp_subscript_value_2 = const_int_0;
tmp_assign_source_33 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_14, tmp_subscript_value_2, 0);
CHECK_OBJECT(tmp_expression_value_14);
Py_DECREF(tmp_expression_value_14);
if (tmp_assign_source_33 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto try_except_handler_11;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding;
    assert(old != NULL);
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding = tmp_assign_source_33;
    Py_DECREF(old);
}

}
goto try_end_8;
try_except_handler_11:;
exception_keeper_lineno_8 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_8);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$_imp_emulation$$$function__2_find_module, exception_keeper_lineno_8);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_8, exception_tb);
    } else if (exception_keeper_lineno_8 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$_imp_emulation$$$function__2_find_module, exception_keeper_lineno_8);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_8, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_8);
{
bool tmp_condition_result_13;
PyObject *tmp_cmp_expr_left_7;
PyObject *tmp_cmp_expr_right_7;
tmp_cmp_expr_left_7 = EXC_TYPE(tstate);
tmp_cmp_expr_right_7 = PyExc_BaseException;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_7, tmp_cmp_expr_right_7);
assert(!(tmp_res == -1));
tmp_condition_result_13 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_13 != false) {
    goto branch_yes_13;
} else {
    goto branch_no_13;
}
}
branch_yes_13:;
{
nuitka_bool tmp_assign_source_34;
tmp_assign_source_34 = NUITKA_BOOL_FALSE;
tmp_with_1__indicator = tmp_assign_source_34;
}
{
bool tmp_condition_result_14;
PyObject *tmp_operand_value_3;
PyObject *tmp_called_value_18;
PyObject *tmp_args_element_value_22;
PyObject *tmp_args_element_value_23;
PyObject *tmp_args_element_value_24;
CHECK_OBJECT(tmp_with_1__exit);
tmp_called_value_18 = tmp_with_1__exit;
tmp_args_element_value_22 = EXC_TYPE(tstate);
tmp_args_element_value_23 = EXC_VALUE(tstate);
CHECK_OBJECT(tmp_args_element_value_23); 
tmp_args_element_value_24 = (PyObject *)GET_EXCEPTION_TRACEBACK(EXC_VALUE(tstate));
if (tmp_args_element_value_24 == NULL) {
    tmp_args_element_value_24 = Py_None;
}
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 75;
{
    PyObject *call_args[] = {tmp_args_element_value_22, tmp_args_element_value_23, tmp_args_element_value_24};
    tmp_operand_value_3 = CALL_FUNCTION_WITH_ARGS3(tstate, tmp_called_value_18, call_args);
}

if (tmp_operand_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_12;
}
tmp_res = CHECK_IF_TRUE(tmp_operand_value_3);
CHECK_OBJECT(tmp_operand_value_3);
Py_DECREF(tmp_operand_value_3);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_12;
}
tmp_condition_result_14 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_14 != false) {
    goto branch_yes_14;
} else {
    goto branch_no_14;
}
}
branch_yes_14:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 75;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame)) {
        frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_12;
branch_no_14:;
goto branch_end_13;
branch_no_13:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 75;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame)) {
        frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_12;
branch_end_13:;
goto try_end_9;
try_except_handler_12:;
exception_keeper_lineno_9 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_9 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_9;
exception_lineno = exception_keeper_lineno_9;

goto try_except_handler_10;
try_end_9:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_8;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_8:;
goto try_end_10;
try_except_handler_10:;
exception_keeper_lineno_10 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_10 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

{
bool tmp_condition_result_15;
nuitka_bool tmp_cmp_expr_left_8;
nuitka_bool tmp_cmp_expr_right_8;
assert(tmp_with_1__indicator != NUITKA_BOOL_UNASSIGNED);
tmp_cmp_expr_left_8 = tmp_with_1__indicator;
tmp_cmp_expr_right_8 = NUITKA_BOOL_TRUE;
tmp_condition_result_15 = (tmp_cmp_expr_left_8 == tmp_cmp_expr_right_8) ? true : false;
if (tmp_condition_result_15 != false) {
    goto branch_yes_15;
} else {
    goto branch_no_15;
}
}
branch_yes_15:;
{
PyObject *tmp_called_value_19;
PyObject *tmp_call_result_5;
CHECK_OBJECT(tmp_with_1__exit);
tmp_called_value_19 = tmp_with_1__exit;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 75;
tmp_call_result_5 = CALL_FUNCTION_WITH_POS_ARGS3(tstate, tmp_called_value_19, mod_consts.const_tuple_none_none_none_tuple);

if (tmp_call_result_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);

RELEASE_ERROR_OCCURRED_STATE(&exception_keeper_name_10);

exception_lineno = 75;
    goto try_except_handler_9;
}
CHECK_OBJECT(tmp_call_result_5);
Py_DECREF(tmp_call_result_5);
}
branch_no_15:;
exception_state = exception_keeper_name_10;
exception_lineno = exception_keeper_lineno_10;

goto try_except_handler_9;
try_end_10:;
{
bool tmp_condition_result_16;
nuitka_bool tmp_cmp_expr_left_9;
nuitka_bool tmp_cmp_expr_right_9;
assert(tmp_with_1__indicator != NUITKA_BOOL_UNASSIGNED);
tmp_cmp_expr_left_9 = tmp_with_1__indicator;
tmp_cmp_expr_right_9 = NUITKA_BOOL_TRUE;
tmp_condition_result_16 = (tmp_cmp_expr_left_9 == tmp_cmp_expr_right_9) ? true : false;
if (tmp_condition_result_16 != false) {
    goto branch_yes_16;
} else {
    goto branch_no_16;
}
}
branch_yes_16:;
{
PyObject *tmp_called_value_20;
PyObject *tmp_call_result_6;
CHECK_OBJECT(tmp_with_1__exit);
tmp_called_value_20 = tmp_with_1__exit;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 75;
tmp_call_result_6 = CALL_FUNCTION_WITH_POS_ARGS3(tstate, tmp_called_value_20, mod_consts.const_tuple_none_none_none_tuple);

if (tmp_call_result_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto try_except_handler_9;
}
CHECK_OBJECT(tmp_call_result_6);
Py_DECREF(tmp_call_result_6);
}
branch_no_16:;
goto try_end_11;
try_except_handler_9:;
exception_keeper_lineno_11 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_11 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_with_1__source);
tmp_with_1__source = NULL;
Py_XDECREF(tmp_with_1__enter);
tmp_with_1__enter = NULL;
Py_XDECREF(tmp_with_1__exit);
tmp_with_1__exit = NULL;
exception_state = exception_keeper_name_11;
exception_lineno = exception_keeper_lineno_11;

goto frame_exception_exit_1;
try_end_11:;
CHECK_OBJECT(tmp_with_1__source);
CHECK_OBJECT(tmp_with_1__source);
Py_DECREF(tmp_with_1__source);
tmp_with_1__source = NULL;
CHECK_OBJECT(tmp_with_1__enter);
CHECK_OBJECT(tmp_with_1__enter);
Py_DECREF(tmp_with_1__enter);
tmp_with_1__enter = NULL;
CHECK_OBJECT(tmp_with_1__exit);
CHECK_OBJECT(tmp_with_1__exit);
Py_DECREF(tmp_with_1__exit);
tmp_with_1__exit = NULL;
branch_no_12:;
{
PyObject *tmp_assign_source_35;
PyObject *tmp_called_value_21;
PyObject *tmp_kw_call_arg_value_0_4;
PyObject *tmp_kw_call_arg_value_1_3;
PyObject *tmp_kw_call_dict_value_0_2;
tmp_called_value_21 = module_var_accessor_cffi$_imp_emulation$open$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_21 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 77;
    goto frame_exception_exit_1;
}
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 77;
    goto frame_exception_exit_1;
}

tmp_kw_call_arg_value_0_4 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 77;
    goto frame_exception_exit_1;
}

tmp_kw_call_arg_value_1_3 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding);
tmp_kw_call_dict_value_0_2 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding;
frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame.f_lineno = 77;
{
    PyObject *args[] = {tmp_kw_call_arg_value_0_4, tmp_kw_call_arg_value_1_3};
    PyObject *kw_values[1] = {tmp_kw_call_dict_value_0_2};
    tmp_assign_source_35 = CALL_FUNCTION_WITH_ARGS2_KW_SPLIT(tstate, tmp_called_value_21, args, kw_values, mod_consts.const_tuple_str_plain_encoding_tuple);
}

if (tmp_assign_source_35 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 77;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file;
    local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file = tmp_assign_source_35;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_tuple_element_9;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file);
tmp_tuple_element_9 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file;
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_tuple_element_10;
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_9);
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 78;
    goto tuple_build_exception_9;
}

tmp_tuple_element_9 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path;
PyTuple_SET_ITEM0(tmp_return_value, 1, tmp_tuple_element_9);
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 78;
    goto tuple_build_exception_9;
}

tmp_tuple_element_10 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix;
tmp_tuple_element_9 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_tuple_element_9, 0, tmp_tuple_element_10);
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 78;
    goto tuple_build_exception_10;
}

tmp_tuple_element_10 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode;
PyTuple_SET_ITEM0(tmp_tuple_element_9, 1, tmp_tuple_element_10);
if (local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_ == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_UnboundLocalError, "local variable referenced before assignment");

exception_lineno = 78;
    goto tuple_build_exception_10;
}

tmp_tuple_element_10 = local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_;
PyTuple_SET_ITEM0(tmp_tuple_element_9, 2, tmp_tuple_element_10);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_10:;
Py_DECREF(tmp_tuple_element_9);
goto tuple_build_exception_9;
}
PyTuple_SET_ITEM(tmp_return_value, 2, tmp_tuple_element_9);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_9:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$_imp_emulation$$$function__2_find_module);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$_imp_emulation$$$function__2_find_module);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$_imp_emulation$$$function__2_find_module, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$_imp_emulation$$$function__2_find_module->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$_imp_emulation$$$function__2_find_module, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$_imp_emulation$$$function__2_find_module_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$_imp_emulation$$$function__2_find_module) = local_vars_cffi$_imp_emulation$$$function__2_find_module;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$_imp_emulation$$$function__2_find_module,
    type_description_oooooooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$_imp_emulation$$$function__2_find_module);

assertFrameObject(frame_frame_cffi$_imp_emulation$$$function__2_find_module);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_ = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_12 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_12 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path);
local_vars_cffi$_imp_emulation$$$function__2_find_module.par_path = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_entry = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_directory = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_suffix = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_package_file_name = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_path = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_mode = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_type_ = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file_name = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_encoding = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file);
local_vars_cffi$_imp_emulation$$$function__2_find_module.var_file = NULL;
exception_state = exception_keeper_name_12;
exception_lineno = exception_keeper_lineno_12;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__2_find_module.par_name);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct cffi$_imp_emulation$$$function__3_load_dynamic_locals {
PyObject *par_name;
PyObject *par_path;
PyObject *par_file;
PyObject *var_loader;
PyObject *var_spec;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$_imp_emulation$$$function__3_load_dynamic(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$_imp_emulation$$$function__3_load_dynamic_locals local_vars_cffi$_imp_emulation$$$function__3_load_dynamic;
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name = python_pars[0];
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path = python_pars[1];
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_file = python_pars[2];
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader = NULL;
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic;

cache_claim_frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic, &frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);

if (cache_claim_frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa, module_filename_obj), module_cffi$_imp_emulation, sizeof(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic), NULL);
} else if (frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic == NULL) {
    frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa, module_filename_obj), module_cffi$_imp_emulation, sizeof(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic, frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);
assert(Py_REFCNT(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
tmp_called_instance_1 = module_var_accessor_cffi$_imp_emulation$machinery$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 81;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name);
tmp_args_element_value_1 = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path);
tmp_args_element_value_2 = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path;
frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic->m_frame.f_lineno = 81;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_assign_source_1 = CALL_METHOD_WITH_ARGS2(
        tstate,
        tmp_called_instance_1,
        mod_consts.const_str_plain_ExtensionFileLoader,
        call_args
    );
}

if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 81;
    goto frame_exception_exit_1;
}
assert(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader == NULL);
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_kw_call_value_1_1;
PyObject *tmp_kw_call_value_2_1;
tmp_expression_value_1 = module_var_accessor_cffi$_imp_emulation$machinery$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 82;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_ModuleSpec);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 82;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name);
tmp_kw_call_value_0_1 = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader);
tmp_kw_call_value_1_1 = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path);
tmp_kw_call_value_2_1 = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path;
frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic->m_frame.f_lineno = 82;
{
    PyObject *kw_values[3] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1, tmp_kw_call_value_2_1};

    tmp_assign_source_2 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_1, kw_values, mod_consts.const_tuple_str_plain_name_str_plain_loader_str_plain_origin_tuple);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 82;
    goto frame_exception_exit_1;
}
assert(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec == NULL);
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec = tmp_assign_source_2;
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_3;
tmp_called_value_2 = module_var_accessor_cffi$_imp_emulation$_load$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 83;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec);
tmp_args_element_value_3 = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec;
frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic->m_frame.f_lineno = 83;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_3);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$_imp_emulation$$$function__3_load_dynamic_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic) = local_vars_cffi$_imp_emulation$$$function__3_load_dynamic;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic,
    type_description_ooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);

assertFrameObject(frame_frame_cffi$_imp_emulation$$$function__3_load_dynamic);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader);
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader = NULL;
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec);
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader);
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_loader = NULL;
Py_XDECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec);
local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.var_spec = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_file);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_file);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_name);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_path);
CHECK_OBJECT(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_file);
Py_DECREF(local_vars_cffi$_imp_emulation$$$function__3_load_dynamic.par_file);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_cffi$_imp_emulation$$$function__1_get_suffixes(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$_imp_emulation$$$function__1_get_suffixes,
        mod_consts.const_str_plain_get_suffixes,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6173c2542517c4f88e6081d6d350a245, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$_imp_emulation,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$_imp_emulation$$$function__2_find_module(PyThreadState *tstate, PyObject *defaults) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$_imp_emulation$$$function__2_find_module,
        mod_consts.const_str_plain_find_module,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2d0e06d75eb339958b5d20b2aa8eeff6, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$_imp_emulation,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$_imp_emulation$$$function__3_load_dynamic(PyThreadState *tstate, PyObject *defaults) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$_imp_emulation$$$function__3_load_dynamic,
        mod_consts.const_str_plain_load_dynamic,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b65faae070a4f656d9909654e4cb42aa, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$_imp_emulation,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


extern void _initCompiledCellType();
extern void _initCompiledGeneratorType(PyThreadState *tstate);
extern void _initCompiledFunctionType();
extern void _initCompiledMethodType();
extern void _initCompiledFrameType();

extern PyTypeObject Nuitka_Loader_Type;

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
extern void registerDillPluginTables(PyThreadState *tstate, char const *module_name, PyMethodDef *reduce_compiled_function, PyMethodDef *create_compiled_function);

static function_impl_code const function_table_cffi$_imp_emulation[] = {
impl_cffi$_imp_emulation$$$function__1_get_suffixes,
impl_cffi$_imp_emulation$$$function__2_find_module,
impl_cffi$_imp_emulation$$$function__3_load_dynamic,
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

    return Nuitka_Function_GetFunctionState(function, function_table_cffi$_imp_emulation);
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
        module_cffi$_imp_emulation,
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
        function_table_cffi$_imp_emulation,
        sizeof(function_table_cffi$_imp_emulation) / sizeof(function_impl_code)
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
static char const *module_full_name = "cffi._imp_emulation";
#endif

static PyObject *module_code_cffi$_imp_emulation(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("cffi._imp_emulation");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_cffi$_imp_emulation == module;

    if (module_state_was_set == false && module_cffi$_imp_emulation != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_cffi$_imp_emulation);
    }
#endif

    module_cffi$_imp_emulation = module;
    moduledict_cffi$_imp_emulation = MODULE_DICT(module_cffi$_imp_emulation);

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
                "cffi._imp_emulation",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_cffi$_imp_emulation = NULL;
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
        PRINT_STRING("cffi$_imp_emulation: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("cffi$_imp_emulation: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("cffi$_imp_emulation: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_cffi$_imp_emulation(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi$_imp_emulation.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_cffi$_imp_emulation, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_cffi$_imp_emulation,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi$_imp_emulation,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi$_imp_emulation,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_cffi$_imp_emulation,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_cffi$_imp_emulation);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_cffi$_imp_emulation);
    UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_cffi$_imp_emulation);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *tmp_import_from_1__module = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$_imp_emulation;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_cffi$_imp_emulation = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_42587314a903fe0d149aaf31be48de07, module_filename_obj), module_cffi$_imp_emulation);

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$_imp_emulation);
assert(Py_REFCNT(frame_frame_cffi$_imp_emulation) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_16643f3b7ce88710860126ac786a9794);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_cffi$_imp_emulation$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_cffi$_imp_emulation$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_star_imported_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_imp;
tmp_globals_arg_value_1 = (PyObject *)moduledict_cffi$_imp_emulation;
tmp_locals_arg_value_1 = (PyObject *)moduledict_cffi$_imp_emulation;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_chr_42_tuple;
tmp_level_value_1 = const_int_0;
frame_frame_cffi$_imp_emulation->m_frame.f_lineno = 4;
tmp_star_imported_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_star_imported_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto try_except_handler_1;
}
tmp_result = IMPORT_MODULE_STAR(tstate, module_cffi$_imp_emulation, true, tmp_star_imported_1);
CHECK_OBJECT(tmp_star_imported_1);
Py_DECREF(tmp_star_imported_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto try_except_handler_1;
}
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$_imp_emulation, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$_imp_emulation, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = EXC_TYPE(tstate);
tmp_cmp_expr_right_1 = module_var_accessor_cffi$_imp_emulation$ImportError$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_right_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 6;
    goto try_except_handler_2;
}
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
tmp_condition_result_1 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_5;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain__imp;
tmp_globals_arg_value_2 = (PyObject *)moduledict_cffi$_imp_emulation;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_e06d737acb096156d5e08427309c9c61_tuple;
tmp_level_value_2 = const_int_0;
frame_frame_cffi$_imp_emulation->m_frame.f_lineno = 11;
tmp_assign_source_5 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_2;
}
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_5;
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_1 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_cffi$_imp_emulation,
        mod_consts.const_str_plain_acquire_lock,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_acquire_lock);
}

if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_acquire_lock, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_2;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_2 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_cffi$_imp_emulation,
        mod_consts.const_str_plain_release_lock,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_release_lock);
}

if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_release_lock, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_3;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_3 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_cffi$_imp_emulation,
        mod_consts.const_str_plain_is_builtin,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_is_builtin);
}

if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_builtin, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_4;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_4 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_cffi$_imp_emulation,
        mod_consts.const_str_plain_is_frozen,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_is_frozen);
}

if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_is_frozen, tmp_assign_source_9);
}
goto try_end_2;
try_except_handler_3:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_import_from_1__module);
CHECK_OBJECT(tmp_import_from_1__module);
Py_DECREF(tmp_import_from_1__module);
tmp_import_from_1__module = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_2;
try_end_2:;
CHECK_OBJECT(tmp_import_from_1__module);
CHECK_OBJECT(tmp_import_from_1__module);
Py_DECREF(tmp_import_from_1__module);
tmp_import_from_1__module = NULL;
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_5;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_digest_edc2ee5edc6694eea3950a1a378b94a6;
tmp_globals_arg_value_3 = (PyObject *)moduledict_cffi$_imp_emulation;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain__load_tuple;
tmp_level_value_3 = const_int_0;
frame_frame_cffi$_imp_emulation->m_frame.f_lineno = 14;
tmp_import_name_from_5 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto try_except_handler_2;
}
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_cffi$_imp_emulation,
        mod_consts.const_str_plain__load,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain__load);
}

CHECK_OBJECT(tmp_import_name_from_5);
Py_DECREF(tmp_import_name_from_5);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain__load, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_6;
frame_frame_cffi$_imp_emulation->m_frame.f_lineno = 16;
tmp_import_name_from_6 = Nuitka_ImportModuleEntryValue(tstate, &entry_importlib);
if (tmp_import_name_from_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 16;
    goto try_except_handler_2;
}
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_machinery);

if (tmp_res == 0) {
    PyObject *fromlist_module = Nuitka_ImportModuleEntryValue(tstate, &entry_importlib$machinery);

    if (unlikely(fromlist_module == NULL)) {
        tmp_res = -1;
    } else {
        Py_DECREF(fromlist_module);
        tmp_res = 1;
    }
}

if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_import_name_from_6);

exception_lineno = 16;
    goto try_except_handler_2;
}
if (PyModule_Check(tmp_import_name_from_6)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_6,
        (PyObject *)moduledict_cffi$_imp_emulation,
        mod_consts.const_str_plain_machinery,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_machinery);
}

CHECK_OBJECT(tmp_import_name_from_6);
Py_DECREF(tmp_import_name_from_6);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 16;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_machinery, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
tmp_assign_source_12 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_assign_source_12 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_os, tmp_assign_source_12);
}
{
PyObject *tmp_assign_source_13;
tmp_assign_source_13 = IMPORT_HARD_SYS();
assert(!(tmp_assign_source_13 == NULL));
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_sys, tmp_assign_source_13);
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_4;
PyObject *tmp_locals_arg_value_4;
PyObject *tmp_fromlist_value_4;
PyObject *tmp_level_value_4;
tmp_name_value_4 = mod_consts.const_str_plain_tokenize;
tmp_globals_arg_value_4 = (PyObject *)moduledict_cffi$_imp_emulation;
tmp_locals_arg_value_4 = Py_None;
tmp_fromlist_value_4 = Py_None;
tmp_level_value_4 = const_int_0;
frame_frame_cffi$_imp_emulation->m_frame.f_lineno = 19;
tmp_assign_source_14 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_4, tmp_locals_arg_value_4, tmp_fromlist_value_4, tmp_level_value_4);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_tokenize, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
tmp_assign_source_15 = const_int_0;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_SEARCH_ERROR, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
tmp_assign_source_16 = const_int_pos_1;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_SOURCE, tmp_assign_source_16);
}
{
PyObject *tmp_assign_source_17;
tmp_assign_source_17 = mod_consts.const_int_pos_2;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_COMPILED, tmp_assign_source_17);
}
{
PyObject *tmp_assign_source_18;
tmp_assign_source_18 = mod_consts.const_int_pos_3;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_EXTENSION, tmp_assign_source_18);
}
{
PyObject *tmp_assign_source_19;
tmp_assign_source_19 = mod_consts.const_int_pos_4;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_RESOURCE, tmp_assign_source_19);
}
{
PyObject *tmp_assign_source_20;
tmp_assign_source_20 = mod_consts.const_int_pos_5;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PKG_DIRECTORY, tmp_assign_source_20);
}
{
PyObject *tmp_assign_source_21;
tmp_assign_source_21 = mod_consts.const_int_pos_6;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_C_BUILTIN, tmp_assign_source_21);
}
{
PyObject *tmp_assign_source_22;
tmp_assign_source_22 = mod_consts.const_int_pos_7;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_FROZEN, tmp_assign_source_22);
}
{
PyObject *tmp_assign_source_23;
tmp_assign_source_23 = mod_consts.const_int_pos_8;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_PY_CODERESOURCE, tmp_assign_source_23);
}
{
PyObject *tmp_assign_source_24;
tmp_assign_source_24 = mod_consts.const_int_pos_9;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_IMP_HOOK, tmp_assign_source_24);
}
{
PyObject *tmp_assign_source_25;

tmp_assign_source_25 = MAKE_FUNCTION_cffi$_imp_emulation$$$function__1_get_suffixes(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_get_suffixes, tmp_assign_source_25);
}
{
PyObject *tmp_assign_source_26;
PyObject *tmp_defaults_1;
tmp_defaults_1 = mod_consts.const_tuple_none_tuple;
Py_INCREF(tmp_defaults_1);

tmp_assign_source_26 = MAKE_FUNCTION_cffi$_imp_emulation$$$function__2_find_module(tstate, tmp_defaults_1);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_find_module, tmp_assign_source_26);
}
{
PyObject *tmp_assign_source_27;
PyObject *tmp_defaults_2;
tmp_defaults_2 = mod_consts.const_tuple_none_tuple;
Py_INCREF(tmp_defaults_2);

tmp_assign_source_27 = MAKE_FUNCTION_cffi$_imp_emulation$$$function__3_load_dynamic(tstate, tmp_defaults_2);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)mod_consts.const_str_plain_load_dynamic, tmp_assign_source_27);
}
goto branch_end_1;
branch_no_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 2;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$_imp_emulation->m_frame)) {
        frame_frame_cffi$_imp_emulation->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_2;
branch_end_1:;
goto try_end_3;
try_except_handler_2:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;
try_end_3:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_1;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_1:;


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$_imp_emulation, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$_imp_emulation->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$_imp_emulation, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_cffi$_imp_emulation);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("cffi._imp_emulation", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi$_imp_emulation.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_cffi$_imp_emulation);
    }
#endif

    Py_INCREF(module_cffi$_imp_emulation);
    return module_cffi$_imp_emulation;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$_imp_emulation, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_cffi$_imp_emulation = NULL;

        module_set_published_value_cffi$_imp_emulation(NULL);
    }
#endif
    PGO_onModuleExit("cffi._imp_emulation", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi;

static PyThreadState *module_owner_cffi$_imp_emulation = NULL;
static PyObject *module_value_cffi$_imp_emulation = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi$_imp_emulation(PyObject *module) {
    PyObject *old_value = module_value_cffi$_imp_emulation;

    Py_XINCREF(module);
    module_value_cffi$_imp_emulation = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_cffi$_imp_emulation(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_cffi$_imp_emulation;

    if (value == NULL && include_loaded) {
        value = module_cffi$_imp_emulation;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_cffi$_imp_emulation(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_cffi$_imp_emulation, &module_cffi$_imp_emulation, &module_owner_cffi$_imp_emulation, &module_value_cffi$_imp_emulation, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$_imp_emulation = {
    "cffi._imp_emulation", NULL, NULL, NULL, NULL, NULL, &entry_cffi, module_code_cffi$_imp_emulation, module_import_cffi$_imp_emulation, &module_cffi$_imp_emulation, &module_owner_cffi$_imp_emulation, module_get_value_cffi$_imp_emulation, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
