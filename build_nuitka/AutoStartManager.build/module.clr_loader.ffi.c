/* Generated code for Python module 'clr_loader$ffi'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$ffi;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$ffi(PyObject *module);
#endif

PyObject *module_clr_loader$ffi;
PyDictObject *moduledict_clr_loader$ffi;

static struct ModuleConstants {
PyObject * const_codeobj_b979bdde1e424359e4376a2bd0fe8e59;
PyObject * const_tuple_str_plain_hostfxr_tuple;
PyObject * const_str_plain_absolute;
PyObject * const_str_plain_host;
PyObject * const_str_plain_fxr;
PyObject * const_str_plain_glob;
PyObject * const_str_digest_aa0dd355d361babad092c985be55f9dd;
PyObject * const_str_plain_dlopen;
PyObject * const_str_digest_7220141e750cb422f774f0ed65a058e3;
PyObject * const_str_digest_92ec0c42883eac795f1f8280f9bd4be7;
PyObject * const_str_digest_75e67a8e889b869943a0d07b93bbdca9;
PyObject * const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39;
PyObject * const_str_digest_09bc009ffd858aaf58df7e98266d9b89;
PyObject * const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57;
PyObject * const_codeobj_9bd02a41de933ee35313cd9d27fcfaad;
PyObject * const_str_digest_818b15da41a08a6cf734a7d5979cc52f;
PyObject * const_str_plain_dlls;
PyObject * const_str_plain_amd64;
PyObject * const_str_digest_43c6d448e43d5aba2706bef107b53b21;
PyObject * const_codeobj_ef33427d54f3010cd5070b168a6441de;
PyObject * const_tuple_str_chr_45_tuple;
PyObject * const_tuple_str_dot_tuple;
PyObject * const_slice_none_int_pos_3_none;
PyObject * const_tuple_int_0_int_0_int_0_tuple;
PyObject * const_codeobj_d405819dc91a4b1f43368d20cf549cbc;
PyObject * const_str_digest_acf0e48dca3acdbfc4e733c172caf371;
PyObject * const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60;
PyObject * const_tuple_75def71a936f408fce9cc9c128c15e15_tuple;
PyObject * const_str_plain_ffi;
PyObject * const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_submodule_search_locations;
PyObject * const_str_plain_sys;
PyObject * const_str_plain_RTLD_GLOBAL;
PyObject * const_str_plain_Path;
PyObject * const_str_plain_cffi;
PyObject * const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple;
PyObject * const_str_plain_hostfxr;
PyObject * const_str_plain_mono;
PyObject * const_str_plain_netfx;
PyObject * const_list_aef007648501ad7401030a9284096f0a_list;
PyObject * const_str_plain_FFI;
PyObject * const_str_plain_cdef;
char const * const_blob_digest_b13fbaca5c1f4138829e9a2994e99852;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_load_hostfxr;
PyObject * const_tuple_none_tuple;
char const * const_blob_digest_d72bbeab4c1002e2f80dbcf2b4a63505;
PyObject * const_str_plain_load_mono;
PyObject * const_str_plain_load_netfx;
char const * const_blob_digest_0814869320a0802d329bf0a06cd9d04b;
PyObject * const_str_plain__path_to_version;
char const * const_blob_digest_e0d321d31b2958700aeaa86818ff69d5;
PyObject * const_str_plain__get_dll_name;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[55];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_ffi_45ce408411747b6677948377f5f9e50b_bin,
    module_clr_loader_ffi_45ce408411747b6677948377f5f9e50b_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_ffi_45ce408411747b6677948377f5f9e50b_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.ffi"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59", mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_hostfxr_tuple", mod_consts.const_tuple_str_plain_hostfxr_tuple);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_hostfxr_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_absolute", mod_consts.const_str_plain_absolute);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_absolute);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_host", mod_consts.const_str_plain_host);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_host);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_fxr", mod_consts.const_str_plain_fxr);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain_fxr);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_glob", mod_consts.const_str_plain_glob);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain_glob);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd", mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dlopen", mod_consts.const_str_plain_dlopen);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_dlopen);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3", mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7", mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9", mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39", mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89", mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57", mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad", mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f", mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dlls", mod_consts.const_str_plain_dlls);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_dlls);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_amd64", mod_consts.const_str_plain_amd64);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_amd64);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21", mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de", mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_chr_45_tuple", mod_consts.const_tuple_str_chr_45_tuple);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_tuple_str_chr_45_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_dot_tuple", mod_consts.const_tuple_str_dot_tuple);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_tuple_str_dot_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_slice_none_int_pos_3_none", mod_consts.const_slice_none_int_pos_3_none);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_slice_none_int_pos_3_none);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_int_0_int_0_int_0_tuple", mod_consts.const_tuple_int_0_int_0_int_0_tuple);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_tuple_int_0_int_0_int_0_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc", mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371", mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60", mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple", mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ffi", mod_consts.const_str_plain_ffi);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_ffi);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple", mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain_sys);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RTLD_GLOBAL", mod_consts.const_str_plain_RTLD_GLOBAL);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_RTLD_GLOBAL);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cffi", mod_consts.const_str_plain_cffi);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_cffi);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple", mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hostfxr", mod_consts.const_str_plain_hostfxr);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_hostfxr);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono", mod_consts.const_str_plain_mono);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_netfx", mod_consts.const_str_plain_netfx);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_netfx);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_aef007648501ad7401030a9284096f0a_list", mod_consts.const_list_aef007648501ad7401030a9284096f0a_list);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_list_aef007648501ad7401030a9284096f0a_list);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFI", mod_consts.const_str_plain_FFI);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_FFI);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cdef", mod_consts.const_str_plain_cdef);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_cdef);
mod_consts_hash[44] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[44], mod_consts.const_blob_digest_b13fbaca5c1f4138829e9a2994e99852, 209);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_hostfxr", mod_consts.const_str_plain_load_hostfxr);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_load_hostfxr);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple);
mod_consts_hash[48] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[48], mod_consts.const_blob_digest_d72bbeab4c1002e2f80dbcf2b4a63505, 221);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_mono", mod_consts.const_str_plain_load_mono);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain_load_mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_netfx", mod_consts.const_str_plain_load_netfx);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_load_netfx);
mod_consts_hash[51] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[51], mod_consts.const_blob_digest_0814869320a0802d329bf0a06cd9d04b, 293);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__path_to_version", mod_consts.const_str_plain__path_to_version);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain__path_to_version);
mod_consts_hash[53] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[53], mod_consts.const_blob_digest_e0d321d31b2958700aeaa86818ff69d5, 225);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_dll_name", mod_consts.const_str_plain__get_dll_name);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain__get_dll_name);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$ffi(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59", mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59) && "mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_hostfxr_tuple", mod_consts.const_tuple_str_plain_hostfxr_tuple);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_hostfxr_tuple) && "mod_consts.const_tuple_str_plain_hostfxr_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_absolute", mod_consts.const_str_plain_absolute);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_absolute) && "mod_consts.const_str_plain_absolute");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_host", mod_consts.const_str_plain_host);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_host) && "mod_consts.const_str_plain_host");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_fxr", mod_consts.const_str_plain_fxr);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain_fxr) && "mod_consts.const_str_plain_fxr");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_glob", mod_consts.const_str_plain_glob);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain_glob) && "mod_consts.const_str_plain_glob");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd", mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd) && "mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dlopen", mod_consts.const_str_plain_dlopen);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_dlopen) && "mod_consts.const_str_plain_dlopen");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3", mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3) && "mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7", mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7) && "mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9", mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9) && "mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39", mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39) && "mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89", mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89) && "mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57", mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57) && "mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad", mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad) && "mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f", mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f) && "mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dlls", mod_consts.const_str_plain_dlls);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_dlls) && "mod_consts.const_str_plain_dlls");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_amd64", mod_consts.const_str_plain_amd64);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_amd64) && "mod_consts.const_str_plain_amd64");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21", mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21) && "mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de", mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de) && "mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_chr_45_tuple", mod_consts.const_tuple_str_chr_45_tuple);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_tuple_str_chr_45_tuple) && "mod_consts.const_tuple_str_chr_45_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_dot_tuple", mod_consts.const_tuple_str_dot_tuple);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_tuple_str_dot_tuple) && "mod_consts.const_tuple_str_dot_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_slice_none_int_pos_3_none", mod_consts.const_slice_none_int_pos_3_none);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_slice_none_int_pos_3_none) && "mod_consts.const_slice_none_int_pos_3_none");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_int_0_int_0_int_0_tuple", mod_consts.const_tuple_int_0_int_0_int_0_tuple);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_tuple_int_0_int_0_int_0_tuple) && "mod_consts.const_tuple_int_0_int_0_int_0_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc", mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc) && "mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371", mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371) && "mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60", mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60) && "mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple", mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple) && "mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ffi", mod_consts.const_str_plain_ffi);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_ffi) && "mod_consts.const_str_plain_ffi");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple", mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple) && "mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations) && "mod_consts.const_str_plain_submodule_search_locations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain_sys) && "mod_consts.const_str_plain_sys");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RTLD_GLOBAL", mod_consts.const_str_plain_RTLD_GLOBAL);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_RTLD_GLOBAL) && "mod_consts.const_str_plain_RTLD_GLOBAL");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cffi", mod_consts.const_str_plain_cffi);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_cffi) && "mod_consts.const_str_plain_cffi");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple", mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple) && "mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hostfxr", mod_consts.const_str_plain_hostfxr);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_hostfxr) && "mod_consts.const_str_plain_hostfxr");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono", mod_consts.const_str_plain_mono);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono) && "mod_consts.const_str_plain_mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_netfx", mod_consts.const_str_plain_netfx);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_netfx) && "mod_consts.const_str_plain_netfx");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_aef007648501ad7401030a9284096f0a_list", mod_consts.const_list_aef007648501ad7401030a9284096f0a_list);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_list_aef007648501ad7401030a9284096f0a_list) && "mod_consts.const_list_aef007648501ad7401030a9284096f0a_list");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FFI", mod_consts.const_str_plain_FFI);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_FFI) && "mod_consts.const_str_plain_FFI");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cdef", mod_consts.const_str_plain_cdef);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_cdef) && "mod_consts.const_str_plain_cdef");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_b13fbaca5c1f4138829e9a2994e99852, 209);
    assert(mod_consts_hash[44] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_hostfxr", mod_consts.const_str_plain_load_hostfxr);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_load_hostfxr) && "mod_consts.const_str_plain_load_hostfxr");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple) && "mod_consts.const_tuple_none_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_d72bbeab4c1002e2f80dbcf2b4a63505, 221);
    assert(mod_consts_hash[48] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_mono", mod_consts.const_str_plain_load_mono);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain_load_mono) && "mod_consts.const_str_plain_load_mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_netfx", mod_consts.const_str_plain_load_netfx);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_load_netfx) && "mod_consts.const_str_plain_load_netfx");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_0814869320a0802d329bf0a06cd9d04b, 293);
    assert(mod_consts_hash[51] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__path_to_version", mod_consts.const_str_plain__path_to_version);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain__path_to_version) && "mod_consts.const_str_plain__path_to_version");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_e0d321d31b2958700aeaa86818ff69d5, 225);
    assert(mod_consts_hash[53] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_dll_name", mod_consts.const_str_plain__get_dll_name);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain__get_dll_name) && "mod_consts.const_str_plain__get_dll_name");
}
#endif

#if 24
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

static PyObject *module_var_accessor_clr_loader$ffi$Path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$Path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$Path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$RTLD_GLOBAL(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_RTLD_GLOBAL);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_RTLD_GLOBAL, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_RTLD_GLOBAL);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_RTLD_GLOBAL, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$RTLD_GLOBAL$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$RTLD_GLOBAL(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_RTLD_GLOBAL);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$__path__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___path__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___path__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___path__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___path__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$__path__$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$__path__(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain___path__);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$ffi$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$_get_dll_name(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__get_dll_name);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__get_dll_name, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__get_dll_name);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__get_dll_name, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$_get_dll_name$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$_get_dll_name(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__get_dll_name);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$_path_to_version(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__path_to_version);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__path_to_version, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__path_to_version);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__path_to_version, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$_path_to_version$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$_path_to_version(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__path_to_version);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$cdef(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_cdef);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_cdef, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_cdef);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_cdef, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$cdef$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$cdef(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_cdef);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$cffi(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_cffi);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_cffi, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_cffi);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_cffi, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$cffi$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$cffi(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_cffi);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$ffi(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ffi);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ffi, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ffi);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ffi, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$ffi$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$ffi(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_ffi);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$hostfxr(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_hostfxr);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_hostfxr, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_hostfxr);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_hostfxr, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$hostfxr$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$hostfxr(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_hostfxr);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$mono(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_mono);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_mono);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_mono, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_mono);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_mono, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_mono);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_mono);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_mono);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_mono);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_mono);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$mono$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$mono(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_mono);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$ffi$netfx(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$ffi->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$ffi->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$ffi->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_netfx);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_netfx, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_netfx);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_netfx, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$ffi$netfx$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$ffi$netfx(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_netfx);
    }

    return result;
}


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__1_load_hostfxr(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__2___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__3_load_mono(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__4___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__5_load_netfx(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__6__path_to_version(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__7___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__8__get_dll_name(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__9___annotate__(PyThreadState *tstate);

extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern char const * const type_description_o;

extern char const * const type_description_oNo;

extern char const * const type_description_oo;

extern char const * const type_description_oooo;

extern char const * const type_description_oooooo;

struct clr_loader$ffi$$$function__1_load_hostfxr_locals {
PyObject *par_dotnet_root;
PyObject *var_hostfxr_name;
PyObject *var_hostfxr_path;
PyObject *var_hostfxr_paths;
PyObject *var_error_report;
PyObject *var_err;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$ffi$$$function__1_load_hostfxr(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$ffi$$$function__1_load_hostfxr_locals local_vars_clr_loader$ffi$$$function__1_load_hostfxr;
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root = python_pars[0];
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name = NULL;
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path = NULL;
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths = NULL;
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report = NULL;
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;
PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$ffi$$$function__1_load_hostfxr;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionStackItem exception_preserved_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$ffi$$$function__1_load_hostfxr = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$ffi$$$function__1_load_hostfxr;

cache_claim_frame_frame_clr_loader$ffi$$$function__1_load_hostfxr = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, &frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);

if (cache_claim_frame_frame_clr_loader$ffi$$$function__1_load_hostfxr == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$ffi$$$function__1_load_hostfxr = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__1_load_hostfxr), NULL);
} else if (frame_frame_clr_loader$ffi$$$function__1_load_hostfxr == NULL) {
    frame_frame_clr_loader$ffi$$$function__1_load_hostfxr = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__1_load_hostfxr), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);
assert(Py_REFCNT(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$ffi$_get_dll_name$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = 18;
tmp_assign_source_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_1, mod_consts.const_tuple_str_plain_hostfxr_tuple);

if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name == NULL);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
tmp_called_instance_1 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root;
frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = 19;
tmp_assign_source_2 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_absolute);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root;
    assert(old != NULL);
    local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root = tmp_assign_source_2;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
PyObject *tmp_truediv_expr_left_2;
PyObject *tmp_truediv_expr_right_2;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
tmp_truediv_expr_left_2 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root;
tmp_truediv_expr_right_2 = mod_consts.const_str_plain_host;
tmp_truediv_expr_left_1 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_2, tmp_truediv_expr_right_2);
if (tmp_truediv_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_right_1 = mod_consts.const_str_plain_fxr;
tmp_assign_source_3 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
CHECK_OBJECT(tmp_truediv_expr_left_1);
Py_DECREF(tmp_truediv_expr_left_1);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path == NULL);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path = tmp_assign_source_3;
}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
tmp_expression_value_1 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path;
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_glob);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto frame_exception_exit_1;
}
tmp_tuple_element_1 = mod_consts.const_str_digest_aa0dd355d361babad092c985be55f9dd;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name);
tmp_format_value_1 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_2);
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = 23;
tmp_assign_source_4 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths == NULL);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths = tmp_assign_source_4;
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = MAKE_LIST_EMPTY(tstate, 0);
assert(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report == NULL);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report = tmp_assign_source_5;
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_iter_arg_1;
PyObject *tmp_object_value_1;
PyObject *tmp_iterable_value_1;
PyObject *tmp_key_value_1;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths);
tmp_iterable_value_1 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths;
tmp_key_value_1 = module_var_accessor_clr_loader$ffi$_path_to_version$checked(tstate, &exception_state);
if (unlikely(tmp_key_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_object_value_1 = BUILTIN_SORTED(tstate, tmp_iterable_value_1, tmp_key_value_1, NULL);
if (tmp_object_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_iter_arg_1 = BUILTIN_REVERSED(tstate, tmp_object_value_1);
CHECK_OBJECT(tmp_object_value_1);
Py_DECREF(tmp_object_value_1);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_assign_source_6 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_6;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_7;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_7 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_7 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 27;
        goto try_except_handler_2;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_7;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_8;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_assign_source_8 = tmp_for_loop_1__iter_value;
{
    PyObject *old = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path;
    assert(old != NULL);
    local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path = tmp_assign_source_8;
    Py_INCREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
    Py_DECREF(old);
}

}
{
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_unicode_arg_1;
tmp_expression_value_2 = module_var_accessor_clr_loader$ffi$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 29;
    goto try_except_handler_3;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_dlopen);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 29;
    goto try_except_handler_3;
}
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
tmp_unicode_arg_1 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path;
tmp_args_element_value_2 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 29;
    goto try_except_handler_3;
}
frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = 29;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 29;
    goto try_except_handler_3;
}
goto try_return_handler_2;
}
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = EXC_TYPE(tstate);
tmp_cmp_expr_right_1 = PyExc_Exception;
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
PyObject *tmp_assign_source_9;
tmp_assign_source_9 = EXC_VALUE(tstate);
CHECK_OBJECT(tmp_assign_source_9); 
{
    PyObject *old = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err;
    local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = tmp_assign_source_9;
    Py_INCREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_list_arg_value_1;
PyObject *tmp_item_value_1;
PyObject *tmp_string_concat_values_2;
PyObject *tmp_tuple_element_2;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
tmp_list_arg_value_1 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report;
tmp_tuple_element_2 = mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3;
tmp_string_concat_values_2 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyObject *tmp_format_value_3;
PyObject *tmp_format_spec_3;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 0, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
tmp_format_value_2 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_2 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 31;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_string_concat_values_2, 1, tmp_tuple_element_2);
tmp_tuple_element_2 = mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 2, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
tmp_format_value_3 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err;
tmp_format_spec_3 = const_str_empty;
tmp_tuple_element_2 = BUILTIN_FORMAT(tstate, tmp_format_value_3, tmp_format_spec_3);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 31;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_string_concat_values_2, 3, tmp_tuple_element_2);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_string_concat_values_2);
goto try_except_handler_5;
}
tmp_item_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_2);
CHECK_OBJECT(tmp_string_concat_values_2);
Py_DECREF(tmp_string_concat_values_2);
assert(!(tmp_item_value_1 == NULL));
tmp_result = LIST_APPEND1(tmp_list_arg_value_1, tmp_item_value_1);
assert(!(tmp_result == false));
}
goto try_end_1;
try_except_handler_5:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;

exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_4;
try_end_1:;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;

goto branch_end_1;
branch_no_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 28;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame)) {
        frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_4;
branch_end_1:;
goto try_end_2;
try_except_handler_4:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto try_except_handler_2;
try_end_2:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_3;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_3:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_4;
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
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto frame_exception_exit_1;
try_end_4:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
{
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_unicode_arg_2;
PyObject *tmp_truediv_expr_left_3;
PyObject *tmp_truediv_expr_right_3;
tmp_expression_value_3 = module_var_accessor_clr_loader$ffi$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 34;
    goto try_except_handler_6;
}
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_dlopen);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto try_except_handler_6;
}
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
tmp_truediv_expr_left_3 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name);
tmp_truediv_expr_right_3 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name;
tmp_unicode_arg_2 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_3, tmp_truediv_expr_right_3);
if (tmp_unicode_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_4);

exception_lineno = 34;
    goto try_except_handler_6;
}
tmp_args_element_value_3 = BUILTIN_UNICODE1(tmp_unicode_arg_2);
CHECK_OBJECT(tmp_unicode_arg_2);
Py_DECREF(tmp_unicode_arg_2);
if (tmp_args_element_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_4);

exception_lineno = 34;
    goto try_except_handler_6;
}
frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = 34;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_3);
CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto try_except_handler_6;
}
goto frame_return_exit_1;
}
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_except_handler_6:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_2 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_5);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, exception_keeper_lineno_5);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_5, exception_tb);
    } else if (exception_keeper_lineno_5 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, exception_keeper_lineno_5);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_5, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_5);
{
bool tmp_condition_result_2;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
tmp_cmp_expr_left_2 = EXC_TYPE(tstate);
tmp_cmp_expr_right_2 = PyExc_Exception;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
assert(!(tmp_res == -1));
tmp_condition_result_2 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_assign_source_10;
tmp_assign_source_10 = EXC_VALUE(tstate);
CHECK_OBJECT(tmp_assign_source_10); 
{
    PyObject *old = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err;
    local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = tmp_assign_source_10;
    Py_INCREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_list_arg_value_2;
PyObject *tmp_item_value_2;
PyObject *tmp_string_concat_values_3;
PyObject *tmp_tuple_element_3;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
tmp_list_arg_value_2 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report;
tmp_tuple_element_3 = mod_consts.const_str_digest_7220141e750cb422f774f0ed65a058e3;
tmp_string_concat_values_3 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_4;
PyObject *tmp_format_spec_4;
PyObject *tmp_format_value_5;
PyObject *tmp_format_spec_5;
PyTuple_SET_ITEM0(tmp_string_concat_values_3, 0, tmp_tuple_element_3);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
tmp_format_value_4 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path;
tmp_format_spec_4 = const_str_empty;
tmp_tuple_element_3 = BUILTIN_FORMAT(tstate, tmp_format_value_4, tmp_format_spec_4);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto tuple_build_exception_3;
}
PyTuple_SET_ITEM(tmp_string_concat_values_3, 1, tmp_tuple_element_3);
tmp_tuple_element_3 = mod_consts.const_str_digest_92ec0c42883eac795f1f8280f9bd4be7;
PyTuple_SET_ITEM0(tmp_string_concat_values_3, 2, tmp_tuple_element_3);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
tmp_format_value_5 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err;
tmp_format_spec_5 = const_str_empty;
tmp_tuple_element_3 = BUILTIN_FORMAT(tstate, tmp_format_value_5, tmp_format_spec_5);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto tuple_build_exception_3;
}
PyTuple_SET_ITEM(tmp_string_concat_values_3, 3, tmp_tuple_element_3);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_3:;
Py_DECREF(tmp_string_concat_values_3);
goto try_except_handler_8;
}
tmp_item_value_2 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_3);
CHECK_OBJECT(tmp_string_concat_values_3);
Py_DECREF(tmp_string_concat_values_3);
assert(!(tmp_item_value_2 == NULL));
tmp_result = LIST_APPEND1(tmp_list_arg_value_2, tmp_item_value_2);
assert(!(tmp_result == false));
}
goto try_end_5;
try_except_handler_8:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;

exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto try_except_handler_7;
try_end_5:;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;

goto branch_end_2;
branch_no_2:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 33;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame)) {
        frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_7;
branch_end_2:;
goto try_end_6;
try_except_handler_7:;
exception_keeper_lineno_7 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_2);

exception_state = exception_keeper_name_7;
exception_lineno = exception_keeper_lineno_7;

goto frame_exception_exit_1;
try_end_6:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_2);

goto try_end_7;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_7:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
PyObject *tmp_add_expr_left_1;
PyObject *tmp_add_expr_right_1;
PyObject *tmp_string_concat_values_4;
PyObject *tmp_tuple_element_4;
PyObject *tmp_str_arg_value_1;
PyObject *tmp_iterable_value_2;
tmp_tuple_element_4 = mod_consts.const_str_digest_75e67a8e889b869943a0d07b93bbdca9;
tmp_string_concat_values_4 = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_format_value_6;
PyObject *tmp_format_spec_6;
PyTuple_SET_ITEM0(tmp_string_concat_values_4, 0, tmp_tuple_element_4);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
tmp_format_value_6 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root;
tmp_format_spec_6 = const_str_empty;
tmp_tuple_element_4 = BUILTIN_FORMAT(tstate, tmp_format_value_6, tmp_format_spec_6);
if (tmp_tuple_element_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto tuple_build_exception_4;
}
PyTuple_SET_ITEM(tmp_string_concat_values_4, 1, tmp_tuple_element_4);
tmp_tuple_element_4 = mod_consts.const_str_digest_13a0d5b785eb5c7c3dcbbb56a8215d39;
PyTuple_SET_ITEM0(tmp_string_concat_values_4, 2, tmp_tuple_element_4);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_4:;
Py_DECREF(tmp_string_concat_values_4);
goto frame_exception_exit_1;
}
tmp_add_expr_left_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_4);
CHECK_OBJECT(tmp_string_concat_values_4);
Py_DECREF(tmp_string_concat_values_4);
assert(!(tmp_add_expr_left_1 == NULL));
tmp_str_arg_value_1 = mod_consts.const_str_digest_09bc009ffd858aaf58df7e98266d9b89;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
tmp_iterable_value_2 = local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report;
tmp_add_expr_right_1 = UNICODE_JOIN(tstate, tmp_str_arg_value_1, tmp_iterable_value_2);
if (tmp_add_expr_right_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_add_expr_left_1);

exception_lineno = 40;
    goto frame_exception_exit_1;
}
tmp_make_exception_arg_1 = BINARY_OPERATION_ADD_OBJECT_UNICODE_UNICODE(tmp_add_expr_left_1, tmp_add_expr_right_1);
CHECK_OBJECT(tmp_add_expr_left_1);
Py_DECREF(tmp_add_expr_left_1);
CHECK_OBJECT(tmp_add_expr_right_1);
Py_DECREF(tmp_add_expr_right_1);
assert(!(tmp_make_exception_arg_1 == NULL));
frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame.f_lineno = 38;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 38;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$ffi$$$function__1_load_hostfxr->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__1_load_hostfxr, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$ffi$$$function__1_load_hostfxr_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr) = local_vars_clr_loader$ffi$$$function__1_load_hostfxr;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$ffi$$$function__1_load_hostfxr,
    type_description_oooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);

assertFrameObject(frame_frame_clr_loader$ffi$$$function__1_load_hostfxr);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
Py_DECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root = NULL;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name);
Py_DECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name = NULL;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
Py_DECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path = NULL;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths);
Py_DECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths = NULL;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
Py_DECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_8 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
Py_DECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.par_dotnet_root = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_name = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_path = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_hostfxr_paths = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_error_report = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err);
local_vars_clr_loader$ffi$$$function__1_load_hostfxr.var_err = NULL;
exception_state = exception_keeper_name_8;
exception_lineno = exception_keeper_lineno_8;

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


struct clr_loader$ffi$$$function__3_load_mono_locals {
PyObject *par_path;
PyObject *var_path_str;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$ffi$$$function__3_load_mono(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$ffi$$$function__3_load_mono_locals local_vars_clr_loader$ffi$$$function__3_load_mono;
local_vars_clr_loader$ffi$$$function__3_load_mono.par_path = python_pars[0];
local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$ffi$$$function__3_load_mono;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$ffi$$$function__3_load_mono = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$ffi$$$function__3_load_mono;

cache_claim_frame_frame_clr_loader$ffi$$$function__3_load_mono = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$ffi$$$function__3_load_mono, &frame_frame_clr_loader$ffi$$$function__3_load_mono);

if (cache_claim_frame_frame_clr_loader$ffi$$$function__3_load_mono == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$ffi$$$function__3_load_mono = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__3_load_mono), NULL);
} else if (frame_frame_clr_loader$ffi$$$function__3_load_mono == NULL) {
    frame_frame_clr_loader$ffi$$$function__3_load_mono = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__3_load_mono), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$ffi$$$function__3_load_mono, frame_frame_clr_loader$ffi$$$function__3_load_mono);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$ffi$$$function__3_load_mono);
assert(Py_REFCNT(frame_frame_clr_loader$ffi$$$function__3_load_mono) == 2);

{
PyObject *tmp_assign_source_1;
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
PyObject *tmp_unicode_arg_1;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);
tmp_truth_name_1 = CHECK_IF_TRUE(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_1;
} else {
    goto condexpr_false_1;
}
condexpr_true_1:;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);
tmp_unicode_arg_1 = local_vars_clr_loader$ffi$$$function__3_load_mono.par_path;
tmp_assign_source_1 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto frame_exception_exit_1;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_assign_source_1 = Py_None;
Py_INCREF(tmp_assign_source_1);
condexpr_end_1:;
assert(local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str == NULL);
local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str = tmp_assign_source_1;
}
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
tmp_expression_value_1 = module_var_accessor_clr_loader$ffi$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 50;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_dlopen);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 50;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str);
tmp_args_element_value_1 = local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str;
tmp_args_element_value_2 = module_var_accessor_clr_loader$ffi$RTLD_GLOBAL$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);

exception_lineno = 50;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$ffi$$$function__3_load_mono->m_frame.f_lineno = 50;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_return_value = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 50;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__3_load_mono);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__3_load_mono);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__3_load_mono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$ffi$$$function__3_load_mono->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__3_load_mono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$ffi$$$function__3_load_mono_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$ffi$$$function__3_load_mono) = local_vars_clr_loader$ffi$$$function__3_load_mono;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$ffi$$$function__3_load_mono,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$ffi$$$function__3_load_mono);

assertFrameObject(frame_frame_clr_loader$ffi$$$function__3_load_mono);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str);
Py_DECREF(local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str);
local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str);
local_vars_clr_loader$ffi$$$function__3_load_mono.var_path_str = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);
Py_DECREF(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);
Py_DECREF(local_vars_clr_loader$ffi$$$function__3_load_mono.par_path);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$ffi$$$function__5_load_netfx_locals {
PyObject *var_dirname;
PyObject *var_path;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$ffi$$$function__5_load_netfx(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$ffi$$$function__5_load_netfx_locals local_vars_clr_loader$ffi$$$function__5_load_netfx;
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname = NULL;
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$ffi$$$function__5_load_netfx;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$ffi$$$function__5_load_netfx = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$ffi$$$function__5_load_netfx;

cache_claim_frame_frame_clr_loader$ffi$$$function__5_load_netfx = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$ffi$$$function__5_load_netfx, &frame_frame_clr_loader$ffi$$$function__5_load_netfx);

if (cache_claim_frame_frame_clr_loader$ffi$$$function__5_load_netfx == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$ffi$$$function__5_load_netfx = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__5_load_netfx), NULL);
} else if (frame_frame_clr_loader$ffi$$$function__5_load_netfx == NULL) {
    frame_frame_clr_loader$ffi$$$function__5_load_netfx = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__5_load_netfx), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$ffi$$$function__5_load_netfx, frame_frame_clr_loader$ffi$$$function__5_load_netfx);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$ffi$$$function__5_load_netfx);
assert(Py_REFCNT(frame_frame_clr_loader$ffi$$$function__5_load_netfx) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$ffi$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 57;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_1);
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_clr_loader$ffi$$$function__5_load_netfx->m_frame.f_lineno = 57;
tmp_expression_value_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_left_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_parent);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_truediv_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_right_1 = mod_consts.const_str_plain_dlls;
tmp_assign_source_1 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
CHECK_OBJECT(tmp_truediv_expr_left_1);
Py_DECREF(tmp_truediv_expr_left_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname == NULL);
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_truediv_expr_left_2;
PyObject *tmp_truediv_expr_right_2;
PyObject *tmp_truediv_expr_left_3;
PyObject *tmp_truediv_expr_right_3;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname);
tmp_truediv_expr_left_3 = local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname;
tmp_truediv_expr_right_3 = mod_consts.const_str_plain_amd64;
tmp_truediv_expr_left_2 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_3, tmp_truediv_expr_right_3);
if (tmp_truediv_expr_left_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_right_2 = mod_consts.const_str_digest_43c6d448e43d5aba2706bef107b53b21;
tmp_assign_source_2 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_2, tmp_truediv_expr_right_2);
CHECK_OBJECT(tmp_truediv_expr_left_2);
Py_DECREF(tmp_truediv_expr_left_2);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path == NULL);
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path = tmp_assign_source_2;
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_unicode_arg_1;
tmp_expression_value_2 = module_var_accessor_clr_loader$ffi$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 65;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_dlopen);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path);
tmp_unicode_arg_1 = local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path;
tmp_args_element_value_2 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 65;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$ffi$$$function__5_load_netfx->m_frame.f_lineno = 65;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__5_load_netfx);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__5_load_netfx);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__5_load_netfx, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$ffi$$$function__5_load_netfx->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__5_load_netfx, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$ffi$$$function__5_load_netfx_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$ffi$$$function__5_load_netfx) = local_vars_clr_loader$ffi$$$function__5_load_netfx;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$ffi$$$function__5_load_netfx,
    type_description_oNo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$ffi$$$function__5_load_netfx);

assertFrameObject(frame_frame_clr_loader$ffi$$$function__5_load_netfx);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname);
Py_DECREF(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname);
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname = NULL;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path);
Py_DECREF(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path);
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname);
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_dirname = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path);
local_vars_clr_loader$ffi$$$function__5_load_netfx.var_path = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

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


struct clr_loader$ffi$$$function__6__path_to_version_locals {
PyObject *par_path;
PyObject *var_name;
PyObject *var_version_part;
PyObject *var_res;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$ffi$$$function__6__path_to_version(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$ffi$$$function__6__path_to_version_locals local_vars_clr_loader$ffi$$$function__6__path_to_version;
local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path = python_pars[0];
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name = NULL;
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part = NULL;
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$ffi$$$function__6__path_to_version;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$ffi$$$function__6__path_to_version = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$ffi$$$function__6__path_to_version;

cache_claim_frame_frame_clr_loader$ffi$$$function__6__path_to_version = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$ffi$$$function__6__path_to_version, &frame_frame_clr_loader$ffi$$$function__6__path_to_version);

if (cache_claim_frame_frame_clr_loader$ffi$$$function__6__path_to_version == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$ffi$$$function__6__path_to_version = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__6__path_to_version), NULL);
} else if (frame_frame_clr_loader$ffi$$$function__6__path_to_version == NULL) {
    frame_frame_clr_loader$ffi$$$function__6__path_to_version = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__6__path_to_version), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$ffi$$$function__6__path_to_version, frame_frame_clr_loader$ffi$$$function__6__path_to_version);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$ffi$$$function__6__path_to_version);
assert(Py_REFCNT(frame_frame_clr_loader$ffi$$$function__6__path_to_version) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path);
tmp_expression_value_2 = local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_parent);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 69;
    goto frame_exception_exit_1;
}
tmp_assign_source_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_name);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 69;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name == NULL);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_subscript_value_1;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name);
tmp_expression_value_4 = local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name;
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, const_str_plain_split);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto try_except_handler_2;
}
frame_frame_clr_loader$ffi$$$function__6__path_to_version->m_frame.f_lineno = 72;
tmp_expression_value_3 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_1, mod_consts.const_tuple_str_chr_45_tuple);

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto try_except_handler_2;
}
tmp_subscript_value_1 = const_int_0;
tmp_assign_source_2 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_3, tmp_subscript_value_1, 0);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto try_except_handler_2;
}
assert(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part == NULL);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_list_arg_1;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_5;
tmp_called_value_2 = (PyObject *)&PyMap_Type;
tmp_args_element_value_1 = (PyObject *)&PyLong_Type;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part);
tmp_expression_value_5 = local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part;
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, const_str_plain_split);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
frame_frame_clr_loader$ffi$$$function__6__path_to_version->m_frame.f_lineno = 73;
tmp_args_element_value_2 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_3, mod_consts.const_tuple_str_dot_tuple);

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
frame_frame_clr_loader$ffi$$$function__6__path_to_version->m_frame.f_lineno = 73;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_list_arg_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_list_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
tmp_assign_source_3 = MAKE_LIST(tstate, tmp_list_arg_1);
CHECK_OBJECT(tmp_list_arg_1);
Py_DECREF(tmp_list_arg_1);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 73;
    goto try_except_handler_2;
}
assert(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res == NULL);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res = tmp_assign_source_3;
}
{
PyObject *tmp_expression_value_6;
PyObject *tmp_tuple_arg_1;
PyObject *tmp_add_expr_left_1;
PyObject *tmp_add_expr_right_1;
PyObject *tmp_subscript_value_2;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res);
tmp_add_expr_left_1 = local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res;
tmp_add_expr_right_1 = MAKE_LIST_REPEATED(tstate, 3, const_int_0);
tmp_tuple_arg_1 = BINARY_OPERATION_ADD_OBJECT_LIST_LIST(tmp_add_expr_left_1, tmp_add_expr_right_1);
CHECK_OBJECT(tmp_add_expr_right_1);
Py_DECREF(tmp_add_expr_right_1);
assert(!(tmp_tuple_arg_1 == NULL));
tmp_expression_value_6 = PySequence_Tuple(tmp_tuple_arg_1);
CHECK_OBJECT(tmp_tuple_arg_1);
Py_DECREF(tmp_tuple_arg_1);
if (tmp_expression_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 74;
    goto try_except_handler_2;
}
tmp_subscript_value_2 = mod_consts.const_slice_none_int_pos_3_none;
tmp_return_value = LOOKUP_SUBSCRIPT(tstate, tmp_expression_value_6, tmp_subscript_value_2);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 74;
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
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__6__path_to_version, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__6__path_to_version, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = EXC_TYPE(tstate);
tmp_cmp_expr_right_1 = PyExc_Exception;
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
tmp_return_value = mod_consts.const_tuple_int_0_int_0_int_0_tuple;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_3;
goto branch_end_1;
branch_no_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 70;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_clr_loader$ffi$$$function__6__path_to_version->m_frame)) {
        frame_frame_clr_loader$ffi$$$function__6__path_to_version->m_frame.f_lineno = exception_tb->tb_lineno;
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
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__6__path_to_version);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__6__path_to_version);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__6__path_to_version, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$ffi$$$function__6__path_to_version->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__6__path_to_version, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$ffi$$$function__6__path_to_version_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$ffi$$$function__6__path_to_version) = local_vars_clr_loader$ffi$$$function__6__path_to_version;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$ffi$$$function__6__path_to_version,
    type_description_oooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$ffi$$$function__6__path_to_version);

assertFrameObject(frame_frame_clr_loader$ffi$$$function__6__path_to_version);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name);
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name);
Py_DECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_name = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_version_part = NULL;
Py_XDECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res);
local_vars_clr_loader$ffi$$$function__6__path_to_version.var_res = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path);
Py_DECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path);
Py_DECREF(local_vars_clr_loader$ffi$$$function__6__path_to_version.par_path);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$ffi$$$function__8__get_dll_name_locals {
PyObject *par_name;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$ffi$$$function__8__get_dll_name(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$ffi$$$function__8__get_dll_name_locals local_vars_clr_loader$ffi$$$function__8__get_dll_name;
local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$ffi$$$function__8__get_dll_name;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$ffi$$$function__8__get_dll_name = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$ffi$$$function__8__get_dll_name;

cache_claim_frame_frame_clr_loader$ffi$$$function__8__get_dll_name = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$ffi$$$function__8__get_dll_name, &frame_frame_clr_loader$ffi$$$function__8__get_dll_name);

if (cache_claim_frame_frame_clr_loader$ffi$$$function__8__get_dll_name == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$ffi$$$function__8__get_dll_name = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__8__get_dll_name), NULL);
} else if (frame_frame_clr_loader$ffi$$$function__8__get_dll_name == NULL) {
    frame_frame_clr_loader$ffi$$$function__8__get_dll_name = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc, module_filename_obj), module_clr_loader$ffi, sizeof(local_vars_clr_loader$ffi$$$function__8__get_dll_name), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$ffi$$$function__8__get_dll_name, frame_frame_clr_loader$ffi$$$function__8__get_dll_name);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$ffi$$$function__8__get_dll_name);
assert(Py_REFCNT(frame_frame_clr_loader$ffi$$$function__8__get_dll_name) == 2);

{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name);
tmp_format_value_1 = local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 81;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_acf0e48dca3acdbfc4e733c172caf371;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_return_value = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_return_value == NULL));
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__8__get_dll_name);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$ffi$$$function__8__get_dll_name);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi$$$function__8__get_dll_name, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$ffi$$$function__8__get_dll_name->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi$$$function__8__get_dll_name, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$ffi$$$function__8__get_dll_name_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$ffi$$$function__8__get_dll_name) = local_vars_clr_loader$ffi$$$function__8__get_dll_name;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$ffi$$$function__8__get_dll_name,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$ffi$$$function__8__get_dll_name);

assertFrameObject(frame_frame_clr_loader$ffi$$$function__8__get_dll_name);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name);
Py_DECREF(local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name);
Py_DECREF(local_vars_clr_loader$ffi$$$function__8__get_dll_name.par_name);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__1_load_hostfxr(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$ffi$$$function__1_load_hostfxr,
        mod_consts.const_str_plain_load_hostfxr,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b979bdde1e424359e4376a2bd0fe8e59, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$ffi,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__2___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_b13fbaca5c1f4138829e9a2994e99852,
        209);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 17);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$ffi, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__3_load_mono(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$ffi$$$function__3_load_mono,
        mod_consts.const_str_plain_load_mono,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_a2d43d0a2f392e5882fb892b2c49fb57, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$ffi,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__4___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_d72bbeab4c1002e2f80dbcf2b4a63505,
        221);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 44);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$ffi, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__5_load_netfx(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$ffi$$$function__5_load_netfx,
        mod_consts.const_str_plain_load_netfx,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9bd02a41de933ee35313cd9d27fcfaad, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$ffi,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__6__path_to_version(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$ffi$$$function__6__path_to_version,
        mod_consts.const_str_plain__path_to_version,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ef33427d54f3010cd5070b168a6441de, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$ffi,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__7___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_0814869320a0802d329bf0a06cd9d04b,
        293);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 68);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$ffi, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__8__get_dll_name(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$ffi$$$function__8__get_dll_name,
        mod_consts.const_str_plain__get_dll_name,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d405819dc91a4b1f43368d20cf549cbc, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$ffi,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$ffi$$$function__9___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_e0d321d31b2958700aeaa86818ff69d5,
        225);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 79);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$ffi, mod_consts.const_str_plain___annotate__);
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

static function_impl_code const function_table_clr_loader$ffi[] = {
impl_clr_loader$ffi$$$function__1_load_hostfxr,
impl_clr_loader$ffi$$$function__3_load_mono,
impl_clr_loader$ffi$$$function__5_load_netfx,
impl_clr_loader$ffi$$$function__6__path_to_version,
impl_clr_loader$ffi$$$function__8__get_dll_name,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$ffi);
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
        module_clr_loader$ffi,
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
        function_table_clr_loader$ffi,
        sizeof(function_table_clr_loader$ffi) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.ffi";
#endif

static PyObject *module_code_clr_loader$ffi(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.ffi");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$ffi == module;

    if (module_state_was_set == false && module_clr_loader$ffi != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$ffi);
    }
#endif

    module_clr_loader$ffi = module;
    moduledict_clr_loader$ffi = MODULE_DICT(module_clr_loader$ffi);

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
                "clr_loader.ffi",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$ffi = NULL;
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
        PRINT_STRING("clr_loader$ffi: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$ffi: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$ffi: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$ffi(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$ffi.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$ffi, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !1
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$ffi,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$ffi,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 1
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$ffi,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$ffi,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$ffi);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$ffi);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$ffi);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
PyObject *tmp_import_from_1__module = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$ffi;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$ffi = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_6f6211f726a5abd0399f15ff41c39b60, module_filename_obj), module_clr_loader$ffi);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$ffi);
assert(Py_REFCNT(frame_frame_clr_loader$ffi) == 2);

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
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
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
tmp_args_element_value_3 = mod_consts.const_str_plain_ffi;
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
tmp_list_element_1 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_4, mod_consts.const_tuple_86aaf653e461dc1caee3e3f25ee573fe_tuple);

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
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___path__, tmp_assign_source_3);
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_818b15da41a08a6cf734a7d5979cc52f);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$ffi$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$ffi$__spec__$infallible(tstate);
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
tmp_ass_attr_value_3 = module_var_accessor_clr_loader$ffi$__path__$checked(tstate, &exception_state);
if (unlikely(tmp_ass_attr_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));




    goto frame_exception_exit_1;
}
tmp_ass_attr_target_3 = module_var_accessor_clr_loader$ffi$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = IMPORT_HARD_SYS();
assert(!(tmp_assign_source_6 == NULL));
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_sys, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_1;
tmp_import_name_from_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_ctypes);
assert(!(tmp_import_name_from_1 == NULL));
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader$ffi,
        mod_consts.const_str_plain_RTLD_GLOBAL,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_RTLD_GLOBAL);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_RTLD_GLOBAL, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_2;
tmp_import_name_from_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_pathlib);
assert(!(tmp_import_name_from_2 == NULL));
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_clr_loader$ffi,
        mod_consts.const_str_plain_Path,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Path);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_cffi;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$ffi;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader$ffi->m_frame.f_lineno = 5;
tmp_assign_source_9 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cffi, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = const_str_empty;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$ffi;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_hostfxr_str_plain_mono_str_plain_netfx_tuple;
tmp_level_value_2 = const_int_pos_1;
frame_frame_clr_loader$ffi->m_frame.f_lineno = 7;
tmp_assign_source_10 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_10;
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_3;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_3 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_clr_loader$ffi,
        mod_consts.const_str_plain_hostfxr,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_hostfxr);
}

if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_hostfxr, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_import_name_from_4;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_4 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_12 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_clr_loader$ffi,
        mod_consts.const_str_plain_mono,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_mono);
}

if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_mono, tmp_assign_source_12);
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_import_name_from_5;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_5 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_13 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_clr_loader$ffi,
        mod_consts.const_str_plain_netfx,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_netfx);
}

if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_netfx, tmp_assign_source_13);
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
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = MAKE_LIST4(tstate, mod_consts.const_list_aef007648501ad7401030a9284096f0a_list);
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___all__, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_called_instance_1;
tmp_called_instance_1 = module_var_accessor_clr_loader$ffi$cffi$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 11;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$ffi->m_frame.f_lineno = 11;
tmp_assign_source_15 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_FFI);
if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
PyObject *tmp_iter_arg_1;
PyObject *tmp_add_expr_left_1;
PyObject *tmp_add_expr_right_1;
PyObject *tmp_add_expr_left_2;
PyObject *tmp_add_expr_right_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_expression_value_6;
PyObject *tmp_expression_value_7;
tmp_expression_value_5 = module_var_accessor_clr_loader$ffi$hostfxr$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_add_expr_left_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_cdef);
if (tmp_add_expr_left_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_expression_value_6 = module_var_accessor_clr_loader$ffi$mono$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_add_expr_left_2);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_add_expr_right_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_cdef);
if (tmp_add_expr_right_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_add_expr_left_2);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_add_expr_left_1 = BINARY_OPERATION_ADD_OBJECT_OBJECT_OBJECT(tmp_add_expr_left_2, tmp_add_expr_right_2);
CHECK_OBJECT(tmp_add_expr_left_2);
Py_DECREF(tmp_add_expr_left_2);
CHECK_OBJECT(tmp_add_expr_right_2);
Py_DECREF(tmp_add_expr_right_2);
if (tmp_add_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_expression_value_7 = module_var_accessor_clr_loader$ffi$netfx$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_add_expr_left_1);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_add_expr_right_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain_cdef);
if (tmp_add_expr_right_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_add_expr_left_1);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_iter_arg_1 = BINARY_OPERATION_ADD_OBJECT_OBJECT_OBJECT(tmp_add_expr_left_1, tmp_add_expr_right_1);
CHECK_OBJECT(tmp_add_expr_left_1);
Py_DECREF(tmp_add_expr_left_1);
CHECK_OBJECT(tmp_add_expr_right_1);
Py_DECREF(tmp_add_expr_right_1);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_assign_source_16 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_16;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_17;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_17 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_17 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 13;
        goto try_except_handler_2;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_17;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_18;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_assign_source_18 = tmp_for_loop_1__iter_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_cdef, tmp_assign_source_18);
}
{
PyObject *tmp_called_value_5;
PyObject *tmp_expression_value_8;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_4;
tmp_expression_value_8 = module_var_accessor_clr_loader$ffi$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 14;
    goto try_except_handler_2;
}
tmp_called_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, mod_consts.const_str_plain_cdef);
if (tmp_called_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto try_except_handler_2;
}
tmp_args_element_value_4 = module_var_accessor_clr_loader$ffi$cdef$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_5);

exception_lineno = 14;
    goto try_except_handler_2;
}
frame_frame_clr_loader$ffi->m_frame.f_lineno = 14;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_5, tmp_args_element_value_4);
CHECK_OBJECT(tmp_called_value_5);
Py_DECREF(tmp_called_value_5);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto try_except_handler_2;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$ffi, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$ffi->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$ffi, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$ffi);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
{
PyObject *tmp_assign_source_19;
PyObject *tmp_annotations_1;

tmp_annotations_1 = MAKE_FUNCTION_clr_loader$ffi$$$function__2___annotate__(tstate);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_19 = MAKE_FUNCTION_clr_loader$ffi$$$function__1_load_hostfxr(tstate, tmp_annotations_1);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_load_hostfxr, tmp_assign_source_19);
}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_defaults_1;
PyObject *tmp_annotations_2;
tmp_defaults_1 = mod_consts.const_tuple_none_tuple;

tmp_annotations_2 = MAKE_FUNCTION_clr_loader$ffi$$$function__4___annotate__(tstate);

assert(tmp_annotations_2 != NULL);
Py_INCREF(tmp_defaults_1);

tmp_assign_source_20 = MAKE_FUNCTION_clr_loader$ffi$$$function__3_load_mono(tstate, tmp_defaults_1, tmp_annotations_2);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono, tmp_assign_source_20);
}
{
PyObject *tmp_assign_source_21;

tmp_assign_source_21 = MAKE_FUNCTION_clr_loader$ffi$$$function__5_load_netfx(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx, tmp_assign_source_21);
}
{
PyObject *tmp_assign_source_22;
PyObject *tmp_annotations_3;

tmp_annotations_3 = MAKE_FUNCTION_clr_loader$ffi$$$function__7___annotate__(tstate);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_22 = MAKE_FUNCTION_clr_loader$ffi$$$function__6__path_to_version(tstate, tmp_annotations_3);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__path_to_version, tmp_assign_source_22);
}
{
PyObject *tmp_assign_source_23;
PyObject *tmp_annotations_4;

tmp_annotations_4 = MAKE_FUNCTION_clr_loader$ffi$$$function__9___annotate__(tstate);

assert(tmp_annotations_4 != NULL);

tmp_assign_source_23 = MAKE_FUNCTION_clr_loader$ffi$$$function__8__get_dll_name(tstate, tmp_annotations_4);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)mod_consts.const_str_plain__get_dll_name, tmp_assign_source_23);
}

    PGO_onModuleExit("clr_loader.ffi", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$ffi.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$ffi);
    }
#endif

    Py_INCREF(module_clr_loader$ffi);
    return module_clr_loader$ffi;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$ffi, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$ffi = NULL;

        module_set_published_value_clr_loader$ffi(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.ffi", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader;

static PyThreadState *module_owner_clr_loader$ffi = NULL;
static PyObject *module_value_clr_loader$ffi = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$ffi(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$ffi;

    Py_XINCREF(module);
    module_value_clr_loader$ffi = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$ffi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$ffi;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$ffi;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$ffi(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$ffi, &module_clr_loader$ffi, &module_owner_clr_loader$ffi, &module_value_clr_loader$ffi, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$ffi = {
    "clr_loader.ffi", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader, module_code_clr_loader$ffi, module_import_clr_loader$ffi, &module_clr_loader$ffi, &module_owner_clr_loader$ffi, module_get_value_clr_loader$ffi, NULL, 0, 0, NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
