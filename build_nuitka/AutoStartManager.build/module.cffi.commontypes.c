/* Generated code for Python module 'cffi$commontypes'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$commontypes;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi$commontypes(PyObject *module);
#endif

PyObject *module_cffi$commontypes;
PyDictObject *moduledict_cffi$commontypes;

static struct ModuleConstants {
PyObject * const_codeobj_08e436f37c8a51bf84c008948edb1cb4;
PyObject * const_str_plain_PrimitiveType;
PyObject * const_str_plain_ALL_PRIMITIVE_TYPES;
PyObject * const_str_digest_7cceb741be998c6be0db098f025ad776;
PyObject * const_str_digest_c2a6ff702e6709f9d5ede4f522684700;
PyObject * const_str_digest_c73d1190325a3cb35f485e081dbb1ae5;
PyObject * const_str_plain_parse_type_and_quals;
PyObject * const_str_plain_BaseTypeByIdentity;
PyObject * const_codeobj_8031b2103bec2099048190b885cb3555;
PyObject * const_str_plain_UNICODE_STRING;
PyObject * const_str_plain_StructType;
PyObject * const_str_plain__UNICODE_STRING;
PyObject * const_str_plain_Length;
PyObject * const_str_plain_MaximumLength;
PyObject * const_str_plain_Buffer;
PyObject * const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple;
PyObject * const_str_plain_PointerType;
PyObject * const_tuple_str_plain_wchar_t_tuple;
PyObject * const_str_plain_PUNICODE_STRING;
PyObject * const_str_digest_58a42555babfe1d800c615f0c5ec11f2;
PyObject * const_str_plain_PCUNICODE_STRING;
PyObject * const_str_digest_52240561c730b878f0ada2f8394ecb25;
PyObject * const_str_plain_TBYTE;
PyObject * const_str_plain_TCHAR;
PyObject * const_str_plain_LPCTSTR;
PyObject * const_str_plain_PCTSTR;
PyObject * const_str_plain_LPTSTR;
PyObject * const_str_plain_PTSTR;
PyObject * const_str_plain_PTBYTE;
PyObject * const_str_plain_PTCHAR;
PyObject * const_str_digest_9b4ac022bb0d9b322122d5247c0277ad;
PyObject * const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_sys;
PyObject * const_tuple_str_plain_model_tuple;
PyObject * const_str_plain_model;
PyObject * const_str_plain_error;
PyObject * const_tuple_str_plain_FFIError_tuple;
PyObject * const_str_plain_FFIError;
PyObject * const_str_plain_COMMON_TYPES;
PyObject * const_str_plain__cffi_backend;
PyObject * const_tuple_str_plain__get_common_types_tuple;
PyObject * const_str_plain__get_common_types;
PyObject * const_str_plain_unknown_type;
PyObject * const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple;
PyObject * const_str_plain_FILE;
PyObject * const_str_plain__Bool;
PyObject * const_str_plain_bool;
PyObject * const_str_plain__cffi_float_complex_t;
PyObject * const_str_digest_a199b01cf85ae649d8d5249bb63e5635;
PyObject * const_str_plain__cffi_double_complex_t;
PyObject * const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a;
PyObject * const_str_plain__type;
PyObject * const_str_plain_endswith;
PyObject * const_tuple_str_plain__t_tuple;
PyObject * const_str_plain__CACHE;
PyObject * const_str_plain_resolve_common_type;
PyObject * const_str_plain_win_common_types;
PyObject * const_str_plain_update;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[60];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_cffi_commontypes_a6ae92ef1cdfa580c41438f3cc684da5_bin,
    module_cffi_commontypes_a6ae92ef1cdfa580c41438f3cc684da5_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_cffi_commontypes_a6ae92ef1cdfa580c41438f3cc684da5_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("cffi.commontypes"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4", mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PrimitiveType", mod_consts.const_str_plain_PrimitiveType);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_PrimitiveType);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES", mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776", mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700", mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5", mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_parse_type_and_quals", mod_consts.const_str_plain_parse_type_and_quals);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_parse_type_and_quals);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_BaseTypeByIdentity", mod_consts.const_str_plain_BaseTypeByIdentity);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_BaseTypeByIdentity);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555", mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_UNICODE_STRING", mod_consts.const_str_plain_UNICODE_STRING);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_plain_UNICODE_STRING);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StructType", mod_consts.const_str_plain_StructType);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_StructType);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__UNICODE_STRING", mod_consts.const_str_plain__UNICODE_STRING);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_plain__UNICODE_STRING);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Length", mod_consts.const_str_plain_Length);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_Length);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MaximumLength", mod_consts.const_str_plain_MaximumLength);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_MaximumLength);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Buffer", mod_consts.const_str_plain_Buffer);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_Buffer);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple", mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PointerType", mod_consts.const_str_plain_PointerType);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_PointerType);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_wchar_t_tuple", mod_consts.const_tuple_str_plain_wchar_t_tuple);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_wchar_t_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PUNICODE_STRING", mod_consts.const_str_plain_PUNICODE_STRING);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_plain_PUNICODE_STRING);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2", mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PCUNICODE_STRING", mod_consts.const_str_plain_PCUNICODE_STRING);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_PCUNICODE_STRING);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25", mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TBYTE", mod_consts.const_str_plain_TBYTE);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_TBYTE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TCHAR", mod_consts.const_str_plain_TCHAR);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain_TCHAR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LPCTSTR", mod_consts.const_str_plain_LPCTSTR);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_LPCTSTR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PCTSTR", mod_consts.const_str_plain_PCTSTR);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_PCTSTR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LPTSTR", mod_consts.const_str_plain_LPTSTR);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain_LPTSTR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PTSTR", mod_consts.const_str_plain_PTSTR);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_PTSTR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PTBYTE", mod_consts.const_str_plain_PTBYTE);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_PTBYTE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PTCHAR", mod_consts.const_str_plain_PTCHAR);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_PTCHAR);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad", mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8", mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_sys);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_model_tuple", mod_consts.const_tuple_str_plain_model_tuple);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_model_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_model", mod_consts.const_str_plain_model);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_model);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_error", mod_consts.const_str_plain_error);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_error);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_FFIError_tuple", mod_consts.const_tuple_str_plain_FFIError_tuple);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_FFIError_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFIError", mod_consts.const_str_plain_FFIError);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_FFIError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_COMMON_TYPES", mod_consts.const_str_plain_COMMON_TYPES);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_COMMON_TYPES);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__cffi_backend", mod_consts.const_str_plain__cffi_backend);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain__cffi_backend);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__get_common_types_tuple", mod_consts.const_tuple_str_plain__get_common_types_tuple);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__get_common_types_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_common_types", mod_consts.const_str_plain__get_common_types);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain__get_common_types);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_unknown_type", mod_consts.const_str_plain_unknown_type);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_plain_unknown_type);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple", mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FILE", mod_consts.const_str_plain_FILE);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_FILE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__Bool", mod_consts.const_str_plain__Bool);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_plain__Bool);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_bool", mod_consts.const_str_plain_bool);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_bool);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__cffi_float_complex_t", mod_consts.const_str_plain__cffi_float_complex_t);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain__cffi_float_complex_t);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635", mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__cffi_double_complex_t", mod_consts.const_str_plain__cffi_double_complex_t);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_plain__cffi_double_complex_t);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a", mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__type", mod_consts.const_str_plain__type);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_str_plain__type);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_endswith", mod_consts.const_str_plain_endswith);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_endswith);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__t_tuple", mod_consts.const_tuple_str_plain__t_tuple);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__t_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__CACHE", mod_consts.const_str_plain__CACHE);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_str_plain__CACHE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_resolve_common_type", mod_consts.const_str_plain_resolve_common_type);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_plain_resolve_common_type);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_win_common_types", mod_consts.const_str_plain_win_common_types);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_plain_win_common_types);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_update", mod_consts.const_str_plain_update);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_plain_update);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_cffi$commontypes(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4", mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4) && "mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PrimitiveType", mod_consts.const_str_plain_PrimitiveType);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_PrimitiveType) && "mod_consts.const_str_plain_PrimitiveType");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES", mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES) && "mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776", mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776) && "mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700", mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700) && "mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5", mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5) && "mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_parse_type_and_quals", mod_consts.const_str_plain_parse_type_and_quals);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_parse_type_and_quals) && "mod_consts.const_str_plain_parse_type_and_quals");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_BaseTypeByIdentity", mod_consts.const_str_plain_BaseTypeByIdentity);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_BaseTypeByIdentity) && "mod_consts.const_str_plain_BaseTypeByIdentity");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555", mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555) && "mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_UNICODE_STRING", mod_consts.const_str_plain_UNICODE_STRING);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_plain_UNICODE_STRING) && "mod_consts.const_str_plain_UNICODE_STRING");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StructType", mod_consts.const_str_plain_StructType);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_StructType) && "mod_consts.const_str_plain_StructType");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__UNICODE_STRING", mod_consts.const_str_plain__UNICODE_STRING);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_plain__UNICODE_STRING) && "mod_consts.const_str_plain__UNICODE_STRING");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Length", mod_consts.const_str_plain_Length);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_Length) && "mod_consts.const_str_plain_Length");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MaximumLength", mod_consts.const_str_plain_MaximumLength);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_MaximumLength) && "mod_consts.const_str_plain_MaximumLength");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Buffer", mod_consts.const_str_plain_Buffer);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_Buffer) && "mod_consts.const_str_plain_Buffer");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple", mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple) && "mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PointerType", mod_consts.const_str_plain_PointerType);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_PointerType) && "mod_consts.const_str_plain_PointerType");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_wchar_t_tuple", mod_consts.const_tuple_str_plain_wchar_t_tuple);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_wchar_t_tuple) && "mod_consts.const_tuple_str_plain_wchar_t_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PUNICODE_STRING", mod_consts.const_str_plain_PUNICODE_STRING);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_plain_PUNICODE_STRING) && "mod_consts.const_str_plain_PUNICODE_STRING");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2", mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2) && "mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PCUNICODE_STRING", mod_consts.const_str_plain_PCUNICODE_STRING);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_PCUNICODE_STRING) && "mod_consts.const_str_plain_PCUNICODE_STRING");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25", mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25) && "mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TBYTE", mod_consts.const_str_plain_TBYTE);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_TBYTE) && "mod_consts.const_str_plain_TBYTE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TCHAR", mod_consts.const_str_plain_TCHAR);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain_TCHAR) && "mod_consts.const_str_plain_TCHAR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LPCTSTR", mod_consts.const_str_plain_LPCTSTR);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_LPCTSTR) && "mod_consts.const_str_plain_LPCTSTR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PCTSTR", mod_consts.const_str_plain_PCTSTR);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_PCTSTR) && "mod_consts.const_str_plain_PCTSTR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LPTSTR", mod_consts.const_str_plain_LPTSTR);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain_LPTSTR) && "mod_consts.const_str_plain_LPTSTR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PTSTR", mod_consts.const_str_plain_PTSTR);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_PTSTR) && "mod_consts.const_str_plain_PTSTR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PTBYTE", mod_consts.const_str_plain_PTBYTE);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_PTBYTE) && "mod_consts.const_str_plain_PTBYTE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_PTCHAR", mod_consts.const_str_plain_PTCHAR);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_PTCHAR) && "mod_consts.const_str_plain_PTCHAR");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad", mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad) && "mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8", mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8) && "mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_sys) && "mod_consts.const_str_plain_sys");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_model_tuple", mod_consts.const_tuple_str_plain_model_tuple);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_model_tuple) && "mod_consts.const_tuple_str_plain_model_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_model", mod_consts.const_str_plain_model);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_model) && "mod_consts.const_str_plain_model");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_error", mod_consts.const_str_plain_error);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_error) && "mod_consts.const_str_plain_error");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_FFIError_tuple", mod_consts.const_tuple_str_plain_FFIError_tuple);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_FFIError_tuple) && "mod_consts.const_tuple_str_plain_FFIError_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFIError", mod_consts.const_str_plain_FFIError);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_FFIError) && "mod_consts.const_str_plain_FFIError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_COMMON_TYPES", mod_consts.const_str_plain_COMMON_TYPES);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_COMMON_TYPES) && "mod_consts.const_str_plain_COMMON_TYPES");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__cffi_backend", mod_consts.const_str_plain__cffi_backend);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain__cffi_backend) && "mod_consts.const_str_plain__cffi_backend");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__get_common_types_tuple", mod_consts.const_tuple_str_plain__get_common_types_tuple);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__get_common_types_tuple) && "mod_consts.const_tuple_str_plain__get_common_types_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_common_types", mod_consts.const_str_plain__get_common_types);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain__get_common_types) && "mod_consts.const_str_plain__get_common_types");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_unknown_type", mod_consts.const_str_plain_unknown_type);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_plain_unknown_type) && "mod_consts.const_str_plain_unknown_type");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple", mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple) && "mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FILE", mod_consts.const_str_plain_FILE);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_FILE) && "mod_consts.const_str_plain_FILE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__Bool", mod_consts.const_str_plain__Bool);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_plain__Bool) && "mod_consts.const_str_plain__Bool");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_bool", mod_consts.const_str_plain_bool);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_bool) && "mod_consts.const_str_plain_bool");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__cffi_float_complex_t", mod_consts.const_str_plain__cffi_float_complex_t);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain__cffi_float_complex_t) && "mod_consts.const_str_plain__cffi_float_complex_t");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635", mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635) && "mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__cffi_double_complex_t", mod_consts.const_str_plain__cffi_double_complex_t);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_plain__cffi_double_complex_t) && "mod_consts.const_str_plain__cffi_double_complex_t");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a", mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a) && "mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__type", mod_consts.const_str_plain__type);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_str_plain__type) && "mod_consts.const_str_plain__type");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_endswith", mod_consts.const_str_plain_endswith);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_endswith) && "mod_consts.const_str_plain_endswith");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__t_tuple", mod_consts.const_tuple_str_plain__t_tuple);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__t_tuple) && "mod_consts.const_tuple_str_plain__t_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__CACHE", mod_consts.const_str_plain__CACHE);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_str_plain__CACHE) && "mod_consts.const_str_plain__CACHE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_resolve_common_type", mod_consts.const_str_plain_resolve_common_type);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_plain_resolve_common_type) && "mod_consts.const_str_plain_resolve_common_type");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_win_common_types", mod_consts.const_str_plain_win_common_types);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_plain_win_common_types) && "mod_consts.const_str_plain_win_common_types");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_update", mod_consts.const_str_plain_update);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_plain_update) && "mod_consts.const_str_plain_update");
}
#endif

#if 17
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

static PyObject *module_var_accessor_cffi$commontypes$COMMON_TYPES(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_COMMON_TYPES);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_COMMON_TYPES, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_COMMON_TYPES);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_COMMON_TYPES, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$commontypes$COMMON_TYPES(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_COMMON_TYPES);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$FFIError(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_FFIError);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_FFIError, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_FFIError);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_FFIError, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$FFIError$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$commontypes$FFIError(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_FFIError);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$_CACHE(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__CACHE);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__CACHE, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__CACHE);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__CACHE, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$_CACHE$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$commontypes$_CACHE(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__CACHE);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_cffi$commontypes$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$_get_common_types(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__get_common_types);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__get_common_types, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__get_common_types);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__get_common_types, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$_get_common_types$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_cffi$commontypes$_get_common_types(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$_type(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__type);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__type);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__type, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__type);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__type, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__type);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__type);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__type);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__type);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__type);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$_type$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$commontypes$_type(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__type);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$_type$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_cffi$commontypes$_type(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$model(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_model);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_model);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_model, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_model);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_model, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_model);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_model);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_model);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_model);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_model);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$model$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$commontypes$model(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_model);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$commontypes$win_common_types(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$commontypes->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$commontypes->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$commontypes->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_win_common_types);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_win_common_types, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_win_common_types);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_win_common_types, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$commontypes$win_common_types$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$commontypes$win_common_types(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_win_common_types);
    }

    return result;
}


static PyObject *MAKE_FUNCTION_cffi$commontypes$$$function__1_resolve_common_type(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_cffi$commontypes$$$function__2_win_common_types(PyThreadState *tstate);


extern char const * const type_description_ooooo;

struct cffi$commontypes$$$function__1_resolve_common_type_locals {
PyObject *par_parser;
PyObject *par_commontype;
PyObject *var_cdecl;
PyObject *var_result;
PyObject *var_quals;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$commontypes$$$function__1_resolve_common_type(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$commontypes$$$function__1_resolve_common_type_locals local_vars_cffi$commontypes$$$function__1_resolve_common_type;
local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser = python_pars[0];
local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype = python_pars[1];
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl = NULL;
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result = NULL;
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals = NULL;
PyObject *tmp_tuple_unpack_1__element_1 = NULL;
PyObject *tmp_tuple_unpack_1__element_2 = NULL;
PyObject *tmp_tuple_unpack_2__element_1 = NULL;
PyObject *tmp_tuple_unpack_2__element_2 = NULL;
PyObject *tmp_tuple_unpack_3__element_1 = NULL;
PyObject *tmp_tuple_unpack_3__element_2 = NULL;
PyObject *tmp_tuple_unpack_3__source_iter = NULL;
PyObject *tmp_unpack_1__iterated_value = NULL;
PyObject *tmp_unpack_2__iterated_value = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$commontypes$$$function__1_resolve_common_type;
PyObject *tmp_return_value = NULL;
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
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$commontypes$$$function__1_resolve_common_type = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_9;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_9;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$commontypes$$$function__1_resolve_common_type;

cache_claim_frame_frame_cffi$commontypes$$$function__1_resolve_common_type = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$commontypes$$$function__1_resolve_common_type, &frame_frame_cffi$commontypes$$$function__1_resolve_common_type);

if (cache_claim_frame_frame_cffi$commontypes$$$function__1_resolve_common_type == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$commontypes$$$function__1_resolve_common_type = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4, module_filename_obj), module_cffi$commontypes, sizeof(local_vars_cffi$commontypes$$$function__1_resolve_common_type), NULL);
} else if (frame_frame_cffi$commontypes$$$function__1_resolve_common_type == NULL) {
    frame_frame_cffi$commontypes$$$function__1_resolve_common_type = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4, module_filename_obj), module_cffi$commontypes, sizeof(local_vars_cffi$commontypes$$$function__1_resolve_common_type), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$commontypes$$$function__1_resolve_common_type, frame_frame_cffi$commontypes$$$function__1_resolve_common_type);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$commontypes$$$function__1_resolve_common_type);
assert(Py_REFCNT(frame_frame_cffi$commontypes$$$function__1_resolve_common_type) == 2);

{
PyObject *tmp_expression_value_1;
PyObject *tmp_subscript_value_1;
tmp_expression_value_1 = module_var_accessor_cffi$commontypes$_CACHE$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 29;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_subscript_value_1 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
tmp_return_value = LOOKUP_SUBSCRIPT(tstate, tmp_expression_value_1, tmp_subscript_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 29;
    goto try_except_handler_2;
}
goto frame_return_exit_1;
}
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
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$commontypes$$$function__1_resolve_common_type, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$commontypes$$$function__1_resolve_common_type, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = EXC_TYPE(tstate);
tmp_cmp_expr_right_1 = PyExc_KeyError;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
assert(!(tmp_res == -1));
tmp_condition_result_1 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
tmp_expression_value_2 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 31;
    goto try_except_handler_3;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_get);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 31;
    goto try_except_handler_3;
}
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_args_element_value_1 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_args_element_value_2 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = 31;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_assign_source_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 31;
    goto try_except_handler_3;
}
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl == NULL);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl = tmp_assign_source_1;
}
{
bool tmp_condition_result_2;
PyObject *tmp_operand_value_1;
PyObject *tmp_isinstance_inst_1;
PyObject *tmp_isinstance_cls_1;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_isinstance_inst_1 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
tmp_isinstance_cls_1 = (PyObject *)&PyUnicode_Type;
tmp_res = Nuitka_Object_IsInstance(tstate, tmp_isinstance_inst_1, tmp_isinstance_cls_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 32;
    goto try_except_handler_3;
}
tmp_operand_value_1 = (tmp_res != 0) ? Py_True : Py_False;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 32;
    goto try_except_handler_3;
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
PyObject *tmp_assign_source_2;
PyObject *tmp_tuple_element_1;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_tuple_element_1 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
tmp_assign_source_2 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_assign_source_2, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = const_int_0;
PyTuple_SET_ITEM0(tmp_assign_source_2, 1, tmp_tuple_element_1);
assert(tmp_unpack_1__iterated_value == NULL);
tmp_unpack_1__iterated_value = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_expression_value_3;
PyObject *tmp_subscript_value_2;
CHECK_OBJECT(tmp_unpack_1__iterated_value);
tmp_expression_value_3 = tmp_unpack_1__iterated_value;
tmp_subscript_value_2 = const_int_0;
tmp_assign_source_3 = LOOKUP_SUBSCRIPT_CONST_FOR_UNPACK(tstate, &exception_state, tmp_expression_value_3, tmp_subscript_value_2, 0, 2);
if (unlikely(tmp_assign_source_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 33;
    goto try_except_handler_5;
}
assert(tmp_tuple_unpack_1__element_1 == NULL);
tmp_tuple_unpack_1__element_1 = tmp_assign_source_3;
}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_expression_value_4;
PyObject *tmp_subscript_value_3;
CHECK_OBJECT(tmp_unpack_1__iterated_value);
tmp_expression_value_4 = tmp_unpack_1__iterated_value;
tmp_subscript_value_3 = const_int_pos_1;
tmp_assign_source_4 = LOOKUP_SUBSCRIPT_CONST_FOR_UNPACK(tstate, &exception_state, tmp_expression_value_4, tmp_subscript_value_3, 1, 2);
if (unlikely(tmp_assign_source_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 33;
    goto try_except_handler_5;
}
assert(tmp_tuple_unpack_1__element_2 == NULL);
tmp_tuple_unpack_1__element_2 = tmp_assign_source_4;
}
goto try_end_1;
try_except_handler_5:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_unpack_1__iterated_value);
CHECK_OBJECT(tmp_unpack_1__iterated_value);
Py_DECREF(tmp_unpack_1__iterated_value);
tmp_unpack_1__iterated_value = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_4;
try_end_1:;
goto try_end_2;
try_except_handler_4:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto try_except_handler_3;
try_end_2:;
CHECK_OBJECT(tmp_unpack_1__iterated_value);
CHECK_OBJECT(tmp_unpack_1__iterated_value);
Py_DECREF(tmp_unpack_1__iterated_value);
tmp_unpack_1__iterated_value = NULL;
{
PyObject *tmp_assign_source_5;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_5 = tmp_tuple_unpack_1__element_1;
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result == NULL);
Py_INCREF(tmp_assign_source_5);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result = tmp_assign_source_5;
}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_6;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_6 = tmp_tuple_unpack_1__element_2;
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals == NULL);
Py_INCREF(tmp_assign_source_6);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals = tmp_assign_source_6;
}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

goto branch_end_2;
branch_no_2:;
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_expression_value_6;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_cmp_expr_left_2 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
tmp_expression_value_6 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 34;
    goto try_except_handler_3;
}
tmp_expression_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_PrimitiveType);
if (tmp_expression_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto try_except_handler_3;
}
tmp_cmp_expr_right_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES);
CHECK_OBJECT(tmp_expression_value_5);
Py_DECREF(tmp_expression_value_5);
if (tmp_cmp_expr_right_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto try_except_handler_3;
}
tmp_res = PySequence_Contains(tmp_cmp_expr_right_2, tmp_cmp_expr_left_2);
CHECK_OBJECT(tmp_cmp_expr_right_2);
Py_DECREF(tmp_cmp_expr_right_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto try_except_handler_3;
}
tmp_condition_result_3 = (tmp_res == 1) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_assign_source_7;
PyObject *tmp_tuple_element_2;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_3;
tmp_called_instance_1 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 35;
    goto try_except_handler_6;
}
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_args_element_value_3 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = 35;
tmp_tuple_element_2 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_PrimitiveType, tmp_args_element_value_3);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 35;
    goto try_except_handler_6;
}
tmp_assign_source_7 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM(tmp_assign_source_7, 0, tmp_tuple_element_2);
tmp_tuple_element_2 = const_int_0;
PyTuple_SET_ITEM0(tmp_assign_source_7, 1, tmp_tuple_element_2);
assert(tmp_unpack_2__iterated_value == NULL);
tmp_unpack_2__iterated_value = tmp_assign_source_7;
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_expression_value_7;
PyObject *tmp_subscript_value_4;
CHECK_OBJECT(tmp_unpack_2__iterated_value);
tmp_expression_value_7 = tmp_unpack_2__iterated_value;
tmp_subscript_value_4 = const_int_0;
tmp_assign_source_8 = LOOKUP_SUBSCRIPT_CONST_FOR_UNPACK(tstate, &exception_state, tmp_expression_value_7, tmp_subscript_value_4, 0, 2);
if (unlikely(tmp_assign_source_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 35;
    goto try_except_handler_7;
}
assert(tmp_tuple_unpack_2__element_1 == NULL);
tmp_tuple_unpack_2__element_1 = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_expression_value_8;
PyObject *tmp_subscript_value_5;
CHECK_OBJECT(tmp_unpack_2__iterated_value);
tmp_expression_value_8 = tmp_unpack_2__iterated_value;
tmp_subscript_value_5 = const_int_pos_1;
tmp_assign_source_9 = LOOKUP_SUBSCRIPT_CONST_FOR_UNPACK(tstate, &exception_state, tmp_expression_value_8, tmp_subscript_value_5, 1, 2);
if (unlikely(tmp_assign_source_9 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 35;
    goto try_except_handler_7;
}
assert(tmp_tuple_unpack_2__element_2 == NULL);
tmp_tuple_unpack_2__element_2 = tmp_assign_source_9;
}
goto try_end_3;
try_except_handler_7:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_unpack_2__iterated_value);
CHECK_OBJECT(tmp_unpack_2__iterated_value);
Py_DECREF(tmp_unpack_2__iterated_value);
tmp_unpack_2__iterated_value = NULL;
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto try_except_handler_6;
try_end_3:;
goto try_end_4;
try_except_handler_6:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_2__element_1);
tmp_tuple_unpack_2__element_1 = NULL;
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto try_except_handler_3;
try_end_4:;
CHECK_OBJECT(tmp_unpack_2__iterated_value);
CHECK_OBJECT(tmp_unpack_2__iterated_value);
Py_DECREF(tmp_unpack_2__iterated_value);
tmp_unpack_2__iterated_value = NULL;
{
PyObject *tmp_assign_source_10;
CHECK_OBJECT(tmp_tuple_unpack_2__element_1);
tmp_assign_source_10 = tmp_tuple_unpack_2__element_1;
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result == NULL);
Py_INCREF(tmp_assign_source_10);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result = tmp_assign_source_10;
}
Py_XDECREF(tmp_tuple_unpack_2__element_1);
tmp_tuple_unpack_2__element_1 = NULL;

{
PyObject *tmp_assign_source_11;
CHECK_OBJECT(tmp_tuple_unpack_2__element_2);
tmp_assign_source_11 = tmp_tuple_unpack_2__element_2;
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals == NULL);
Py_INCREF(tmp_assign_source_11);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals = tmp_assign_source_11;
}
Py_XDECREF(tmp_tuple_unpack_2__element_2);
tmp_tuple_unpack_2__element_2 = NULL;

goto branch_end_3;
branch_no_3:;
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_cmp_expr_left_3;
PyObject *tmp_cmp_expr_right_3;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_cmp_expr_left_3 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
tmp_cmp_expr_right_3 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
tmp_condition_result_4 = RICH_COMPARE_EQ_NBOOL_OBJECT_UNICODE(tmp_cmp_expr_left_3, tmp_cmp_expr_right_3);
if (tmp_condition_result_4 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto try_except_handler_3;
}
if (tmp_condition_result_4 == NUITKA_BOOL_TRUE) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_raise_type_input_1;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_4;
PyObject *tmp_mod_expr_left_1;
PyObject *tmp_mod_expr_right_1;
PyObject *tmp_tuple_element_3;
tmp_called_value_2 = module_var_accessor_cffi$commontypes$FFIError$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 37;
    goto try_except_handler_3;
}
Py_INCREF(tmp_called_value_2);
tmp_mod_expr_left_1 = mod_consts.const_str_digest_c2a6ff702e6709f9d5ede4f522684700;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_tuple_element_3 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
tmp_mod_expr_right_1 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_mod_expr_right_1, 0, tmp_tuple_element_3);
tmp_args_element_value_4 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_1, tmp_mod_expr_right_1);
CHECK_OBJECT(tmp_mod_expr_right_1);
Py_DECREF(tmp_mod_expr_right_1);
if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 37;
    goto try_except_handler_3;
}
frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = 37;
tmp_raise_type_input_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_4);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_raise_type_input_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto try_except_handler_3;
}
tmp_raise_type_1 = NORMALIZE_EXCEPTION_VALUE_FOR_RAISE(tstate, tmp_raise_type_input_1);
CHECK_OBJECT(tmp_raise_type_input_1);
Py_DECREF(tmp_raise_type_input_1);
if (tmp_raise_type_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto try_except_handler_3;
}
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 37;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_3;
}
goto branch_end_4;
branch_no_4:;
{
nuitka_bool tmp_condition_result_5;
PyObject *tmp_cmp_expr_left_4;
PyObject *tmp_cmp_expr_right_4;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_cmp_expr_left_4 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_cmp_expr_right_4 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
tmp_condition_result_5 = RICH_COMPARE_EQ_NBOOL_OBJECT_OBJECT(tmp_cmp_expr_left_4, tmp_cmp_expr_right_4);
if (tmp_condition_result_5 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto try_except_handler_3;
}
if (tmp_condition_result_5 == NUITKA_BOOL_TRUE) {
    goto branch_yes_5;
} else {
    goto branch_no_5;
}
}
branch_yes_5:;
{
PyObject *tmp_raise_type_2;
PyObject *tmp_raise_type_input_2;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_5;
PyObject *tmp_mod_expr_left_2;
PyObject *tmp_mod_expr_right_2;
PyObject *tmp_tuple_element_4;
tmp_called_value_3 = module_var_accessor_cffi$commontypes$FFIError$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 41;
    goto try_except_handler_3;
}
Py_INCREF(tmp_called_value_3);
tmp_mod_expr_left_2 = mod_consts.const_str_digest_c73d1190325a3cb35f485e081dbb1ae5;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_tuple_element_4 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
tmp_mod_expr_right_2 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_mod_expr_right_2, 0, tmp_tuple_element_4);
tmp_args_element_value_5 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_2, tmp_mod_expr_right_2);
CHECK_OBJECT(tmp_mod_expr_right_2);
Py_DECREF(tmp_mod_expr_right_2);
if (tmp_args_element_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 42;
    goto try_except_handler_3;
}
frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = 41;
tmp_raise_type_input_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_5);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
if (tmp_raise_type_input_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto try_except_handler_3;
}
tmp_raise_type_2 = NORMALIZE_EXCEPTION_VALUE_FOR_RAISE(tstate, tmp_raise_type_input_2);
CHECK_OBJECT(tmp_raise_type_input_2);
Py_DECREF(tmp_raise_type_input_2);
if (tmp_raise_type_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto try_except_handler_3;
}
exception_state.exception_value = tmp_raise_type_2;
exception_lineno = 41;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_3;
}
branch_no_5:;
{
PyObject *tmp_assign_source_12;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_instance_2;
PyObject *tmp_args_element_value_6;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser);
tmp_called_instance_2 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
tmp_args_element_value_6 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl;
frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = 46;
tmp_iter_arg_1 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_2, mod_consts.const_str_plain_parse_type_and_quals, tmp_args_element_value_6);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto try_except_handler_8;
}
tmp_assign_source_12 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto try_except_handler_8;
}
assert(tmp_tuple_unpack_3__source_iter == NULL);
tmp_tuple_unpack_3__source_iter = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_unpack_1;
CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
tmp_unpack_1 = tmp_tuple_unpack_3__source_iter;
tmp_assign_source_13 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_1, 0, 2);
if (unlikely(tmp_assign_source_13 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 46;
    goto try_except_handler_9;
}
assert(tmp_tuple_unpack_3__element_1 == NULL);
tmp_tuple_unpack_3__element_1 = tmp_assign_source_13;
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_unpack_2;
CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
tmp_unpack_2 = tmp_tuple_unpack_3__source_iter;
tmp_assign_source_14 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_2, 1, 2);
if (unlikely(tmp_assign_source_14 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 46;
    goto try_except_handler_9;
}
assert(tmp_tuple_unpack_3__element_2 == NULL);
tmp_tuple_unpack_3__element_2 = tmp_assign_source_14;
}
{
PyObject *tmp_iterator_name_1;
CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
tmp_iterator_name_1 = tmp_tuple_unpack_3__source_iter;
tmp_result = UNPACK_ITERATOR_CHECK(tstate, &exception_state, tmp_iterator_name_1, 2);
if (unlikely(tmp_result == false)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 46;
    goto try_except_handler_9;
}
}
goto try_end_5;
try_except_handler_9:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
Py_DECREF(tmp_tuple_unpack_3__source_iter);
tmp_tuple_unpack_3__source_iter = NULL;
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto try_except_handler_8;
try_end_5:;
goto try_end_6;
try_except_handler_8:;
exception_keeper_lineno_7 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_3__element_1);
tmp_tuple_unpack_3__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_3__element_2);
tmp_tuple_unpack_3__element_2 = NULL;
exception_state = exception_keeper_name_7;
exception_lineno = exception_keeper_lineno_7;

goto try_except_handler_3;
try_end_6:;
CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_3__source_iter);
Py_DECREF(tmp_tuple_unpack_3__source_iter);
tmp_tuple_unpack_3__source_iter = NULL;
{
PyObject *tmp_assign_source_15;
CHECK_OBJECT(tmp_tuple_unpack_3__element_1);
tmp_assign_source_15 = tmp_tuple_unpack_3__element_1;
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result == NULL);
Py_INCREF(tmp_assign_source_15);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result = tmp_assign_source_15;
}
Py_XDECREF(tmp_tuple_unpack_3__element_1);
tmp_tuple_unpack_3__element_1 = NULL;

{
PyObject *tmp_assign_source_16;
CHECK_OBJECT(tmp_tuple_unpack_3__element_2);
tmp_assign_source_16 = tmp_tuple_unpack_3__element_2;
assert(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals == NULL);
Py_INCREF(tmp_assign_source_16);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals = tmp_assign_source_16;
}
Py_XDECREF(tmp_tuple_unpack_3__element_2);
tmp_tuple_unpack_3__element_2 = NULL;

branch_end_4:;
branch_end_3:;
branch_end_2:;
{
bool tmp_condition_result_6;
PyObject *tmp_operand_value_2;
PyObject *tmp_isinstance_inst_2;
PyObject *tmp_isinstance_cls_2;
PyObject *tmp_expression_value_9;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result);
tmp_isinstance_inst_2 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result;
tmp_expression_value_9 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_9 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 48;
    goto try_except_handler_3;
}
tmp_isinstance_cls_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_9, mod_consts.const_str_plain_BaseTypeByIdentity);
if (tmp_isinstance_cls_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_3;
}
tmp_res = Nuitka_Object_IsInstance(tstate, tmp_isinstance_inst_2, tmp_isinstance_cls_2);
CHECK_OBJECT(tmp_isinstance_cls_2);
Py_DECREF(tmp_isinstance_cls_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_3;
}
tmp_operand_value_2 = (tmp_res != 0) ? Py_True : Py_False;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto try_except_handler_3;
}
tmp_condition_result_6 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_6 != false) {
    goto branch_yes_6;
} else {
    goto branch_no_6;
}
}
branch_yes_6:;
{
PyObject *tmp_raise_type_3;
frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = 48;
tmp_raise_type_3 = CALL_FUNCTION_NO_ARGS(tstate, PyExc_AssertionError);
assert(!(tmp_raise_type_3 == NULL));
exception_state.exception_value = tmp_raise_type_3;
exception_lineno = 48;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_3;
}
branch_no_6:;
{
PyObject *tmp_ass_subvalue_1;
PyObject *tmp_tuple_element_5;
PyObject *tmp_ass_subscribed_1;
PyObject *tmp_ass_subscript_1;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result);
tmp_tuple_element_5 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result;
tmp_ass_subvalue_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_ass_subvalue_1, 0, tmp_tuple_element_5);
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals);
tmp_tuple_element_5 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals;
PyTuple_SET_ITEM0(tmp_ass_subvalue_1, 1, tmp_tuple_element_5);
tmp_ass_subscribed_1 = module_var_accessor_cffi$commontypes$_CACHE$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscribed_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_ass_subvalue_1);

exception_lineno = 49;
    goto try_except_handler_3;
}
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
tmp_ass_subscript_1 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_1, tmp_ass_subscript_1, tmp_ass_subvalue_1);
CHECK_OBJECT(tmp_ass_subvalue_1);
Py_DECREF(tmp_ass_subvalue_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto try_except_handler_3;
}
}
{
PyObject *tmp_tuple_element_6;
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result);
tmp_tuple_element_6 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result;
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_6);
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals);
tmp_tuple_element_6 = local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals;
PyTuple_SET_ITEM0(tmp_return_value, 1, tmp_tuple_element_6);
goto try_return_handler_3;
}
goto branch_end_1;
branch_no_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 28;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame)) {
        frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_3;
branch_end_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto frame_return_exit_1;
try_except_handler_3:;
exception_keeper_lineno_8 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_8;
exception_lineno = exception_keeper_lineno_8;

goto frame_exception_exit_1;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$commontypes$$$function__1_resolve_common_type);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$commontypes$$$function__1_resolve_common_type);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$commontypes$$$function__1_resolve_common_type, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$commontypes$$$function__1_resolve_common_type->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$commontypes$$$function__1_resolve_common_type, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$commontypes$$$function__1_resolve_common_type_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$commontypes$$$function__1_resolve_common_type) = local_vars_cffi$commontypes$$$function__1_resolve_common_type;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$commontypes$$$function__1_resolve_common_type,
    type_description_ooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$commontypes$$$function__1_resolve_common_type);

assertFrameObject(frame_frame_cffi$commontypes$$$function__1_resolve_common_type);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
Py_XDECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl = NULL;
Py_XDECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result = NULL;
Py_XDECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_9 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_9 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_cdecl = NULL;
Py_XDECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_result = NULL;
Py_XDECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals);
local_vars_cffi$commontypes$$$function__1_resolve_common_type.var_quals = NULL;
exception_state = exception_keeper_name_9;
exception_lineno = exception_keeper_lineno_9;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser);
Py_DECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser);
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
Py_DECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser);
Py_DECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_parser);
CHECK_OBJECT(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);
Py_DECREF(local_vars_cffi$commontypes$$$function__1_resolve_common_type.par_commontype);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *impl_cffi$commontypes$$$function__2_win_common_types(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct Nuitka_FrameObject *frame_frame_cffi$commontypes$$$function__2_win_common_types;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$commontypes$$$function__2_win_common_types = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$commontypes$$$function__2_win_common_types;

cache_claim_frame_frame_cffi$commontypes$$$function__2_win_common_types = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$commontypes$$$function__2_win_common_types, &frame_frame_cffi$commontypes$$$function__2_win_common_types);

if (cache_claim_frame_frame_cffi$commontypes$$$function__2_win_common_types == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$commontypes$$$function__2_win_common_types = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555, module_filename_obj), module_cffi$commontypes, 0, NULL);
} else if (frame_frame_cffi$commontypes$$$function__2_win_common_types == NULL) {
    frame_frame_cffi$commontypes$$$function__2_win_common_types = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555, module_filename_obj), module_cffi$commontypes, 0, NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$commontypes$$$function__2_win_common_types, frame_frame_cffi$commontypes$$$function__2_win_common_types);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$commontypes$$$function__2_win_common_types);
assert(Py_REFCNT(frame_frame_cffi$commontypes$$$function__2_win_common_types) == 2);

{
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_args_element_value_3;
PyObject *tmp_list_element_1;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_5;
tmp_dict_key_1 = mod_consts.const_str_plain_UNICODE_STRING;
tmp_expression_value_1 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 59;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_StructType);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = mod_consts.const_str_plain__UNICODE_STRING;
tmp_args_element_value_2 = MAKE_LIST3(tstate, mod_consts.const_str_plain_Length,mod_consts.const_str_plain_MaximumLength,mod_consts.const_str_plain_Buffer);
tmp_called_instance_1 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_2);

exception_lineno = 64;
    goto frame_exception_exit_1;
}
frame_frame_cffi$commontypes$$$function__2_win_common_types->m_frame.f_lineno = 64;
tmp_list_element_1 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_1,
    mod_consts.const_str_plain_PrimitiveType,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple, 0)
);

if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_2);

exception_lineno = 64;
    goto frame_exception_exit_1;
}
tmp_args_element_value_3 = MAKE_LIST_EMPTY(tstate, 3);
{
PyObject *tmp_called_instance_2;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_4;
PyObject *tmp_called_instance_3;
PyList_SET_ITEM(tmp_args_element_value_3, 0, tmp_list_element_1);
tmp_called_instance_2 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 65;
    goto list_build_exception_1;
}
frame_frame_cffi$commontypes$$$function__2_win_common_types->m_frame.f_lineno = 65;
tmp_list_element_1 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_2,
    mod_consts.const_str_plain_PrimitiveType,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_digest_92dfa96e420126c66052ca0989a42b38_tuple, 0)
);

if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
    goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_args_element_value_3, 1, tmp_list_element_1);
tmp_expression_value_2 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 66;
    goto list_build_exception_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_PointerType);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto list_build_exception_1;
}
tmp_called_instance_3 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_2);

exception_lineno = 66;
    goto list_build_exception_1;
}
frame_frame_cffi$commontypes$$$function__2_win_common_types->m_frame.f_lineno = 66;
tmp_args_element_value_4 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_3,
    mod_consts.const_str_plain_PrimitiveType,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_wchar_t_tuple, 0)
);

if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 66;
    goto list_build_exception_1;
}
frame_frame_cffi$commontypes$$$function__2_win_common_types->m_frame.f_lineno = 66;
tmp_list_element_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_4);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_args_element_value_3, 2, tmp_list_element_1);
}
// Exception handling pass through code for list_build:
if (0) {
list_build_exception_1:;
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_3);
goto frame_exception_exit_1;
}
tmp_args_element_value_5 = MAKE_LIST_REPEATED(tstate, 3, const_int_neg_1);
frame_frame_cffi$commontypes$$$function__2_win_common_types->m_frame.f_lineno = 59;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2, tmp_args_element_value_3, tmp_args_element_value_5};
    tmp_dict_value_1 = CALL_FUNCTION_WITH_ARGS4(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
if (tmp_dict_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto frame_exception_exit_1;
}
tmp_return_value = MAKE_DICT_PRESIZED_UNICODE(tstate, 11);
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_PUNICODE_STRING;
tmp_dict_value_1 = mod_consts.const_str_digest_58a42555babfe1d800c615f0c5ec11f2;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_PCUNICODE_STRING;
tmp_dict_value_1 = mod_consts.const_str_digest_52240561c730b878f0ada2f8394ecb25;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_TBYTE;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_TCHAR;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_LPCTSTR;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_PCTSTR;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_LPTSTR;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_PTSTR;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_PTBYTE;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_PTCHAR;
tmp_dict_value_1 = mod_consts.const_str_digest_7cceb741be998c6be0db098f025ad776;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$commontypes$$$function__2_win_common_types);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$commontypes$$$function__2_win_common_types);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$commontypes$$$function__2_win_common_types, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$commontypes$$$function__2_win_common_types->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$commontypes$$$function__2_win_common_types, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}


// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$commontypes$$$function__2_win_common_types);

assertFrameObject(frame_frame_cffi$commontypes$$$function__2_win_common_types);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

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



static PyObject *MAKE_FUNCTION_cffi$commontypes$$$function__1_resolve_common_type(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$commontypes$$$function__1_resolve_common_type,
        mod_consts.const_str_plain_resolve_common_type,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_08e436f37c8a51bf84c008948edb1cb4, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$commontypes,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$commontypes$$$function__2_win_common_types(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$commontypes$$$function__2_win_common_types,
        mod_consts.const_str_plain_win_common_types,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8031b2103bec2099048190b885cb3555, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$commontypes,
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

static function_impl_code const function_table_cffi$commontypes[] = {
impl_cffi$commontypes$$$function__1_resolve_common_type,
impl_cffi$commontypes$$$function__2_win_common_types,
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

    return Nuitka_Function_GetFunctionState(function, function_table_cffi$commontypes);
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
        module_cffi$commontypes,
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
        function_table_cffi$commontypes,
        sizeof(function_table_cffi$commontypes) / sizeof(function_impl_code)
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
static char const *module_full_name = "cffi.commontypes";
#endif

static PyObject *module_code_cffi$commontypes(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("cffi.commontypes");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_cffi$commontypes == module;

    if (module_state_was_set == false && module_cffi$commontypes != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_cffi$commontypes);
    }
#endif

    module_cffi$commontypes = module;
    moduledict_cffi$commontypes = MODULE_DICT(module_cffi$commontypes);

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
                "cffi.commontypes",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_cffi$commontypes = NULL;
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
        PRINT_STRING("cffi$commontypes: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("cffi$commontypes: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("cffi$commontypes: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_cffi$commontypes(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi$commontypes.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_cffi$commontypes, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_cffi$commontypes,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi$commontypes,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi$commontypes,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_cffi$commontypes,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_cffi$commontypes);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_cffi$commontypes);
    UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_cffi$commontypes);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$commontypes;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_cffi$commontypes = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_0a1ec163e8f0a5fd3fd37f1cef6168a8, module_filename_obj), module_cffi$commontypes);

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$commontypes);
assert(Py_REFCNT(frame_frame_cffi$commontypes) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_9b4ac022bb0d9b322122d5247c0277ad);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_cffi$commontypes$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_cffi$commontypes$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = IMPORT_HARD_SYS();
assert(!(tmp_assign_source_5 == NULL));
UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_sys, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = const_str_empty;
tmp_globals_arg_value_1 = (PyObject *)moduledict_cffi$commontypes;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_model_tuple;
tmp_level_value_1 = const_int_pos_1;
frame_frame_cffi$commontypes->m_frame.f_lineno = 2;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_cffi$commontypes,
        mod_consts.const_str_plain_model,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_model);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_model, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_2;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_error;
tmp_globals_arg_value_2 = (PyObject *)moduledict_cffi$commontypes;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_FFIError_tuple;
tmp_level_value_2 = const_int_pos_1;
frame_frame_cffi$commontypes->m_frame.f_lineno = 3;
tmp_import_name_from_2 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_cffi$commontypes,
        mod_consts.const_str_plain_FFIError,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_FFIError);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_FFIError, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = MAKE_DICT_EMPTY(tstate);
UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_COMMON_TYPES, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_3;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_plain__cffi_backend;
tmp_globals_arg_value_3 = (PyObject *)moduledict_cffi$commontypes;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain__get_common_types_tuple;
tmp_level_value_3 = const_int_0;
frame_frame_cffi$commontypes->m_frame.f_lineno = 10;
tmp_import_name_from_3 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 10;
    goto try_except_handler_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_cffi$commontypes,
        mod_consts.const_str_plain__get_common_types,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain__get_common_types);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 10;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__get_common_types, tmp_assign_source_9);
}
{
PyObject *tmp_called_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_cffi$commontypes$_get_common_types$infallible(tstate);
Py_INCREF(tmp_called_value_1);
tmp_args_element_value_1 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);

exception_lineno = 11;
    goto try_except_handler_1;
}
frame_frame_cffi$commontypes->m_frame.f_lineno = 11;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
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
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$commontypes, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$commontypes, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = EXC_TYPE(tstate);
tmp_cmp_expr_right_1 = PyExc_ImportError;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
assert(!(tmp_res == -1));
tmp_condition_result_1 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 8;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$commontypes->m_frame)) {
        frame_frame_cffi$commontypes->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_2;
branch_no_1:;
goto try_end_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_1;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_1:;
{
PyObject *tmp_ass_subvalue_1;
PyObject *tmp_called_instance_1;
PyObject *tmp_ass_subscribed_1;
PyObject *tmp_ass_subscript_1;
tmp_called_instance_1 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 15;
    goto frame_exception_exit_1;
}
frame_frame_cffi$commontypes->m_frame.f_lineno = 15;
tmp_ass_subvalue_1 = CALL_METHOD_WITH_ARGS2(
    tstate,
    tmp_called_instance_1,
    mod_consts.const_str_plain_unknown_type,
    &PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_FILE_str_plain__IO_FILE_tuple, 0)
);

if (tmp_ass_subvalue_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto frame_exception_exit_1;
}
tmp_ass_subscribed_1 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscribed_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_ass_subvalue_1);

exception_lineno = 15;
    goto frame_exception_exit_1;
}
tmp_ass_subscript_1 = mod_consts.const_str_plain_FILE;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_1, tmp_ass_subscript_1, tmp_ass_subvalue_1);
CHECK_OBJECT(tmp_ass_subvalue_1);
Py_DECREF(tmp_ass_subvalue_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_subvalue_2;
PyObject *tmp_ass_subscribed_2;
PyObject *tmp_ass_subscript_2;
tmp_ass_subvalue_2 = mod_consts.const_str_plain__Bool;
tmp_ass_subscribed_2 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscribed_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 16;
    goto frame_exception_exit_1;
}
tmp_ass_subscript_2 = mod_consts.const_str_plain_bool;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_2, tmp_ass_subscript_2, tmp_ass_subvalue_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 16;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_subvalue_3;
PyObject *tmp_ass_subscribed_3;
PyObject *tmp_ass_subscript_3;
tmp_ass_subvalue_3 = mod_consts.const_str_plain__cffi_float_complex_t;
tmp_ass_subscribed_3 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscribed_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 17;
    goto frame_exception_exit_1;
}
tmp_ass_subscript_3 = mod_consts.const_str_digest_a199b01cf85ae649d8d5249bb63e5635;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_3, tmp_ass_subscript_3, tmp_ass_subvalue_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_subvalue_4;
PyObject *tmp_ass_subscribed_4;
PyObject *tmp_ass_subscript_4;
tmp_ass_subvalue_4 = mod_consts.const_str_plain__cffi_double_complex_t;
tmp_ass_subscribed_4 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscribed_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_ass_subscript_4 = mod_consts.const_str_digest_ea9b4f812bfcd8150ff586ab51ffa83a;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_4, tmp_ass_subscript_4, tmp_ass_subvalue_4);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_iter_arg_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
tmp_expression_value_2 = module_var_accessor_cffi$commontypes$model$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 20;
    goto frame_exception_exit_1;
}
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_PrimitiveType);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto frame_exception_exit_1;
}
tmp_iter_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_ALL_PRIMITIVE_TYPES);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto frame_exception_exit_1;
}
tmp_assign_source_10 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_10;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_11;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_11 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_11 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 20;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_11;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_12;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_assign_source_12 = tmp_for_loop_1__iter_value;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__type, tmp_assign_source_12);
}
{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_2;
int tmp_truth_name_1;
tmp_expression_value_3 = module_var_accessor_cffi$commontypes$_type$infallible(tstate);
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_endswith);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto try_except_handler_3;
}
frame_frame_cffi$commontypes->m_frame.f_lineno = 21;
tmp_call_result_2 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_2, mod_consts.const_tuple_str_plain__t_tuple);

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto try_except_handler_3;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_call_result_2);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_2);

exception_lineno = 21;
    goto try_except_handler_3;
}
tmp_condition_result_2 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_ass_subvalue_5;
PyObject *tmp_ass_subscribed_5;
PyObject *tmp_ass_subscript_5;
tmp_ass_subvalue_5 = module_var_accessor_cffi$commontypes$_type$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subvalue_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 22;
    goto try_except_handler_3;
}
tmp_ass_subscribed_5 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscribed_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 22;
    goto try_except_handler_3;
}
tmp_ass_subscript_5 = module_var_accessor_cffi$commontypes$_type$checked(tstate, &exception_state);
if (unlikely(tmp_ass_subscript_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 22;
    goto try_except_handler_3;
}
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_5, tmp_ass_subscript_5, tmp_ass_subvalue_5);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto try_except_handler_3;
}
}
branch_no_2:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto try_except_handler_3;
}
goto loop_start_1;
loop_end_1:;
goto try_end_3;
try_except_handler_3:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;
try_end_3:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
tmp_result = DICT_REMOVE_ITEM(tstate, (PyObject *)moduledict_cffi$commontypes, mod_consts.const_str_plain__type);
if (tmp_result == false) {
    CLEAR_ERROR_OCCURRED(tstate);
}

if (unlikely(tmp_result == false)) {

RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, &exception_state, mod_consts.const_str_plain__type);

exception_lineno = 23;
    goto frame_exception_exit_1;
}

{
PyObject *tmp_assign_source_13;
tmp_assign_source_13 = MAKE_DICT_EMPTY(tstate);
UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain__CACHE, tmp_assign_source_13);
}
{
PyObject *tmp_assign_source_14;

tmp_assign_source_14 = MAKE_FUNCTION_cffi$commontypes$$$function__1_resolve_common_type(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_resolve_common_type, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;

tmp_assign_source_15 = MAKE_FUNCTION_cffi$commontypes$$$function__2_win_common_types(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)mod_consts.const_str_plain_win_common_types, tmp_assign_source_15);
}
{
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_call_result_3;
PyObject *tmp_args_element_value_2;
PyObject *tmp_called_value_4;
tmp_expression_value_4 = module_var_accessor_cffi$commontypes$COMMON_TYPES$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 82;
    goto frame_exception_exit_1;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_update);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 82;
    goto frame_exception_exit_1;
}
tmp_called_value_4 = module_var_accessor_cffi$commontypes$win_common_types$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_3);

exception_lineno = 82;
    goto frame_exception_exit_1;
}
frame_frame_cffi$commontypes->m_frame.f_lineno = 82;
tmp_args_element_value_2 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_4);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 82;
    goto frame_exception_exit_1;
}
frame_frame_cffi$commontypes->m_frame.f_lineno = 82;
tmp_call_result_3 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 82;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$commontypes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$commontypes->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$commontypes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_cffi$commontypes);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("cffi.commontypes", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi$commontypes.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_cffi$commontypes);
    }
#endif

    Py_INCREF(module_cffi$commontypes);
    return module_cffi$commontypes;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$commontypes, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_cffi$commontypes = NULL;

        module_set_published_value_cffi$commontypes(NULL);
    }
#endif
    PGO_onModuleExit("cffi.commontypes", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi;

static PyThreadState *module_owner_cffi$commontypes = NULL;
static PyObject *module_value_cffi$commontypes = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi$commontypes(PyObject *module) {
    PyObject *old_value = module_value_cffi$commontypes;

    Py_XINCREF(module);
    module_value_cffi$commontypes = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_cffi$commontypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_cffi$commontypes;

    if (value == NULL && include_loaded) {
        value = module_cffi$commontypes;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_cffi$commontypes(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_cffi$commontypes, &module_cffi$commontypes, &module_owner_cffi$commontypes, &module_value_cffi$commontypes, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$commontypes = {
    "cffi.commontypes", NULL, NULL, NULL, NULL, NULL, &entry_cffi, module_code_cffi$commontypes, module_import_cffi$commontypes, &module_cffi$commontypes, &module_owner_cffi$commontypes, module_get_value_cffi$commontypes, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
