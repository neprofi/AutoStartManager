/* Generated code for Python module 'clr_loader$util'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util(PyObject *module);
#endif

PyObject *module_clr_loader$util;
PyDictObject *moduledict_clr_loader$util;

static struct ModuleConstants {
PyObject * const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e;
PyObject * const_codeobj_8e81f47ee480a455a49f7d0eaa562b62;
PyObject * const_codeobj_fb3782c5caac78078fa4aa963a7cf32b;
PyObject * const_int_hex_ffffffff;
PyObject * const_str_digest_8dae1145bb662198d959c11cc6d62e56;
PyObject * const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a;
PyObject * const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9;
PyObject * const_tuple_75def71a936f408fce9cc9c128c15e15_tuple;
PyObject * const_str_plain_util;
PyObject * const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_submodule_search_locations;
PyObject * const_str_plain_Path;
PyObject * const_tuple_str_plain_StrOrPath_tuple;
PyObject * const_int_pos_2;
PyObject * const_str_plain_StrOrPath;
PyObject * const_str_plain_clr_error;
PyObject * const_tuple_str_plain_ClrError_tuple;
PyObject * const_str_plain_ClrError;
PyObject * const_str_plain_coreclr_errors;
PyObject * const_tuple_str_plain_get_coreclr_error_tuple;
PyObject * const_str_plain_get_coreclr_error;
PyObject * const_str_plain_find;
PyObject * const_tuple_str_plain_find_dotnet_root_tuple;
PyObject * const_str_plain_find_dotnet_root;
PyObject * const_str_plain_hostfxr_errors;
PyObject * const_tuple_str_plain_get_hostfxr_error_tuple;
PyObject * const_str_plain_get_hostfxr_error;
PyObject * const_list_a0c59b7ed894ff2834fe4ccc066ce503_list;
char const * const_blob_digest_ffb06511953509dc4b4eced9c5c56ca5;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_optional_path_as_string;
char const * const_blob_digest_8c1754ce84bd71231fabbd32155d47d2;
PyObject * const_str_plain_path_as_string;
char const * const_blob_digest_5422c1be6919f78f8e2344109ef6f269;
PyObject * const_str_plain_check_result;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[37];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_util_5b3f26fd7930384bbefca2f490c0ff89_bin,
    module_clr_loader_util_5b3f26fd7930384bbefca2f490c0ff89_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_util_5b3f26fd7930384bbefca2f490c0ff89_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.util"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e", mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62", mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b", mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_hex_ffffffff", mod_consts.const_int_hex_ffffffff);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_int_hex_ffffffff);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56", mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a", mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9", mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple", mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_util", mod_consts.const_str_plain_util);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_util);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple", mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_StrOrPath_tuple);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_StrOrPath_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_2", mod_consts.const_int_pos_2);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_int_pos_2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_clr_error", mod_consts.const_str_plain_clr_error);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_clr_error);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ClrError_tuple", mod_consts.const_tuple_str_plain_ClrError_tuple);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ClrError_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ClrError", mod_consts.const_str_plain_ClrError);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain_ClrError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_coreclr_errors", mod_consts.const_str_plain_coreclr_errors);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_coreclr_errors);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_get_coreclr_error_tuple", mod_consts.const_tuple_str_plain_get_coreclr_error_tuple);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_get_coreclr_error_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_coreclr_error", mod_consts.const_str_plain_get_coreclr_error);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_coreclr_error);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find", mod_consts.const_str_plain_find);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain_find);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_find_dotnet_root_tuple", mod_consts.const_tuple_str_plain_find_dotnet_root_tuple);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_find_dotnet_root_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_root", mod_consts.const_str_plain_find_dotnet_root);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_root);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hostfxr_errors", mod_consts.const_str_plain_hostfxr_errors);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain_hostfxr_errors);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple", mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_hostfxr_error", mod_consts.const_str_plain_get_hostfxr_error);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_hostfxr_error);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list", mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list);
mod_consts_hash[30] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[30], mod_consts.const_blob_digest_ffb06511953509dc4b4eced9c5c56ca5, 274);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_optional_path_as_string", mod_consts.const_str_plain_optional_path_as_string);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_optional_path_as_string);
mod_consts_hash[33] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[33], mod_consts.const_blob_digest_8c1754ce84bd71231fabbd32155d47d2, 236);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_path_as_string", mod_consts.const_str_plain_path_as_string);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_path_as_string);
mod_consts_hash[35] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[35], mod_consts.const_blob_digest_5422c1be6919f78f8e2344109ef6f269, 222);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_check_result", mod_consts.const_str_plain_check_result);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_check_result);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$util(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e", mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e) && "mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62", mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62) && "mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b", mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b) && "mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_hex_ffffffff", mod_consts.const_int_hex_ffffffff);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_int_hex_ffffffff) && "mod_consts.const_int_hex_ffffffff");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56", mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56) && "mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a", mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a) && "mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9", mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9) && "mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple", mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple) && "mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_util", mod_consts.const_str_plain_util);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_util) && "mod_consts.const_str_plain_util");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple", mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple) && "mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations) && "mod_consts.const_str_plain_submodule_search_locations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_StrOrPath_tuple);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_StrOrPath_tuple) && "mod_consts.const_tuple_str_plain_StrOrPath_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_2", mod_consts.const_int_pos_2);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_int_pos_2) && "mod_consts.const_int_pos_2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath) && "mod_consts.const_str_plain_StrOrPath");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_clr_error", mod_consts.const_str_plain_clr_error);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_clr_error) && "mod_consts.const_str_plain_clr_error");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ClrError_tuple", mod_consts.const_tuple_str_plain_ClrError_tuple);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ClrError_tuple) && "mod_consts.const_tuple_str_plain_ClrError_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ClrError", mod_consts.const_str_plain_ClrError);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain_ClrError) && "mod_consts.const_str_plain_ClrError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_coreclr_errors", mod_consts.const_str_plain_coreclr_errors);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_coreclr_errors) && "mod_consts.const_str_plain_coreclr_errors");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_get_coreclr_error_tuple", mod_consts.const_tuple_str_plain_get_coreclr_error_tuple);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_get_coreclr_error_tuple) && "mod_consts.const_tuple_str_plain_get_coreclr_error_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_coreclr_error", mod_consts.const_str_plain_get_coreclr_error);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_coreclr_error) && "mod_consts.const_str_plain_get_coreclr_error");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find", mod_consts.const_str_plain_find);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain_find) && "mod_consts.const_str_plain_find");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_find_dotnet_root_tuple", mod_consts.const_tuple_str_plain_find_dotnet_root_tuple);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_find_dotnet_root_tuple) && "mod_consts.const_tuple_str_plain_find_dotnet_root_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_root", mod_consts.const_str_plain_find_dotnet_root);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_root) && "mod_consts.const_str_plain_find_dotnet_root");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hostfxr_errors", mod_consts.const_str_plain_hostfxr_errors);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain_hostfxr_errors) && "mod_consts.const_str_plain_hostfxr_errors");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple", mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple) && "mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_hostfxr_error", mod_consts.const_str_plain_get_hostfxr_error);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_hostfxr_error) && "mod_consts.const_str_plain_get_hostfxr_error");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list", mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list) && "mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_ffb06511953509dc4b4eced9c5c56ca5, 274);
    assert(mod_consts_hash[30] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_optional_path_as_string", mod_consts.const_str_plain_optional_path_as_string);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_optional_path_as_string) && "mod_consts.const_str_plain_optional_path_as_string");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_8c1754ce84bd71231fabbd32155d47d2, 236);
    assert(mod_consts_hash[33] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_path_as_string", mod_consts.const_str_plain_path_as_string);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_path_as_string) && "mod_consts.const_str_plain_path_as_string");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_5422c1be6919f78f8e2344109ef6f269, 222);
    assert(mod_consts_hash[35] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_check_result", mod_consts.const_str_plain_check_result);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_check_result) && "mod_consts.const_str_plain_check_result");
}
#endif

#if 14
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

static PyObject *module_var_accessor_clr_loader$util$ClrError(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ClrError);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ClrError, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ClrError);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ClrError, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$ClrError$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$ClrError(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_ClrError);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$Path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_Path);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_Path, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_Path);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_Path, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$Path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$Path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$__path__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___path__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___path__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___path__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___path__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$__path__$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$__path__(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain___path__);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$util$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$util$get_coreclr_error(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_get_coreclr_error);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_get_coreclr_error, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_get_coreclr_error);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_get_coreclr_error, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$get_coreclr_error$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$get_coreclr_error(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_get_coreclr_error);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$get_hostfxr_error(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_get_hostfxr_error);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_get_hostfxr_error, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_get_hostfxr_error);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_get_hostfxr_error, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$get_hostfxr_error$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$get_hostfxr_error(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_get_hostfxr_error);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$path_as_string(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_path_as_string);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_path_as_string, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_path_as_string);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_path_as_string, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$path_as_string$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$path_as_string(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_path_as_string);
    }

    return result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__1_optional_path_as_string(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__2___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__3_path_as_string(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__4___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__5_check_result(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__6___annotate__(PyThreadState *tstate);

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern char const * const type_description_o;

extern char const * const type_description_ooo;

struct clr_loader$util$$$function__1_optional_path_as_string_locals {
PyObject *par_path;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$$$function__1_optional_path_as_string(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$$$function__1_optional_path_as_string_locals local_vars_clr_loader$util$$$function__1_optional_path_as_string;
local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path = python_pars[0];
PyObject *tmp_return_value = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$$$function__1_optional_path_as_string;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$$$function__1_optional_path_as_string = {NULL, 0};

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path);
tmp_cmp_expr_left_1 = local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path;
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;
branch_no_1:;
{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$$$function__1_optional_path_as_string;

cache_claim_frame_frame_clr_loader$util$$$function__1_optional_path_as_string = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$$$function__1_optional_path_as_string, &frame_frame_clr_loader$util$$$function__1_optional_path_as_string);

if (cache_claim_frame_frame_clr_loader$util$$$function__1_optional_path_as_string == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$$$function__1_optional_path_as_string = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e, module_filename_obj), module_clr_loader$util, sizeof(local_vars_clr_loader$util$$$function__1_optional_path_as_string), NULL);
} else if (frame_frame_clr_loader$util$$$function__1_optional_path_as_string == NULL) {
    frame_frame_clr_loader$util$$$function__1_optional_path_as_string = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e, module_filename_obj), module_clr_loader$util, sizeof(local_vars_clr_loader$util$$$function__1_optional_path_as_string), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$$$function__1_optional_path_as_string, frame_frame_clr_loader$util$$$function__1_optional_path_as_string);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$$$function__1_optional_path_as_string);
assert(Py_REFCNT(frame_frame_clr_loader$util$$$function__1_optional_path_as_string) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$path_as_string$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 20;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path);
tmp_args_element_value_1 = local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path;
frame_frame_clr_loader$util$$$function__1_optional_path_as_string->m_frame.f_lineno = 20;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$$$function__1_optional_path_as_string);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$$$function__1_optional_path_as_string);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$$$function__1_optional_path_as_string, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$$$function__1_optional_path_as_string->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$$$function__1_optional_path_as_string, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$$$function__1_optional_path_as_string_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$$$function__1_optional_path_as_string) = local_vars_clr_loader$util$$$function__1_optional_path_as_string;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$$$function__1_optional_path_as_string,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$$$function__1_optional_path_as_string);

assertFrameObject(frame_frame_clr_loader$util$$$function__1_optional_path_as_string);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path);
Py_DECREF(local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path);
Py_DECREF(local_vars_clr_loader$util$$$function__1_optional_path_as_string.par_path);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$$$function__3_path_as_string_locals {
PyObject *par_path;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$$$function__3_path_as_string(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$$$function__3_path_as_string_locals local_vars_clr_loader$util$$$function__3_path_as_string;
local_vars_clr_loader$util$$$function__3_path_as_string.par_path = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$$$function__3_path_as_string;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$$$function__3_path_as_string = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$$$function__3_path_as_string;

cache_claim_frame_frame_clr_loader$util$$$function__3_path_as_string = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$$$function__3_path_as_string, &frame_frame_clr_loader$util$$$function__3_path_as_string);

if (cache_claim_frame_frame_clr_loader$util$$$function__3_path_as_string == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$$$function__3_path_as_string = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62, module_filename_obj), module_clr_loader$util, sizeof(local_vars_clr_loader$util$$$function__3_path_as_string), NULL);
} else if (frame_frame_clr_loader$util$$$function__3_path_as_string == NULL) {
    frame_frame_clr_loader$util$$$function__3_path_as_string = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62, module_filename_obj), module_clr_loader$util, sizeof(local_vars_clr_loader$util$$$function__3_path_as_string), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$$$function__3_path_as_string, frame_frame_clr_loader$util$$$function__3_path_as_string);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$$$function__3_path_as_string);
assert(Py_REFCNT(frame_frame_clr_loader$util$$$function__3_path_as_string) == 2);

{
PyObject *tmp_unicode_arg_1;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 24;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$$$function__3_path_as_string.par_path);
tmp_args_element_value_1 = local_vars_clr_loader$util$$$function__3_path_as_string.par_path;
frame_frame_clr_loader$util$$$function__3_path_as_string->m_frame.f_lineno = 24;
tmp_unicode_arg_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_unicode_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
tmp_return_value = BUILTIN_UNICODE1(tmp_unicode_arg_1);
CHECK_OBJECT(tmp_unicode_arg_1);
Py_DECREF(tmp_unicode_arg_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$$$function__3_path_as_string);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$$$function__3_path_as_string);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$$$function__3_path_as_string, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$$$function__3_path_as_string->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$$$function__3_path_as_string, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$$$function__3_path_as_string_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$$$function__3_path_as_string) = local_vars_clr_loader$util$$$function__3_path_as_string;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$$$function__3_path_as_string,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$$$function__3_path_as_string);

assertFrameObject(frame_frame_clr_loader$util$$$function__3_path_as_string);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$$$function__3_path_as_string.par_path);
Py_DECREF(local_vars_clr_loader$util$$$function__3_path_as_string.par_path);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$$$function__3_path_as_string.par_path);
Py_DECREF(local_vars_clr_loader$util$$$function__3_path_as_string.par_path);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$$$function__5_check_result_locals {
PyObject *par_err_code;
PyObject *var_hresult;
PyObject *var_error;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$$$function__5_check_result(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$$$function__5_check_result_locals local_vars_clr_loader$util$$$function__5_check_result;
local_vars_clr_loader$util$$$function__5_check_result.par_err_code = python_pars[0];
local_vars_clr_loader$util$$$function__5_check_result.var_hresult = NULL;
local_vars_clr_loader$util$$$function__5_check_result.var_error = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$$$function__5_check_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$$$function__5_check_result = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$$$function__5_check_result;

cache_claim_frame_frame_clr_loader$util$$$function__5_check_result = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$$$function__5_check_result, &frame_frame_clr_loader$util$$$function__5_check_result);

if (cache_claim_frame_frame_clr_loader$util$$$function__5_check_result == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$$$function__5_check_result = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b, module_filename_obj), module_clr_loader$util, sizeof(local_vars_clr_loader$util$$$function__5_check_result), NULL);
} else if (frame_frame_clr_loader$util$$$function__5_check_result == NULL) {
    frame_frame_clr_loader$util$$$function__5_check_result = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b, module_filename_obj), module_clr_loader$util, sizeof(local_vars_clr_loader$util$$$function__5_check_result), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$$$function__5_check_result, frame_frame_clr_loader$util$$$function__5_check_result);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$$$function__5_check_result);
assert(Py_REFCNT(frame_frame_clr_loader$util$$$function__5_check_result) == 2);

{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.par_err_code);
tmp_cmp_expr_left_1 = local_vars_clr_loader$util$$$function__5_check_result.par_err_code;
tmp_cmp_expr_right_1 = const_int_0;
tmp_condition_result_1 = RICH_COMPARE_LT_NBOOL_OBJECT_LONG(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_condition_result_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_bitand_expr_left_1;
PyObject *tmp_bitand_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.par_err_code);
tmp_bitand_expr_left_1 = local_vars_clr_loader$util$$$function__5_check_result.par_err_code;
tmp_bitand_expr_right_1 = mod_consts.const_int_hex_ffffffff;
tmp_assign_source_1 = BINARY_OPERATION_BITAND_OBJECT_OBJECT_LONG(tmp_bitand_expr_left_1, tmp_bitand_expr_right_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 35;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$$$function__5_check_result.var_hresult == NULL);
local_vars_clr_loader$util$$$function__5_check_result.var_hresult = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$get_coreclr_error$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 36;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.var_hresult);
tmp_args_element_value_1 = local_vars_clr_loader$util$$$function__5_check_result.var_hresult;
frame_frame_clr_loader$util$$$function__5_check_result->m_frame.f_lineno = 36;
tmp_assign_source_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$$$function__5_check_result.var_error == NULL);
local_vars_clr_loader$util$$$function__5_check_result.var_error = tmp_assign_source_2;
}
{
bool tmp_condition_result_2;
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.var_error);
tmp_operand_value_1 = local_vars_clr_loader$util$$$function__5_check_result.var_error;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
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
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_2;
tmp_called_value_2 = module_var_accessor_clr_loader$util$get_hostfxr_error$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 38;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.var_hresult);
tmp_args_element_value_2 = local_vars_clr_loader$util$$$function__5_check_result.var_hresult;
frame_frame_clr_loader$util$$$function__5_check_result->m_frame.f_lineno = 38;
tmp_assign_source_3 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_2);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$util$$$function__5_check_result.var_error;
    assert(old != NULL);
    local_vars_clr_loader$util$$$function__5_check_result.var_error = tmp_assign_source_3;
    Py_DECREF(old);
}

}
branch_no_2:;
{
bool tmp_condition_result_3;
PyObject *tmp_operand_value_2;
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.var_error);
tmp_operand_value_2 = local_vars_clr_loader$util$$$function__5_check_result.var_error;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto frame_exception_exit_1;
}
tmp_condition_result_3 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_3;
tmp_called_value_3 = module_var_accessor_clr_loader$util$ClrError$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 40;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.var_hresult);
tmp_args_element_value_3 = local_vars_clr_loader$util$$$function__5_check_result.var_hresult;
frame_frame_clr_loader$util$$$function__5_check_result->m_frame.f_lineno = 40;
tmp_assign_source_4 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_3);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$util$$$function__5_check_result.var_error;
    assert(old != NULL);
    local_vars_clr_loader$util$$$function__5_check_result.var_error = tmp_assign_source_4;
    Py_DECREF(old);
}

}
branch_no_3:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_raise_type_input_1;
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.var_error);
tmp_raise_type_input_1 = local_vars_clr_loader$util$$$function__5_check_result.var_error;
tmp_raise_type_1 = NORMALIZE_EXCEPTION_VALUE_FOR_RAISE(tstate, tmp_raise_type_input_1);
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
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$$$function__5_check_result);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$$$function__5_check_result, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$$$function__5_check_result->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$$$function__5_check_result, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$$$function__5_check_result_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$$$function__5_check_result) = local_vars_clr_loader$util$$$function__5_check_result;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$$$function__5_check_result,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$$$function__5_check_result);

assertFrameObject(frame_frame_clr_loader$util$$$function__5_check_result);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$$$function__5_check_result.var_hresult);
local_vars_clr_loader$util$$$function__5_check_result.var_hresult = NULL;
Py_XDECREF(local_vars_clr_loader$util$$$function__5_check_result.var_error);
local_vars_clr_loader$util$$$function__5_check_result.var_error = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;
try_end_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.par_err_code);
Py_DECREF(local_vars_clr_loader$util$$$function__5_check_result.par_err_code);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$$$function__5_check_result.par_err_code);
Py_DECREF(local_vars_clr_loader$util$$$function__5_check_result.par_err_code);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__1_optional_path_as_string(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$$$function__1_optional_path_as_string,
        mod_consts.const_str_plain_optional_path_as_string,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6bcb6cc851dc5f558afe6a97d43eef5e, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__2___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_ffb06511953509dc4b4eced9c5c56ca5,
        274);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 17);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__3_path_as_string(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$$$function__3_path_as_string,
        mod_consts.const_str_plain_path_as_string,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8e81f47ee480a455a49f7d0eaa562b62, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__4___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_8c1754ce84bd71231fabbd32155d47d2,
        236);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 23);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__5_check_result(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$$$function__5_check_result,
        mod_consts.const_str_plain_check_result,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_fb3782c5caac78078fa4aa963a7cf32b, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util,
        mod_consts.const_str_digest_8dae1145bb662198d959c11cc6d62e56,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$$$function__6___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_5422c1be6919f78f8e2344109ef6f269,
        222);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 27);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util, mod_consts.const_str_plain___annotate__);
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

static function_impl_code const function_table_clr_loader$util[] = {
impl_clr_loader$util$$$function__1_optional_path_as_string,
impl_clr_loader$util$$$function__3_path_as_string,
impl_clr_loader$util$$$function__5_check_result,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$util);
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
        module_clr_loader$util,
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
        function_table_clr_loader$util,
        sizeof(function_table_clr_loader$util) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.util";
#endif

static PyObject *module_code_clr_loader$util(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.util");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$util == module;

    if (module_state_was_set == false && module_clr_loader$util != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$util);
    }
#endif

    module_clr_loader$util = module;
    moduledict_clr_loader$util = MODULE_DICT(module_clr_loader$util);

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
                "clr_loader.util",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$util = NULL;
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
        PRINT_STRING("clr_loader$util: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$util: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$util: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$util(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$util, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !1
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$util,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 1
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$util,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$util);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$util);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$util);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

struct Nuitka_FrameObject *frame_frame_clr_loader$util;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$util = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_3f756ceec5e61865fedf5136c96abcd9, module_filename_obj), module_clr_loader$util);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util);
assert(Py_REFCNT(frame_frame_clr_loader$util) == 2);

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
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);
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
tmp_assign_source_3 = MAKE_LIST_EMPTY(tstate, 3);
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_4;
PyList_SET_ITEM(tmp_assign_source_3, 0, tmp_list_element_1);
{
    PyObject *hard_module = Nuitka_ImportModuleEntryValue(tstate, &entry_os);

    if (likely(hard_module != NULL)) {
        tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, hard_module, const_str_plain_path);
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
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_join);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
{
    PyObject *hard_module = Nuitka_ImportModuleEntryValue(tstate, &entry_os);

    if (likely(hard_module != NULL)) {
        tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, hard_module, const_str_plain_environ);
        Py_DECREF(hard_module);
    } else {
        tmp_expression_value_3 = NULL;
    }
}

if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);


    goto list_build_exception_1;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);


    goto list_build_exception_1;
}
tmp_args_element_value_2 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_3, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);


    goto list_build_exception_1;
}
tmp_args_element_value_3 = mod_consts.const_str_plain_util;
{
    PyObject *call_args[] = {tmp_args_element_value_2, tmp_args_element_value_3};
    tmp_list_element_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_assign_source_3, 1, tmp_list_element_1);
{
    PyObject *hard_module = Nuitka_ImportModuleEntryValue(tstate, &entry_os);

    if (likely(hard_module != NULL)) {
        tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, hard_module, const_str_plain_environ);
        Py_DECREF(hard_module);
    } else {
        tmp_expression_value_4 = NULL;
    }
}

if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
tmp_list_element_1 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_4, mod_consts.const_tuple_6392002abd12aab3b67f0c75f6d5670d_tuple);

CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);



    goto list_build_exception_1;
}
PyList_SET_ITEM(tmp_assign_source_3, 2, tmp_list_element_1);
}
// Exception handling pass through code for list_build:
if (0) {
list_build_exception_1:;
Py_DECREF(tmp_assign_source_3);
goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___path__, tmp_assign_source_3);
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d34d371dc9b0eaf76178bb0ad63b929a);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$util$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$util$__spec__$infallible(tstate);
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
tmp_ass_attr_value_3 = module_var_accessor_clr_loader$util$__path__$checked(tstate, &exception_state);
if (unlikely(tmp_ass_attr_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));




    goto frame_exception_exit_1;
}
tmp_ass_attr_target_3 = module_var_accessor_clr_loader$util$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
tmp_import_name_from_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_pathlib);
assert(!(tmp_import_name_from_1 == NULL));
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader$util,
        mod_consts.const_str_plain_Path,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Path);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_2;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = const_str_plain_types;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$util;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_StrOrPath_tuple;
tmp_level_value_1 = mod_consts.const_int_pos_2;
frame_frame_clr_loader$util->m_frame.f_lineno = 3;
tmp_import_name_from_2 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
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
        (PyObject *)moduledict_clr_loader$util,
        mod_consts.const_str_plain_StrOrPath,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_StrOrPath);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_StrOrPath, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_3;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_clr_error;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$util;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_ClrError_tuple;
tmp_level_value_2 = const_int_pos_1;
frame_frame_clr_loader$util->m_frame.f_lineno = 4;
tmp_import_name_from_3 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_clr_loader$util,
        mod_consts.const_str_plain_ClrError,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_ClrError);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_4;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_plain_coreclr_errors;
tmp_globals_arg_value_3 = (PyObject *)moduledict_clr_loader$util;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain_get_coreclr_error_tuple;
tmp_level_value_3 = const_int_pos_1;
frame_frame_clr_loader$util->m_frame.f_lineno = 5;
tmp_import_name_from_4 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_clr_loader$util,
        mod_consts.const_str_plain_get_coreclr_error,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_get_coreclr_error);
}

CHECK_OBJECT(tmp_import_name_from_4);
Py_DECREF(tmp_import_name_from_4);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr_error, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_5;
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_4;
PyObject *tmp_locals_arg_value_4;
PyObject *tmp_fromlist_value_4;
PyObject *tmp_level_value_4;
tmp_name_value_4 = mod_consts.const_str_plain_find;
tmp_globals_arg_value_4 = (PyObject *)moduledict_clr_loader$util;
tmp_locals_arg_value_4 = Py_None;
tmp_fromlist_value_4 = mod_consts.const_tuple_str_plain_find_dotnet_root_tuple;
tmp_level_value_4 = const_int_pos_1;
frame_frame_clr_loader$util->m_frame.f_lineno = 6;
tmp_import_name_from_5 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_4, tmp_locals_arg_value_4, tmp_fromlist_value_4, tmp_level_value_4);
if (tmp_import_name_from_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_clr_loader$util,
        mod_consts.const_str_plain_find_dotnet_root,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_find_dotnet_root);
}

CHECK_OBJECT(tmp_import_name_from_5);
Py_DECREF(tmp_import_name_from_5);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_6;
PyObject *tmp_name_value_5;
PyObject *tmp_globals_arg_value_5;
PyObject *tmp_locals_arg_value_5;
PyObject *tmp_fromlist_value_5;
PyObject *tmp_level_value_5;
tmp_name_value_5 = mod_consts.const_str_plain_hostfxr_errors;
tmp_globals_arg_value_5 = (PyObject *)moduledict_clr_loader$util;
tmp_locals_arg_value_5 = Py_None;
tmp_fromlist_value_5 = mod_consts.const_tuple_str_plain_get_hostfxr_error_tuple;
tmp_level_value_5 = const_int_pos_1;
frame_frame_clr_loader$util->m_frame.f_lineno = 7;
tmp_import_name_from_6 = IMPORT_MODULE5(tstate, tmp_name_value_5, tmp_globals_arg_value_5, tmp_locals_arg_value_5, tmp_fromlist_value_5, tmp_level_value_5);
if (tmp_import_name_from_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_6)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_6,
        (PyObject *)moduledict_clr_loader$util,
        mod_consts.const_str_plain_get_hostfxr_error,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_get_hostfxr_error);
}

CHECK_OBJECT(tmp_import_name_from_6);
Py_DECREF(tmp_import_name_from_6);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_get_hostfxr_error, tmp_assign_source_11);
}


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$util);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
{
PyObject *tmp_assign_source_12;
tmp_assign_source_12 = MAKE_LIST4(tstate, mod_consts.const_list_a0c59b7ed894ff2834fe4ccc066ce503_list);
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___all__, tmp_assign_source_12);
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_annotations_1;

tmp_annotations_1 = MAKE_FUNCTION_clr_loader$util$$$function__2___annotate__(tstate);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_13 = MAKE_FUNCTION_clr_loader$util$$$function__1_optional_path_as_string(tstate, tmp_annotations_1);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string, tmp_assign_source_13);
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_annotations_2;

tmp_annotations_2 = MAKE_FUNCTION_clr_loader$util$$$function__4___annotate__(tstate);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_14 = MAKE_FUNCTION_clr_loader$util$$$function__3_path_as_string(tstate, tmp_annotations_2);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_annotations_3;

tmp_annotations_3 = MAKE_FUNCTION_clr_loader$util$$$function__6___annotate__(tstate);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_15 = MAKE_FUNCTION_clr_loader$util$$$function__5_check_result(tstate, tmp_annotations_3);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)mod_consts.const_str_plain_check_result, tmp_assign_source_15);
}

    PGO_onModuleExit("clr_loader.util", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$util);
    }
#endif

    Py_INCREF(module_clr_loader$util);
    return module_clr_loader$util;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$util = NULL;

        module_set_published_value_clr_loader$util(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.util", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader;

static PyThreadState *module_owner_clr_loader$util = NULL;
static PyObject *module_value_clr_loader$util = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$util;

    Py_XINCREF(module);
    module_value_clr_loader$util = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$util;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$util;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$util(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$util, &module_clr_loader$util, &module_owner_clr_loader$util, &module_value_clr_loader$util, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util = {
    "clr_loader.util", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader, module_code_clr_loader$util, module_import_clr_loader$util, &module_clr_loader$util, &module_owner_clr_loader$util, module_get_value_clr_loader$util, NULL, 0, 0, NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
