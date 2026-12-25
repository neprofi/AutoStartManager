/* Generated code for Python module 'clr_loader$netfx'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$netfx;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$netfx(PyObject *module);
#endif

PyObject *module_clr_loader$netfx;
PyDictObject *moduledict_clr_loader$netfx;

static struct ModuleConstants {
PyObject * const_codeobj_572d25cf76c160f207c7df2c0b64ea72;
PyObject * const_str_plain__domain;
PyObject * const_str_plain_encode;
PyObject * const_tuple_str_plain_utf8_tuple;
PyObject * const_str_plain_NULL;
PyObject * const_str_plain__domain_name;
PyObject * const_str_plain__config_file;
PyObject * const_str_plain_pyclr_create_appdomain;
PyObject * const_codeobj_f114c7f1a738453f294a586f809f71a3;
PyObject * const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6;
PyObject * const_str_angle_undefined;
PyObject * const_str_plain_domain;
PyObject * const_str_plain_config_file;
PyObject * const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple;
PyObject * const_codeobj_e38cc97d6824929a673b3f4caa28a98d;
PyObject * const_str_plain_pyclr_get_function;
PyObject * const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa;
PyObject * const_str_digest_b92ff6ac20808847c903830593d7f598;
PyObject * const_codeobj_c26832e755c54043427933a13c86fb5e;
PyObject * const_str_plain_pyclr_close_appdomain;
PyObject * const_codeobj_b935887a519e582b0d571edb1ac56e43;
PyObject * const_str_plain__FW;
PyObject * const_str_plain_pyclr_initialize;
PyObject * const_codeobj_12828ced67070b84dcc126ca7bdc9eef;
PyObject * const_str_plain_pyclr_finalize;
PyObject * const_str_digest_f8283b162f996565d57201860fd8a1c4;
PyObject * const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
char const * const_blob_digest_c82c645a2b7d6043f475535e83e07f74;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_atexit;
PyObject * const_str_plain_Path;
PyObject * const_str_plain_Any;
PyObject * const_str_plain_ffi;
PyObject * const_tuple_str_plain_ffi_str_plain_load_netfx_tuple;
PyObject * const_str_plain_load_netfx;
PyObject * const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple;
PyObject * const_str_plain_Runtime;
PyObject * const_str_plain_RuntimeInfo;
PyObject * const_str_plain_StrOrPath;
PyObject * const_str_plain___prepare__;
PyObject * const_str_plain_NetFx;
PyObject * const_str_digest_75fd71b1edada749c2ef7ac810062295;
PyObject * const_str_angle_metaclass;
PyObject * const_str_digest_f3285898fd892efc650c66ddcb4c95e2;
PyObject * const_int_pos_11;
PyObject * const_str_plain___firstlineno__;
PyObject * const_class_codeobj_91947d772cd489c233b72a744d47466d;
PyObject * const_tuple_none_none_tuple;
char const * const_blob_digest_7a888d3ad39f3be4651198431cc38eaf;
PyObject * const_str_digest_4ace2da56d9c11ffc63b20e1700011ed;
PyObject * const_str_digest_ac1f3eb51f99c1bc47a19514757ec462;
char const * const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795;
PyObject * const_str_plain_info;
PyObject * const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73;
char const * const_blob_digest_f57319f1e2701ef00cbaceaab1314964;
PyObject * const_str_plain__get_callable;
PyObject * const_str_digest_403ba6ef86349c7ef94664924d7cd15b;
PyObject * const_str_plain_shutdown;
PyObject * const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab;
PyObject * const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple;
PyObject * const_str_plain___static_attributes__;
PyObject * const_str_plain___orig_bases__;
PyObject * const_str_plain_initialize;
PyObject * const_str_plain__release;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[66];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_netfx_e7cf3f7bfb60794910139cff5a18b247_bin,
    module_clr_loader_netfx_e7cf3f7bfb60794910139cff5a18b247_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_netfx_e7cf3f7bfb60794910139cff5a18b247_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.netfx"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72", mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__domain", mod_consts.const_str_plain__domain);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain__domain);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_encode", mod_consts.const_str_plain_encode);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_encode);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_utf8_tuple", mod_consts.const_tuple_str_plain_utf8_tuple);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_utf8_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NULL", mod_consts.const_str_plain_NULL);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain_NULL);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__domain_name", mod_consts.const_str_plain__domain_name);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain__domain_name);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__config_file", mod_consts.const_str_plain__config_file);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain__config_file);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_create_appdomain", mod_consts.const_str_plain_pyclr_create_appdomain);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_create_appdomain);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3", mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6", mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_undefined", mod_consts.const_str_angle_undefined);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_angle_undefined);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_domain", mod_consts.const_str_plain_domain);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_plain_domain);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_config_file", mod_consts.const_str_plain_config_file);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_config_file);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple", mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d", mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_get_function", mod_consts.const_str_plain_pyclr_get_function);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_get_function);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa", mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598", mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e", mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_close_appdomain", mod_consts.const_str_plain_pyclr_close_appdomain);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_close_appdomain);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43", mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__FW", mod_consts.const_str_plain__FW);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain__FW);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_initialize", mod_consts.const_str_plain_pyclr_initialize);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_initialize);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef", mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_finalize", mod_consts.const_str_plain_pyclr_finalize);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_finalize);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4", mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da", mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
mod_consts_hash[29] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[29], mod_consts.const_blob_digest_c82c645a2b7d6043f475535e83e07f74, 199);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_atexit", mod_consts.const_str_plain_atexit);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain_atexit);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain_Any);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ffi", mod_consts.const_str_plain_ffi);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_ffi);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple", mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_netfx", mod_consts.const_str_plain_load_netfx);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_load_netfx);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Runtime", mod_consts.const_str_plain_Runtime);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_Runtime);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeInfo", mod_consts.const_str_plain_RuntimeInfo);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeInfo);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NetFx", mod_consts.const_str_plain_NetFx);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_NetFx);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2", mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_11", mod_consts.const_int_pos_11);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_int_pos_11);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d", mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_tuple", mod_consts.const_tuple_none_none_tuple);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_tuple_none_none_tuple);
mod_consts_hash[50] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[50], mod_consts.const_blob_digest_7a888d3ad39f3be4651198431cc38eaf, 526);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed", mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462", mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462);
mod_consts_hash[53] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[53], mod_consts.const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795, 330);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_info", mod_consts.const_str_plain_info);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_info);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73", mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73);
mod_consts_hash[56] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[56], mod_consts.const_blob_digest_f57319f1e2701ef00cbaceaab1314964, 573);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_callable", mod_consts.const_str_plain__get_callable);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_plain__get_callable);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b", mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shutdown", mod_consts.const_str_plain_shutdown);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_plain_shutdown);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab", mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple", mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[62] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_initialize", mod_consts.const_str_plain_initialize);
mod_consts_hash[64] = DEEP_HASH(tstate, mod_consts.const_str_plain_initialize);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__release", mod_consts.const_str_plain__release);
mod_consts_hash[65] = DEEP_HASH(tstate, mod_consts.const_str_plain__release);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$netfx(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72", mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72) && "mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__domain", mod_consts.const_str_plain__domain);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain__domain) && "mod_consts.const_str_plain__domain");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_encode", mod_consts.const_str_plain_encode);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_encode) && "mod_consts.const_str_plain_encode");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_utf8_tuple", mod_consts.const_tuple_str_plain_utf8_tuple);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_utf8_tuple) && "mod_consts.const_tuple_str_plain_utf8_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NULL", mod_consts.const_str_plain_NULL);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain_NULL) && "mod_consts.const_str_plain_NULL");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__domain_name", mod_consts.const_str_plain__domain_name);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain__domain_name) && "mod_consts.const_str_plain__domain_name");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__config_file", mod_consts.const_str_plain__config_file);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain__config_file) && "mod_consts.const_str_plain__config_file");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_create_appdomain", mod_consts.const_str_plain_pyclr_create_appdomain);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_create_appdomain) && "mod_consts.const_str_plain_pyclr_create_appdomain");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3", mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3) && "mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6", mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6) && "mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_undefined", mod_consts.const_str_angle_undefined);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_angle_undefined) && "mod_consts.const_str_angle_undefined");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_domain", mod_consts.const_str_plain_domain);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_plain_domain) && "mod_consts.const_str_plain_domain");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_config_file", mod_consts.const_str_plain_config_file);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_config_file) && "mod_consts.const_str_plain_config_file");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple", mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple) && "mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d", mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d) && "mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_get_function", mod_consts.const_str_plain_pyclr_get_function);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_get_function) && "mod_consts.const_str_plain_pyclr_get_function");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa", mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa) && "mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598", mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598) && "mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e", mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e) && "mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_close_appdomain", mod_consts.const_str_plain_pyclr_close_appdomain);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_close_appdomain) && "mod_consts.const_str_plain_pyclr_close_appdomain");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43", mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43) && "mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__FW", mod_consts.const_str_plain__FW);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain__FW) && "mod_consts.const_str_plain__FW");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_initialize", mod_consts.const_str_plain_pyclr_initialize);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_initialize) && "mod_consts.const_str_plain_pyclr_initialize");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef", mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef) && "mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_pyclr_finalize", mod_consts.const_str_plain_pyclr_finalize);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_pyclr_finalize) && "mod_consts.const_str_plain_pyclr_finalize");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4", mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4) && "mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da", mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da) && "mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_c82c645a2b7d6043f475535e83e07f74, 199);
    assert(mod_consts_hash[29] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_atexit", mod_consts.const_str_plain_atexit);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain_atexit) && "mod_consts.const_str_plain_atexit");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain_Any) && "mod_consts.const_str_plain_Any");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ffi", mod_consts.const_str_plain_ffi);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_ffi) && "mod_consts.const_str_plain_ffi");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple", mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple) && "mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_netfx", mod_consts.const_str_plain_load_netfx);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_load_netfx) && "mod_consts.const_str_plain_load_netfx");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple) && "mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Runtime", mod_consts.const_str_plain_Runtime);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_Runtime) && "mod_consts.const_str_plain_Runtime");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeInfo", mod_consts.const_str_plain_RuntimeInfo);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeInfo) && "mod_consts.const_str_plain_RuntimeInfo");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath) && "mod_consts.const_str_plain_StrOrPath");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__) && "mod_consts.const_str_plain___prepare__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NetFx", mod_consts.const_str_plain_NetFx);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_NetFx) && "mod_consts.const_str_plain_NetFx");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295) && "mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass) && "mod_consts.const_str_angle_metaclass");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2", mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2) && "mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_11", mod_consts.const_int_pos_11);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_int_pos_11) && "mod_consts.const_int_pos_11");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d", mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d) && "mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_tuple", mod_consts.const_tuple_none_none_tuple);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_tuple_none_none_tuple) && "mod_consts.const_tuple_none_none_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_7a888d3ad39f3be4651198431cc38eaf, 526);
    assert(mod_consts_hash[50] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed", mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed) && "mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462", mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462) && "mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795, 330);
    assert(mod_consts_hash[53] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_info", mod_consts.const_str_plain_info);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_info) && "mod_consts.const_str_plain_info");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73", mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73) && "mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_f57319f1e2701ef00cbaceaab1314964, 573);
    assert(mod_consts_hash[56] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_callable", mod_consts.const_str_plain__get_callable);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_plain__get_callable) && "mod_consts.const_str_plain__get_callable");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b", mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b) && "mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shutdown", mod_consts.const_str_plain_shutdown);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_plain_shutdown) && "mod_consts.const_str_plain_shutdown");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab", mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab) && "mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple", mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple) && "mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[62] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__) && "mod_consts.const_str_plain___orig_bases__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_initialize", mod_consts.const_str_plain_initialize);
assert(mod_consts_hash[64] == DEEP_HASH(tstate, mod_consts.const_str_plain_initialize) && "mod_consts.const_str_plain_initialize");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__release", mod_consts.const_str_plain__release);
assert(mod_consts_hash[65] == DEEP_HASH(tstate, mod_consts.const_str_plain__release) && "mod_consts.const_str_plain__release");
}
#endif

#if 21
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

static PyObject *module_var_accessor_clr_loader$netfx$Path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$Path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$Path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$Runtime(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_Runtime);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_Runtime, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_Runtime);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_Runtime, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$Runtime$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$Runtime(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Runtime);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$RuntimeInfo(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_RuntimeInfo);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_RuntimeInfo, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_RuntimeInfo);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_RuntimeInfo, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$RuntimeInfo$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$RuntimeInfo(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_RuntimeInfo);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$_FW(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__FW);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__FW, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__FW);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__FW, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__FW);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__FW);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$_FW$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$_FW(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__FW);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$_FW$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$netfx$_FW(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$netfx$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$_release(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__release);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__release, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__release);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__release, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__release);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$_release$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$_release(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__release);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$atexit(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_atexit);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_atexit, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_atexit);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_atexit, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$atexit$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$atexit(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_atexit);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$ffi(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$ffi$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$ffi(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_ffi);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$initialize(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_initialize);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_initialize, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_initialize);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_initialize, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$initialize$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$initialize(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_initialize);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$netfx$load_netfx(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$netfx->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$netfx->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$netfx->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_load_netfx);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_load_netfx, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_load_netfx);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_load_netfx, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$netfx$load_netfx$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$netfx$load_netfx(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_load_netfx);
    }

    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function__mro_entries_conversion(PyThreadState *tstate, PyObject **python_pars);


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__10___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__3_info(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__5__get_callable(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__7_shutdown(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__8_initialize(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__9__release(PyThreadState *tstate);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_o;

extern char const * const type_description_ooooo;

struct clr_loader$netfx$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_domain;
PyObject *par_config_file;
PyObject *var_config_file_s;
PyObject *var_domain_s;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$netfx$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$netfx$$$function__1___init___locals local_vars_clr_loader$netfx$$$function__1___init__;
local_vars_clr_loader$netfx$$$function__1___init__.par_self = python_pars[0];
local_vars_clr_loader$netfx$$$function__1___init__.par_domain = python_pars[1];
local_vars_clr_loader$netfx$$$function__1___init__.par_config_file = python_pars[2];
local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s = NULL;
local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$netfx$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$netfx$$$function__1___init__;

cache_claim_frame_frame_clr_loader$netfx$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$netfx$$$function__1___init__, &frame_frame_clr_loader$netfx$$$function__1___init__);

if (cache_claim_frame_frame_clr_loader$netfx$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$netfx$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__1___init__), NULL);
} else if (frame_frame_clr_loader$netfx$$$function__1___init__ == NULL) {
    frame_frame_clr_loader$netfx$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$netfx$$$function__1___init__, frame_frame_clr_loader$netfx$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$function__1___init__);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = Py_None;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_clr_loader$netfx$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__domain, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_called_value_1;
PyObject *tmp_call_result_1;
tmp_called_value_1 = module_var_accessor_clr_loader$netfx$initialize$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 15;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__1___init__->m_frame.f_lineno = 15;
tmp_call_result_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);
tmp_cmp_expr_left_1 = local_vars_clr_loader$netfx$$$function__1___init__.par_config_file;
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 != tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
PyObject *tmp_unicode_arg_1;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);
tmp_unicode_arg_1 = local_vars_clr_loader$netfx$$$function__1___init__.par_config_file;
tmp_expression_value_1 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_encode);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__1___init__->m_frame.f_lineno = 17;
tmp_assign_source_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_2, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s == NULL);
local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s = tmp_assign_source_1;
}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_2;
PyObject *tmp_expression_value_2;
tmp_expression_value_2 = module_var_accessor_clr_loader$netfx$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_assign_source_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_NULL);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s == NULL);
local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s = tmp_assign_source_2;
}
branch_end_1:;
{
PyObject *tmp_assign_source_3;
nuitka_bool tmp_condition_result_2;
int tmp_truth_name_1;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
tmp_truth_name_1 = CHECK_IF_TRUE(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
tmp_condition_result_2 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_1;
} else {
    goto condexpr_false_1;
}
condexpr_true_1:;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
tmp_expression_value_3 = local_vars_clr_loader$netfx$$$function__1___init__.par_domain;
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_encode);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__1___init__->m_frame.f_lineno = 21;
tmp_assign_source_3 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_3, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_expression_value_4 = module_var_accessor_clr_loader$netfx$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 21;
    goto frame_exception_exit_1;
}
tmp_assign_source_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_NULL);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
condexpr_end_1:;
assert(local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s == NULL);
local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s = tmp_assign_source_3;
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
tmp_ass_attr_value_2 = local_vars_clr_loader$netfx$$$function__1___init__.par_domain;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_clr_loader$netfx$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain__domain_name, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_ass_attr_target_3;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);
tmp_ass_attr_value_3 = local_vars_clr_loader$netfx$$$function__1___init__.par_config_file;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
tmp_ass_attr_target_3 = local_vars_clr_loader$netfx$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain__config_file, tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_4;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_ass_attr_target_4;
tmp_called_instance_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 25;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s);
tmp_args_element_value_1 = local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s);
tmp_args_element_value_2 = local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s;
frame_frame_clr_loader$netfx$$$function__1___init__->m_frame.f_lineno = 25;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_ass_attr_value_4 = CALL_METHOD_WITH_ARGS2(
        tstate,
        tmp_called_instance_1,
        mod_consts.const_str_plain_pyclr_create_appdomain,
        call_args
    );
}

if (tmp_ass_attr_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
tmp_ass_attr_target_4 = local_vars_clr_loader$netfx$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_4, mod_consts.const_str_plain__domain, tmp_ass_attr_value_4);
CHECK_OBJECT(tmp_ass_attr_value_4);
Py_DECREF(tmp_ass_attr_value_4);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$netfx$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$netfx$$$function__1___init__) = local_vars_clr_loader$netfx$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$netfx$$$function__1___init__,
    type_description_ooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$netfx$$$function__1___init__);

assertFrameObject(frame_frame_clr_loader$netfx$$$function__1___init__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s);
local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s = NULL;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s);
local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s);
local_vars_clr_loader$netfx$$$function__1___init__.var_config_file_s = NULL;
Py_XDECREF(local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s);
local_vars_clr_loader$netfx$$$function__1___init__.var_domain_s = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.par_domain);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);
Py_DECREF(local_vars_clr_loader$netfx$$$function__1___init__.par_config_file);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$netfx$$$function__3_info_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$netfx$$$function__3_info(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$netfx$$$function__3_info_locals local_vars_clr_loader$netfx$$$function__3_info;
local_vars_clr_loader$netfx$$$function__3_info.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$function__3_info;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$netfx$$$function__3_info = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$netfx$$$function__3_info;

cache_claim_frame_frame_clr_loader$netfx$$$function__3_info = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$netfx$$$function__3_info, &frame_frame_clr_loader$netfx$$$function__3_info);

if (cache_claim_frame_frame_clr_loader$netfx$$$function__3_info == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$netfx$$$function__3_info = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__3_info), NULL);
} else if (frame_frame_clr_loader$netfx$$$function__3_info == NULL) {
    frame_frame_clr_loader$netfx$$$function__3_info = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__3_info), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$netfx$$$function__3_info, frame_frame_clr_loader$netfx$$$function__3_info);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$function__3_info);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$function__3_info) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_kw_call_value_1_1;
PyObject *tmp_kw_call_value_2_1;
PyObject *tmp_kw_call_value_3_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_kw_call_value_4_1;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
int tmp_or_left_truth_1;
PyObject *tmp_or_left_value_1;
PyObject *tmp_or_right_value_1;
PyObject *tmp_expression_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$netfx$RuntimeInfo$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 28;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_1);
tmp_kw_call_value_0_1 = mod_consts.const_str_digest_c789eb225fffd6a2b61953f3fa9a47d6;
tmp_kw_call_value_1_1 = mod_consts.const_str_angle_undefined;
tmp_kw_call_value_2_1 = Py_True;
tmp_cmp_expr_left_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);

exception_lineno = 32;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_kw_call_value_3_1 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? Py_True : Py_False;
tmp_dict_key_1 = mod_consts.const_str_plain_domain;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__3_info.par_self);
tmp_expression_value_1 = local_vars_clr_loader$netfx$$$function__3_info.par_self;
tmp_or_left_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__domain_name);
if (tmp_or_left_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 34;
    goto frame_exception_exit_1;
}
tmp_or_left_truth_1 = CHECK_IF_TRUE(tmp_or_left_value_1);
if (tmp_or_left_truth_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_or_left_value_1);

exception_lineno = 34;
    goto frame_exception_exit_1;
}
if (tmp_or_left_truth_1 == 1) {
    goto or_left_1;
} else {
    goto or_right_1;
}
or_right_1:;
CHECK_OBJECT(tmp_or_left_value_1);
Py_DECREF(tmp_or_left_value_1);
tmp_or_right_value_1 = const_str_empty;
Py_INCREF(tmp_or_right_value_1);
tmp_dict_value_1 = tmp_or_right_value_1;
goto or_end_1;
or_left_1:;
tmp_dict_value_1 = tmp_or_left_value_1;
or_end_1:;
tmp_kw_call_value_4_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 2);
{
PyObject *tmp_unicode_arg_1;
PyObject *tmp_expression_value_2;
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_kw_call_value_4_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_config_file;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__3_info.par_self);
tmp_expression_value_2 = local_vars_clr_loader$netfx$$$function__3_info.par_self;
tmp_unicode_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__config_file);
if (tmp_unicode_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto dict_build_exception_1;
}
tmp_dict_value_1 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
CHECK_OBJECT(tmp_unicode_arg_1);
Py_DECREF(tmp_unicode_arg_1);
if (tmp_dict_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto dict_build_exception_1;
}
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_kw_call_value_4_1, tmp_dict_key_1, tmp_dict_value_1);
}
// Exception handling pass through code for dict_build:
if (0) {
dict_build_exception_1:;
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_kw_call_value_4_1);
goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__3_info->m_frame.f_lineno = 28;
{
    PyObject *kw_values[5] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1, tmp_kw_call_value_2_1, tmp_kw_call_value_3_1, tmp_kw_call_value_4_1};

    tmp_return_value = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_1, kw_values, mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_kw_call_value_4_1);
Py_DECREF(tmp_kw_call_value_4_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 28;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__3_info);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__3_info);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$function__3_info, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$function__3_info->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$function__3_info, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$netfx$$$function__3_info_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$netfx$$$function__3_info) = local_vars_clr_loader$netfx$$$function__3_info;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$netfx$$$function__3_info,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$netfx$$$function__3_info);

assertFrameObject(frame_frame_clr_loader$netfx$$$function__3_info);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__3_info.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__3_info.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__3_info.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__3_info.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$netfx$$$function__5__get_callable_locals {
PyObject *par_self;
PyObject *par_assembly_path;
PyObject *par_typename;
PyObject *par_function;
PyObject *var_func;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$netfx$$$function__5__get_callable(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$netfx$$$function__5__get_callable_locals local_vars_clr_loader$netfx$$$function__5__get_callable;
local_vars_clr_loader$netfx$$$function__5__get_callable.par_self = python_pars[0];
local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path = python_pars[1];
local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename = python_pars[2];
local_vars_clr_loader$netfx$$$function__5__get_callable.par_function = python_pars[3];
local_vars_clr_loader$netfx$$$function__5__get_callable.var_func = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$function__5__get_callable;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$netfx$$$function__5__get_callable = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$netfx$$$function__5__get_callable;

cache_claim_frame_frame_clr_loader$netfx$$$function__5__get_callable = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$netfx$$$function__5__get_callable, &frame_frame_clr_loader$netfx$$$function__5__get_callable);

if (cache_claim_frame_frame_clr_loader$netfx$$$function__5__get_callable == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$netfx$$$function__5__get_callable = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__5__get_callable), NULL);
} else if (frame_frame_clr_loader$netfx$$$function__5__get_callable == NULL) {
    frame_frame_clr_loader$netfx$$$function__5__get_callable = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__5__get_callable), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$netfx$$$function__5__get_callable, frame_frame_clr_loader$netfx$$$function__5__get_callable);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$function__5__get_callable);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$function__5__get_callable) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_unicode_arg_1;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_args_element_value_4;
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_4;
PyObject *tmp_args_element_value_5;
PyObject *tmp_called_value_5;
PyObject *tmp_expression_value_5;
tmp_expression_value_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 39;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_pyclr_get_function);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_self);
tmp_expression_value_2 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_self;
tmp_args_element_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__domain);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 40;
    goto frame_exception_exit_1;
}
tmp_called_value_3 = module_var_accessor_clr_loader$netfx$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);

exception_lineno = 41;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path);
tmp_args_element_value_3 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path;
frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame.f_lineno = 41;
tmp_unicode_arg_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_3);
if (tmp_unicode_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);

exception_lineno = 41;
    goto frame_exception_exit_1;
}
tmp_expression_value_3 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
CHECK_OBJECT(tmp_unicode_arg_1);
Py_DECREF(tmp_unicode_arg_1);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);

exception_lineno = 41;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_encode);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);

exception_lineno = 41;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame.f_lineno = 41;
tmp_args_element_value_2 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_2, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);

exception_lineno = 41;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename);
tmp_expression_value_4 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename;
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_encode);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_2);

exception_lineno = 42;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame.f_lineno = 42;
tmp_args_element_value_4 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_4, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_2);

exception_lineno = 42;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_function);
tmp_expression_value_5 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_function;
tmp_called_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_encode);
if (tmp_called_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_4);

exception_lineno = 43;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame.f_lineno = 43;
tmp_args_element_value_5 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_5, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_5);
Py_DECREF(tmp_called_value_5);
if (tmp_args_element_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_4);

exception_lineno = 43;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame.f_lineno = 39;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2, tmp_args_element_value_4, tmp_args_element_value_5};
    tmp_assign_source_1 = CALL_FUNCTION_WITH_ARGS4(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func == NULL);
local_vars_clr_loader$netfx$$$function__5__get_callable.var_func = tmp_assign_source_1;
}
{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_expression_value_6;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func);
tmp_cmp_expr_left_1 = local_vars_clr_loader$netfx$$$function__5__get_callable.var_func;
tmp_expression_value_6 = module_var_accessor_clr_loader$netfx$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 46;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_NULL);
if (tmp_cmp_expr_right_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = RICH_COMPARE_EQ_NBOOL_OBJECT_OBJECT(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
CHECK_OBJECT(tmp_cmp_expr_right_1);
Py_DECREF(tmp_cmp_expr_right_1);
if (tmp_condition_result_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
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
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = mod_consts.const_str_digest_4c07b95edc54e513eb7fb5fecc48d7aa;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 6);
{
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyObject *tmp_format_value_3;
PyObject *tmp_format_spec_3;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename);
tmp_format_value_1 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = const_str_dot;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_function);
tmp_format_value_2 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_function;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_b92ff6ac20808847c903830593d7f598;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 4, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path);
tmp_format_value_3 = local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path;
tmp_format_spec_3 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_3, tmp_format_spec_3);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 48;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 5, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_make_exception_arg_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_make_exception_arg_1 == NULL));
frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame.f_lineno = 47;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 47;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__5__get_callable);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$function__5__get_callable, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$function__5__get_callable->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$function__5__get_callable, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$netfx$$$function__5__get_callable_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$netfx$$$function__5__get_callable) = local_vars_clr_loader$netfx$$$function__5__get_callable;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$netfx$$$function__5__get_callable,
    type_description_ooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$netfx$$$function__5__get_callable);

assertFrameObject(frame_frame_clr_loader$netfx$$$function__5__get_callable);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func);
tmp_return_value = local_vars_clr_loader$netfx$$$function__5__get_callable.var_func;
Py_INCREF(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func);
local_vars_clr_loader$netfx$$$function__5__get_callable.var_func = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.var_func);
local_vars_clr_loader$netfx$$$function__5__get_callable.var_func = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_self);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_function);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_function);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_self);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_assembly_path);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_typename);
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__5__get_callable.par_function);
Py_DECREF(local_vars_clr_loader$netfx$$$function__5__get_callable.par_function);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$netfx$$$function__7_shutdown_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$netfx$$$function__7_shutdown(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$netfx$$$function__7_shutdown_locals local_vars_clr_loader$netfx$$$function__7_shutdown;
local_vars_clr_loader$netfx$$$function__7_shutdown.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$function__7_shutdown;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$netfx$$$function__7_shutdown = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$netfx$$$function__7_shutdown;

cache_claim_frame_frame_clr_loader$netfx$$$function__7_shutdown = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$netfx$$$function__7_shutdown, &frame_frame_clr_loader$netfx$$$function__7_shutdown);

if (cache_claim_frame_frame_clr_loader$netfx$$$function__7_shutdown == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$netfx$$$function__7_shutdown = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__7_shutdown), NULL);
} else if (frame_frame_clr_loader$netfx$$$function__7_shutdown == NULL) {
    frame_frame_clr_loader$netfx$$$function__7_shutdown = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e, module_filename_obj), module_clr_loader$netfx, sizeof(local_vars_clr_loader$netfx$$$function__7_shutdown), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$netfx$$$function__7_shutdown, frame_frame_clr_loader$netfx$$$function__7_shutdown);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$function__7_shutdown);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$function__7_shutdown) == 2);

{
nuitka_bool tmp_condition_result_1;
int tmp_and_left_truth_1;
nuitka_bool tmp_and_left_value_1;
nuitka_bool tmp_and_right_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_attribute_value_1;
int tmp_truth_name_1;
PyObject *tmp_mvar_value_1;
int tmp_truth_name_2;
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__7_shutdown.par_self);
tmp_expression_value_1 = local_vars_clr_loader$netfx$$$function__7_shutdown.par_self;
tmp_attribute_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__domain);
if (tmp_attribute_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 54;
    goto frame_exception_exit_1;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_attribute_value_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_attribute_value_1);

exception_lineno = 54;
    goto frame_exception_exit_1;
}
tmp_and_left_value_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_attribute_value_1);
Py_DECREF(tmp_attribute_value_1);
tmp_and_left_truth_1 = tmp_and_left_value_1 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_and_left_truth_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 54;
    goto frame_exception_exit_1;
}
if (tmp_and_left_truth_1 == 1) {
    goto and_right_1;
} else {
    goto and_left_1;
}
and_right_1:;
tmp_mvar_value_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_mvar_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 54;
    goto frame_exception_exit_1;
}
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_mvar_value_1);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 54;
    goto frame_exception_exit_1;
}
tmp_and_right_value_1 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
tmp_condition_result_1 = tmp_and_right_value_1;
goto and_end_1;
and_left_1:;
tmp_condition_result_1 = tmp_and_left_value_1;
and_end_1:;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_expression_value_3;
tmp_expression_value_2 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 55;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_pyclr_close_appdomain);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 55;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__7_shutdown.par_self);
tmp_expression_value_3 = local_vars_clr_loader$netfx$$$function__7_shutdown.par_self;
tmp_args_element_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__domain);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 55;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__7_shutdown->m_frame.f_lineno = 55;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 55;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__7_shutdown);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$function__7_shutdown, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$function__7_shutdown->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$function__7_shutdown, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$netfx$$$function__7_shutdown_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$netfx$$$function__7_shutdown) = local_vars_clr_loader$netfx$$$function__7_shutdown;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$netfx$$$function__7_shutdown,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$netfx$$$function__7_shutdown);

assertFrameObject(frame_frame_clr_loader$netfx$$$function__7_shutdown);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__7_shutdown.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__7_shutdown.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$netfx$$$function__7_shutdown.par_self);
Py_DECREF(local_vars_clr_loader$netfx$$$function__7_shutdown.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *impl_clr_loader$netfx$$$function__8_initialize(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$function__8_initialize;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$netfx$$$function__8_initialize = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$netfx$$$function__8_initialize;

cache_claim_frame_frame_clr_loader$netfx$$$function__8_initialize = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$netfx$$$function__8_initialize, &frame_frame_clr_loader$netfx$$$function__8_initialize);

if (cache_claim_frame_frame_clr_loader$netfx$$$function__8_initialize == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$netfx$$$function__8_initialize = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43, module_filename_obj), module_clr_loader$netfx, 0, NULL);
} else if (frame_frame_clr_loader$netfx$$$function__8_initialize == NULL) {
    frame_frame_clr_loader$netfx$$$function__8_initialize = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43, module_filename_obj), module_clr_loader$netfx, 0, NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$netfx$$$function__8_initialize, frame_frame_clr_loader$netfx$$$function__8_initialize);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$function__8_initialize);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$function__8_initialize) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 60;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 != tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto frame_return_exit_1;
branch_no_1:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$netfx$load_netfx$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 63;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__8_initialize->m_frame.f_lineno = 63;
tmp_assign_source_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW, tmp_assign_source_1);
}
{
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_1;
tmp_called_instance_1 = module_var_accessor_clr_loader$netfx$_FW$infallible(tstate);
frame_frame_clr_loader$netfx$$$function__8_initialize->m_frame.f_lineno = 64;
tmp_call_result_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_pyclr_initialize);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 64;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_1;
tmp_expression_value_1 = module_var_accessor_clr_loader$netfx$atexit$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 66;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_register);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = module_var_accessor_clr_loader$netfx$_release$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_2);

exception_lineno = 66;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__8_initialize->m_frame.f_lineno = 66;
tmp_call_result_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__8_initialize);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__8_initialize);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$function__8_initialize, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$function__8_initialize->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$function__8_initialize, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}


// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$netfx$$$function__8_initialize);

assertFrameObject(frame_frame_clr_loader$netfx$$$function__8_initialize);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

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


static PyObject *impl_clr_loader$netfx$$$function__9__release(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$function__9__release;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$netfx$$$function__9__release = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$netfx$$$function__9__release;

cache_claim_frame_frame_clr_loader$netfx$$$function__9__release = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$netfx$$$function__9__release, &frame_frame_clr_loader$netfx$$$function__9__release);

if (cache_claim_frame_frame_clr_loader$netfx$$$function__9__release == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$netfx$$$function__9__release = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef, module_filename_obj), module_clr_loader$netfx, 0, NULL);
} else if (frame_frame_clr_loader$netfx$$$function__9__release == NULL) {
    frame_frame_clr_loader$netfx$$$function__9__release = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef, module_filename_obj), module_clr_loader$netfx, 0, NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$netfx$$$function__9__release, frame_frame_clr_loader$netfx$$$function__9__release);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$function__9__release);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$function__9__release) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 71;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 != tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_1;
tmp_called_instance_1 = module_var_accessor_clr_loader$netfx$_FW$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 72;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$netfx$$$function__9__release->m_frame.f_lineno = 72;
tmp_call_result_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_pyclr_finalize);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW, tmp_assign_source_1);
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$netfx$$$function__9__release);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$function__9__release, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$function__9__release->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$function__9__release, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}


// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$netfx$$$function__9__release);

assertFrameObject(frame_frame_clr_loader$netfx$$$function__9__release);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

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


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__10___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_c82c645a2b7d6043f475535e83e07f74,
        199);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 1);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$netfx, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$netfx$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_ac1f3eb51f99c1bc47a19514757ec462,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_572d25cf76c160f207c7df2c0b64ea72, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$netfx,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_7a888d3ad39f3be4651198431cc38eaf,
        526);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 12);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$netfx, mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed);
    assert(result != NULL);
    Py_DECREF(code);

PyObject *closure_tuple = MAKE_TUPLE_EMPTY(tstate, 1);
assert(closure_tuple != NULL);

for (Py_ssize_t closure_index = 0; closure_index < 1; closure_index++) {
    PyTuple_SET_ITEM(closure_tuple, closure_index, (PyObject *)closure[closure_index]);
}

NUITKA_MAY_BE_UNUSED int set_closure_result = PyFunction_SetClosure(result, closure_tuple);
assert(set_closure_result == 0);

Py_DECREF(closure_tuple);

    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__3_info(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$netfx$$$function__3_info,
        mod_consts.const_str_plain_info,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_946b3c6b4ac0cf18cbdc3acfbd9f7e73,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f114c7f1a738453f294a586f809f71a3, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$netfx,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795,
        330);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 27);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$netfx, mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed);
    assert(result != NULL);
    Py_DECREF(code);

PyObject *closure_tuple = MAKE_TUPLE_EMPTY(tstate, 1);
assert(closure_tuple != NULL);

for (Py_ssize_t closure_index = 0; closure_index < 1; closure_index++) {
    PyTuple_SET_ITEM(closure_tuple, closure_index, (PyObject *)closure[closure_index]);
}

NUITKA_MAY_BE_UNUSED int set_closure_result = PyFunction_SetClosure(result, closure_tuple);
assert(set_closure_result == 0);

Py_DECREF(closure_tuple);

    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__5__get_callable(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$netfx$$$function__5__get_callable,
        mod_consts.const_str_plain__get_callable,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_403ba6ef86349c7ef94664924d7cd15b,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e38cc97d6824929a673b3f4caa28a98d, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$netfx,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_f57319f1e2701ef00cbaceaab1314964,
        573);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 38);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$netfx, mod_consts.const_str_digest_4ace2da56d9c11ffc63b20e1700011ed);
    assert(result != NULL);
    Py_DECREF(code);

PyObject *closure_tuple = MAKE_TUPLE_EMPTY(tstate, 1);
assert(closure_tuple != NULL);

for (Py_ssize_t closure_index = 0; closure_index < 1; closure_index++) {
    PyTuple_SET_ITEM(closure_tuple, closure_index, (PyObject *)closure[closure_index]);
}

NUITKA_MAY_BE_UNUSED int set_closure_result = PyFunction_SetClosure(result, closure_tuple);
assert(set_closure_result == 0);

Py_DECREF(closure_tuple);

    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__7_shutdown(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$netfx$$$function__7_shutdown,
        mod_consts.const_str_plain_shutdown,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_ca5e3ea1a8ec33abb332f5ec34b8feab,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_c26832e755c54043427933a13c86fb5e, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$netfx,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__8_initialize(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$netfx$$$function__8_initialize,
        mod_consts.const_str_plain_initialize,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b935887a519e582b0d571edb1ac56e43, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$netfx,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$netfx$$$function__9__release(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$netfx$$$function__9__release,
        mod_consts.const_str_plain__release,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_12828ced67070b84dcc126ca7bdc9eef, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$netfx,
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

static function_impl_code const function_table_clr_loader$netfx[] = {
impl_clr_loader$netfx$$$function__1___init__,
impl_clr_loader$netfx$$$function__3_info,
impl_clr_loader$netfx$$$function__5__get_callable,
impl_clr_loader$netfx$$$function__7_shutdown,
impl_clr_loader$netfx$$$function__8_initialize,
impl_clr_loader$netfx$$$function__9__release,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$netfx);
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
        module_clr_loader$netfx,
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
        function_table_clr_loader$netfx,
        sizeof(function_table_clr_loader$netfx) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.netfx";
#endif

static PyObject *module_code_clr_loader$netfx(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.netfx");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$netfx == module;

    if (module_state_was_set == false && module_clr_loader$netfx != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$netfx);
    }
#endif

    module_clr_loader$netfx = module;
    moduledict_clr_loader$netfx = MODULE_DICT(module_clr_loader$netfx);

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
                "clr_loader.netfx",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$netfx = NULL;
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
        PRINT_STRING("clr_loader$netfx: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$netfx: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$netfx: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$netfx(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$netfx.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$netfx, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$netfx,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$netfx,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$netfx,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$netfx,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$netfx);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$netfx);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$netfx);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyCellObject *outline_0_var_classdict$ = NULL;
PyObject *tmp_class_container$class_creation_1__bases = NULL;
PyObject *tmp_class_container$class_creation_1__bases_orig = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_1__metaclass = NULL;
PyObject *tmp_class_container$class_creation_1__prepared = NULL;
PyObject *tmp_import_from_1__module = NULL;
PyObject *tmp_import_from_2__module = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$netfx;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
int tmp_res;
PyObject *locals_clr_loader$netfx$$$class__1_NetFx_11 = NULL;
PyObject *tmp_dictset_value;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_FrameObject *frame_frame_clr_loader$netfx$$$class__1_NetFx_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$netfx = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_dcdab8581265d09e91766fc2e2ade0da, module_filename_obj), module_clr_loader$netfx);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx);
assert(Py_REFCNT(frame_frame_clr_loader$netfx) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_f8283b162f996565d57201860fd8a1c4);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$netfx$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$netfx$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;

tmp_assign_source_5 = MAKE_FUNCTION_clr_loader$netfx$$$function__10___annotate__(tstate);

assert(tmp_assign_source_5 != NULL);
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain___annotate__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_atexit;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$netfx;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader$netfx->m_frame.f_lineno = 1;
tmp_assign_source_6 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_1;
tmp_import_name_from_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_pathlib);
assert(!(tmp_import_name_from_1 == NULL));
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_Path,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Path);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_2;
tmp_import_name_from_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_import_name_from_2 == NULL));
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_Any,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Any);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Any, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_ffi;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$netfx;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_ffi_str_plain_load_netfx_tuple;
tmp_level_value_2 = const_int_pos_1;
frame_frame_clr_loader$netfx->m_frame.f_lineno = 5;
tmp_assign_source_9 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_9;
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
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_ffi,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_ffi);
}

if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi, tmp_assign_source_10);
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
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_load_netfx,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_load_netfx);
}

if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_load_netfx, tmp_assign_source_11);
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
PyObject *tmp_assign_source_12;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = const_str_plain_types;
tmp_globals_arg_value_3 = (PyObject *)moduledict_clr_loader$netfx;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple;
tmp_level_value_3 = const_int_pos_1;
frame_frame_clr_loader$netfx->m_frame.f_lineno = 6;
tmp_assign_source_12 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_2__module == NULL);
tmp_import_from_2__module = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_import_name_from_5;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_5 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_13 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_Runtime,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_Runtime);
}

if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime, tmp_assign_source_13);
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_import_name_from_6;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_6 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_6)) {
    tmp_assign_source_14 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_6,
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_RuntimeInfo,
        const_int_0
    );
} else {
    tmp_assign_source_14 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_RuntimeInfo);
}

if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_import_name_from_7;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_7 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_7)) {
    tmp_assign_source_15 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_7,
        (PyObject *)moduledict_clr_loader$netfx,
        mod_consts.const_str_plain_StrOrPath,
        const_int_0
    );
} else {
    tmp_assign_source_15 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_7, mod_consts.const_str_plain_StrOrPath);
}

if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_StrOrPath, tmp_assign_source_15);
}
goto try_end_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_import_from_2__module);
CHECK_OBJECT(tmp_import_from_2__module);
Py_DECREF(tmp_import_from_2__module);
tmp_import_from_2__module = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;
CHECK_OBJECT(tmp_import_from_2__module);
CHECK_OBJECT(tmp_import_from_2__module);
Py_DECREF(tmp_import_from_2__module);
tmp_import_from_2__module = NULL;
{
PyObject *tmp_assign_source_16;
tmp_assign_source_16 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__FW, tmp_assign_source_16);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_17;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = module_var_accessor_clr_loader$netfx$Runtime$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 11;
    goto try_except_handler_3;
}
tmp_assign_source_17 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_assign_source_17, 0, tmp_tuple_element_1);
assert(tmp_class_container$class_creation_1__bases_orig == NULL);
tmp_class_container$class_creation_1__bases_orig = tmp_assign_source_17;
}
{
PyObject *tmp_assign_source_18;
PyObject *tmp_direct_call_arg1_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
tmp_direct_call_arg1_1 = tmp_class_container$class_creation_1__bases_orig;
Py_INCREF(tmp_direct_call_arg1_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1};
    tmp_assign_source_18 = impl___main__$$$helper_function__mro_entries_conversion(tstate, dir_call_args);
}
if (tmp_assign_source_18 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
assert(tmp_class_container$class_creation_1__bases == NULL);
tmp_class_container$class_creation_1__bases = tmp_assign_source_18;
}
{
PyObject *tmp_assign_source_19;
tmp_assign_source_19 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_19;
}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_metaclass_value_1;
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
PyObject *tmp_type_arg_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_subscript_value_1;
PyObject *tmp_bases_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_class_container$class_creation_1__bases);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_1;
} else {
    goto condexpr_false_1;
}
condexpr_true_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_expression_value_1 = tmp_class_container$class_creation_1__bases;
tmp_subscript_value_1 = const_int_0;
tmp_type_arg_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_1, tmp_subscript_value_1, 0);
if (tmp_type_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
tmp_metaclass_value_1 = BUILTIN_TYPE1(tmp_type_arg_1);
CHECK_OBJECT(tmp_type_arg_1);
Py_DECREF(tmp_type_arg_1);
if (tmp_metaclass_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
Py_INCREF(tmp_metaclass_value_1);
condexpr_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_1 = tmp_class_container$class_creation_1__bases;
tmp_assign_source_20 = SELECT_METACLASS(tstate, tmp_metaclass_value_1, tmp_bases_value_1);
CHECK_OBJECT(tmp_metaclass_value_1);
Py_DECREF(tmp_metaclass_value_1);
if (tmp_assign_source_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
assert(tmp_class_container$class_creation_1__metaclass == NULL);
tmp_class_container$class_creation_1__metaclass = tmp_assign_source_20;
}
{
bool tmp_condition_result_2;
PyObject *tmp_expression_value_2;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_2 = tmp_class_container$class_creation_1__metaclass;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_2, mod_consts.const_str_plain___prepare__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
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
PyObject *tmp_assign_source_21;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_value_1;
PyObject *tmp_tuple_element_2;
PyObject *tmp_kwargs_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_3 = tmp_class_container$class_creation_1__metaclass;
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain___prepare__);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
tmp_tuple_element_2 = mod_consts.const_str_plain_NetFx;
tmp_args_value_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_args_value_1, 0, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_tuple_element_2 = tmp_class_container$class_creation_1__bases;
PyTuple_SET_ITEM0(tmp_args_value_1, 1, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_kwargs_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
frame_frame_clr_loader$netfx->m_frame.f_lineno = 11;
tmp_assign_source_21 = CALL_FUNCTION(tstate, tmp_called_value_1, tmp_args_value_1, tmp_kwargs_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_value_1);
Py_DECREF(tmp_args_value_1);
if (tmp_assign_source_21 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
PGO_onProbeClassPrepareResultOnce(tstate, "clr_loader$netfx$$$class__1_NetFx", tmp_assign_source_21);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_21;
}
{
bool tmp_condition_result_3;
PyObject *tmp_operand_value_1;
PyObject *tmp_expression_value_4;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_expression_value_4 = tmp_class_container$class_creation_1__prepared;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_4, const_str_plain___getitem__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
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
PyObject *tmp_expression_value_5;
PyObject *tmp_name_value_4;
PyObject *tmp_default_value_1;
tmp_mod_expr_left_1 = mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_5 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_4 = const_str_plain___name__;
tmp_default_value_1 = mod_consts.const_str_angle_metaclass;
tmp_tuple_element_3 = BUILTIN_GETATTR(tstate, tmp_expression_value_5, tmp_name_value_4, tmp_default_value_1);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
tmp_mod_expr_right_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_6;
PyObject *tmp_type_arg_2;
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 0, tmp_tuple_element_3);
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_type_arg_2 = tmp_class_container$class_creation_1__prepared;
tmp_expression_value_6 = BUILTIN_TYPE1(tmp_type_arg_2);
assert(!(tmp_expression_value_6 == NULL));
tmp_tuple_element_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 1, tmp_tuple_element_3);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_mod_expr_right_1);
goto try_except_handler_3;
}
tmp_make_exception_arg_1 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_1, tmp_mod_expr_right_1);
CHECK_OBJECT(tmp_mod_expr_right_1);
Py_DECREF(tmp_mod_expr_right_1);
if (tmp_make_exception_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto try_except_handler_3;
}
frame_frame_clr_loader$netfx->m_frame.f_lineno = 11;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 11;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_3;
}
branch_no_2:;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_22;
tmp_assign_source_22 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_22;
}
branch_end_1:;
{
PyObject *tmp_assign_source_23;
outline_0_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_set_locals_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_set_locals_1 = tmp_class_container$class_creation_1__prepared;
locals_clr_loader$netfx$$$class__1_NetFx_11 = tmp_set_locals_1;
Py_INCREF(tmp_set_locals_1);
}
tmp_dictset_value = mod_consts.const_str_digest_f3285898fd892efc650c66ddcb4c95e2;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, const_str_plain___module__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_5;
}
tmp_dictset_value = mod_consts.const_str_plain_NetFx;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, const_str_plain___qualname__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_5;
}
tmp_dictset_value = mod_consts.const_int_pos_11;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_5;
}
{
PyObject *tmp_assign_source_24;
tmp_assign_source_24 = locals_clr_loader$netfx$$$class__1_NetFx_11;
Py_INCREF(tmp_assign_source_24);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_24);
    Py_XDECREF(old);
}

}
{
frame_frame_clr_loader$netfx$$$class__1_NetFx_2 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_91947d772cd489c233b72a744d47466d, module_filename_obj), module_clr_loader$netfx, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_clr_loader$netfx$$$class__1_NetFx_2, locals_clr_loader$netfx$$$class__1_NetFx_11);


pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$netfx$$$class__1_NetFx_2);
assert(Py_REFCNT(frame_frame_clr_loader$netfx$$$class__1_NetFx_2) == 2);

{
PyObject *tmp_defaults_1;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_defaults_1 = mod_consts.const_tuple_none_none_tuple;
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_annotations_1 = MAKE_FUNCTION_clr_loader$netfx$$$function__2___annotate__(tstate, tmp_closure_1);

assert(tmp_annotations_1 != NULL);
Py_INCREF(tmp_defaults_1);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$netfx$$$function__1___init__(tstate, tmp_defaults_1, tmp_annotations_1);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, const_str_plain___init__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 12;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_annotations_2;
struct Nuitka_CellObject *tmp_closure_2[1];
tmp_closure_2[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_2[0]);
tmp_annotations_2 = MAKE_FUNCTION_clr_loader$netfx$$$function__4___annotate__(tstate, tmp_closure_2);

assert(tmp_annotations_2 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$netfx$$$function__3_info(tstate, tmp_annotations_2);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, mod_consts.const_str_plain_info, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 27;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_annotations_3;
struct Nuitka_CellObject *tmp_closure_3[1];
tmp_closure_3[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_3[0]);
tmp_annotations_3 = MAKE_FUNCTION_clr_loader$netfx$$$function__6___annotate__(tstate, tmp_closure_3);

assert(tmp_annotations_3 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$netfx$$$function__5__get_callable(tstate, tmp_annotations_3);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, mod_consts.const_str_plain__get_callable, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 38;
    goto frame_exception_exit_2;
}
}

tmp_dictset_value = MAKE_FUNCTION_clr_loader$netfx$$$function__7_shutdown(tstate);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, mod_consts.const_str_plain_shutdown, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 53;
    goto frame_exception_exit_2;
}


Nuitka_Frame_ClearLocals(frame_frame_clr_loader$netfx$$$class__1_NetFx_2);

popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_2:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx$$$class__1_NetFx_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx$$$class__1_NetFx_2->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx$$$class__1_NetFx_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_clr_loader$netfx$$$class__1_NetFx_2
);



assertFrameObject(frame_frame_clr_loader$netfx$$$class__1_NetFx_2);

popFrameStack(tstate);

goto nested_frame_exit_1;
frame_no_exception_1:;
goto skip_nested_handling_1;
nested_frame_exit_1:;
exception_lineno_1 = 11;
goto try_except_handler_5;
skip_nested_handling_1:;
tmp_dictset_value = mod_consts.const_tuple_fdb23512110c131e6b7ddaf226dce5f8_tuple;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_5;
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


exception_lineno_1 = 11;
    goto try_except_handler_5;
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
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$netfx$$$class__1_NetFx_11, mod_consts.const_str_plain___orig_bases__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_5;
}
branch_no_3:;
{
PyObject *tmp_assign_source_25;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_5;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_metaclass_value_2 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_5 = mod_consts.const_str_plain_NetFx;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_2 = tmp_class_container$class_creation_1__bases;
tmp_dict_arg_value_1 = locals_clr_loader$netfx$$$class__1_NetFx_11;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_5, tmp_bases_value_2, tmp_dict_arg_value_1);
tmp_assign_source_25 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_25 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_5;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_25;
}
{
bool tmp_condition_result_5;
PyObject *tmp_type_check_cls_1;
CHECK_OBJECT(outline_0_var___class__);
tmp_type_check_cls_1 = outline_0_var___class__;
tmp_res = PyType_Check(tmp_type_check_cls_1);
tmp_condition_result_5 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_5 != false) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_assign_source_26;
tmp_assign_source_26 = (PyObject *)(((PyTypeObject *)outline_0_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_26);
Py_INCREF(tmp_assign_source_26);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_26);
    Py_XDECREF(old);
}

}
goto branch_end_4;
branch_no_4:;
{
PyObject *tmp_assign_source_27;
tmp_assign_source_27 = locals_clr_loader$netfx$$$class__1_NetFx_11;
Py_INCREF(tmp_assign_source_27);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_27);
    Py_XDECREF(old);
}

}
branch_end_4:;
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_23 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_23);
goto try_return_handler_5;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_5:;
Py_DECREF(locals_clr_loader$netfx$$$class__1_NetFx_11);
locals_clr_loader$netfx$$$class__1_NetFx_11 = NULL;
goto try_return_handler_4;
try_except_handler_5:;
exception_keeper_lineno_3 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_clr_loader$netfx$$$class__1_NetFx_11);
locals_clr_loader$netfx$$$class__1_NetFx_11 = NULL;
exception_state = exception_keeper_name_3;
exception_lineno_1 = exception_keeper_lineno_3;

goto try_except_handler_4;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_4:;
CHECK_OBJECT(outline_0_var___class__);
CHECK_OBJECT(outline_0_var___class__);
Py_DECREF(outline_0_var___class__);
outline_0_var___class__ = NULL;
CHECK_OBJECT(outline_0_var_classdict$);
assert(PyCell_Check((PyObject *)outline_0_var_classdict$));
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
goto outline_result_2;
try_except_handler_4:;
exception_keeper_lineno_4 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(outline_0_var_classdict$);
assert(PyCell_Check((PyObject *)outline_0_var_classdict$));
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
exception_state = exception_keeper_name_4;
exception_lineno_1 = exception_keeper_lineno_4;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_3;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_NetFx, tmp_assign_source_23);
}
goto try_end_3;
try_except_handler_3:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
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
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto frame_exception_exit_1;
try_end_3:;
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


popFrameStack(tstate);

goto frame_no_exception_2;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$netfx, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$netfx->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$netfx, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$netfx);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_2:;
{
PyObject *tmp_assign_source_28;

tmp_assign_source_28 = MAKE_FUNCTION_clr_loader$netfx$$$function__8_initialize(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize, tmp_assign_source_28);
}
{
PyObject *tmp_assign_source_29;

tmp_assign_source_29 = MAKE_FUNCTION_clr_loader$netfx$$$function__9__release(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)mod_consts.const_str_plain__release, tmp_assign_source_29);
}

    PGO_onModuleExit("clr_loader.netfx", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$netfx.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$netfx);
    }
#endif

    Py_INCREF(module_clr_loader$netfx);
    return module_clr_loader$netfx;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$netfx, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$netfx = NULL;

        module_set_published_value_clr_loader$netfx(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.netfx", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader;

static PyThreadState *module_owner_clr_loader$netfx = NULL;
static PyObject *module_value_clr_loader$netfx = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$netfx(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$netfx;

    Py_XINCREF(module);
    module_value_clr_loader$netfx = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$netfx(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$netfx;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$netfx;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$netfx(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$netfx, &module_clr_loader$netfx, &module_owner_clr_loader$netfx, &module_value_clr_loader$netfx, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$netfx = {
    "clr_loader.netfx", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader, module_code_clr_loader$netfx, module_import_clr_loader$netfx, &module_clr_loader$netfx, &module_owner_clr_loader$netfx, module_get_value_clr_loader$netfx, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
