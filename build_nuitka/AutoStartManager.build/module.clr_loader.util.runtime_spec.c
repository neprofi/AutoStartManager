/* Generated code for Python module 'clr_loader$util$runtime_spec'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$runtime_spec;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util$runtime_spec(PyObject *module);
#endif

PyObject *module_clr_loader$util$runtime_spec;
PyDictObject *moduledict_clr_loader$util$runtime_spec;

static struct ModuleConstants {
PyObject * const_codeobj_50927aa71e3c4410bee1520ead2ded73;
PyObject * const_str_plain_version;
PyObject * const_str_plain_partition;
PyObject * const_tuple_str_chr_45_tuple;
PyObject * const_tuple_str_dot_tuple;
PyObject * const_codeobj_be8a70fde2b100ad58079cba474c320e;
PyObject * const_str_plain_net;
PyObject * const_str_plain_version_info;
PyObject * const_codeobj_c4e10d0aa7b962530447f8a15ebed172;
PyObject * const_str_digest_b9c4baf879ebd882d40843df3a4dead7;
PyObject * const_codeobj_338b647cb2c78165bd208d3510979af6;
PyObject * const_str_plain_runtimeOptions;
PyObject * const_str_plain_tfm;
PyObject * const_str_plain_framework;
PyObject * const_str_plain_floor_version;
PyObject * const_codeobj_68e12c625f1ed05737694fc92eded191;
PyObject * const_str_plain_dump;
PyObject * const_str_plain_runtime_config;
PyObject * const_str_digest_40e16a70a291c51e0c11c3c030e69944;
PyObject * const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_json;
PyObject * const_str_plain_dataclasses;
PyObject * const_tuple_str_plain_dataclass_tuple;
PyObject * const_str_plain_dataclass;
PyObject * const_str_plain_Path;
PyObject * const_str_plain_Any;
PyObject * const_str_plain_TextIO;
PyObject * const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15;
PyObject * const_str_digest_d84eff26083139d9102de3e2d0f8e42a;
PyObject * const_str_plain_DotnetCoreRuntimeSpec;
PyObject * const_int_pos_7;
PyObject * const_str_plain___firstlineno__;
char const * const_blob_digest_752f67304b9f527fd94d7405fda193cf;
PyObject * const_str_digest_aa030a85709108d9e5105e486606f58f;
PyObject * const_str_plain___annotate_func__;
PyObject * const_class_codeobj_92f7b685de0c2fa159774f5553800b82;
char const * const_blob_digest_80e70f27c6975b0c25f7f2cd65d63be1;
PyObject * const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81;
char const * const_blob_digest_1ccb503e9f8600aafd4df76b3538152f;
PyObject * const_str_digest_7c24f76359cae920029778b334a6c095;
PyObject * const_str_digest_c3c0347b160957beef5a612ed0a2a356;
char const * const_blob_digest_07ca737657c74c1da2971a8f72dddcc7;
PyObject * const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb;
char const * const_blob_digest_67dd5aa2aa6d8838d0243eff6d8a7554;
PyObject * const_str_plain_write_config;
PyObject * const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5;
PyObject * const_str_plain___static_attributes__;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[49];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_util_runtime__089ef6a6711a5ba851936e21ece31a70_bin,
    module_clr_loader_util_runtime__089ef6a6711a5ba851936e21ece31a70_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_util_runtime__089ef6a6711a5ba851936e21ece31a70_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.util.runtime_spec"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73", mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_version", mod_consts.const_str_plain_version);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_version);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_partition", mod_consts.const_str_plain_partition);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_partition);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_chr_45_tuple", mod_consts.const_tuple_str_chr_45_tuple);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_tuple_str_chr_45_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_dot_tuple", mod_consts.const_tuple_str_dot_tuple);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_tuple_str_dot_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e", mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_net", mod_consts.const_str_plain_net);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_net);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_version_info", mod_consts.const_str_plain_version_info);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_version_info);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172", mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7", mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6", mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_runtimeOptions", mod_consts.const_str_plain_runtimeOptions);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_plain_runtimeOptions);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_tfm", mod_consts.const_str_plain_tfm);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_tfm);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_framework", mod_consts.const_str_plain_framework);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_framework);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_floor_version", mod_consts.const_str_plain_floor_version);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_floor_version);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191", mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dump", mod_consts.const_str_plain_dump);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_dump);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_runtime_config", mod_consts.const_str_plain_runtime_config);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_runtime_config);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944", mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb", mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_json", mod_consts.const_str_plain_json);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_json);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dataclasses", mod_consts.const_str_plain_dataclasses);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain_dataclasses);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_dataclass_tuple", mod_consts.const_tuple_str_plain_dataclass_tuple);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_dataclass_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dataclass", mod_consts.const_str_plain_dataclass);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_dataclass);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_Any);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TextIO", mod_consts.const_str_plain_TextIO);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_TextIO);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15", mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a", mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntimeSpec", mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_7", mod_consts.const_int_pos_7);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_int_pos_7);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[34] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[34], mod_consts.const_blob_digest_752f67304b9f527fd94d7405fda193cf, 541);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f", mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate_func__", mod_consts.const_str_plain___annotate_func__);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate_func__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82", mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82);
mod_consts_hash[38] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[38], mod_consts.const_blob_digest_80e70f27c6975b0c25f7f2cd65d63be1, 757);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81", mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81);
mod_consts_hash[40] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[40], mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f, 321);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095", mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356", mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356);
mod_consts_hash[43] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[43], mod_consts.const_blob_digest_07ca737657c74c1da2971a8f72dddcc7, 574);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb", mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb);
mod_consts_hash[45] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[45], mod_consts.const_blob_digest_67dd5aa2aa6d8838d0243eff6d8a7554, 348);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_write_config", mod_consts.const_str_plain_write_config);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_write_config);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5", mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$util$runtime_spec(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73", mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73) && "mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_version", mod_consts.const_str_plain_version);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_version) && "mod_consts.const_str_plain_version");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_partition", mod_consts.const_str_plain_partition);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_partition) && "mod_consts.const_str_plain_partition");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_chr_45_tuple", mod_consts.const_tuple_str_chr_45_tuple);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_tuple_str_chr_45_tuple) && "mod_consts.const_tuple_str_chr_45_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_dot_tuple", mod_consts.const_tuple_str_dot_tuple);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_tuple_str_dot_tuple) && "mod_consts.const_tuple_str_dot_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e", mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e) && "mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_net", mod_consts.const_str_plain_net);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_net) && "mod_consts.const_str_plain_net");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_version_info", mod_consts.const_str_plain_version_info);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_version_info) && "mod_consts.const_str_plain_version_info");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172", mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172) && "mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7", mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7) && "mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6", mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6) && "mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_runtimeOptions", mod_consts.const_str_plain_runtimeOptions);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_plain_runtimeOptions) && "mod_consts.const_str_plain_runtimeOptions");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_tfm", mod_consts.const_str_plain_tfm);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_tfm) && "mod_consts.const_str_plain_tfm");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_framework", mod_consts.const_str_plain_framework);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_framework) && "mod_consts.const_str_plain_framework");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_floor_version", mod_consts.const_str_plain_floor_version);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_floor_version) && "mod_consts.const_str_plain_floor_version");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191", mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191) && "mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dump", mod_consts.const_str_plain_dump);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_dump) && "mod_consts.const_str_plain_dump");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_runtime_config", mod_consts.const_str_plain_runtime_config);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_runtime_config) && "mod_consts.const_str_plain_runtime_config");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944", mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944) && "mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb", mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb) && "mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_json", mod_consts.const_str_plain_json);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_json) && "mod_consts.const_str_plain_json");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dataclasses", mod_consts.const_str_plain_dataclasses);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain_dataclasses) && "mod_consts.const_str_plain_dataclasses");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_dataclass_tuple", mod_consts.const_tuple_str_plain_dataclass_tuple);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_dataclass_tuple) && "mod_consts.const_tuple_str_plain_dataclass_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dataclass", mod_consts.const_str_plain_dataclass);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_dataclass) && "mod_consts.const_str_plain_dataclass");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_Any) && "mod_consts.const_str_plain_Any");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TextIO", mod_consts.const_str_plain_TextIO);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_TextIO) && "mod_consts.const_str_plain_TextIO");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15", mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15) && "mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a", mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a) && "mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntimeSpec", mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntimeSpec) && "mod_consts.const_str_plain_DotnetCoreRuntimeSpec");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_7", mod_consts.const_int_pos_7);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_int_pos_7) && "mod_consts.const_int_pos_7");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_752f67304b9f527fd94d7405fda193cf, 541);
    assert(mod_consts_hash[34] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f", mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f) && "mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate_func__", mod_consts.const_str_plain___annotate_func__);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate_func__) && "mod_consts.const_str_plain___annotate_func__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82", mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82) && "mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_80e70f27c6975b0c25f7f2cd65d63be1, 757);
    assert(mod_consts_hash[38] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81", mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81) && "mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f, 321);
    assert(mod_consts_hash[40] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095", mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095) && "mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356", mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356) && "mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_07ca737657c74c1da2971a8f72dddcc7, 574);
    assert(mod_consts_hash[43] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb", mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb) && "mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_67dd5aa2aa6d8838d0243eff6d8a7554, 348);
    assert(mod_consts_hash[45] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_write_config", mod_consts.const_str_plain_write_config);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_write_config) && "mod_consts.const_str_plain_write_config");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5", mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5) && "mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
}
#endif

#if 6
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

static PyObject *module_var_accessor_clr_loader$util$runtime_spec$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$runtime_spec->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$runtime_spec->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$runtime_spec->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$runtime_spec$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$util$runtime_spec$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$util$runtime_spec$dataclass(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$runtime_spec->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$runtime_spec->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$runtime_spec->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_dataclass);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_dataclass, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_dataclass);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_dataclass, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$runtime_spec$dataclass$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$util$runtime_spec$dataclass(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$util$runtime_spec$json(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$runtime_spec->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$runtime_spec->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_json);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$runtime_spec->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_json);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_json, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_json);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_json, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_json);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_json);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_json);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_json);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_json);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$runtime_spec$json$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$runtime_spec$json(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_json);
    }

    return result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__10___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__11___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__1_version_info(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__3_tfm(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__5_floor_version(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__7_runtime_config(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__8___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__9_write_config(PyThreadState *tstate, PyObject *annotations);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_o;

extern char const * const type_description_oo;

extern char const * const type_description_ooooooo;

struct clr_loader$util$runtime_spec$$$function__1_version_info_locals {
PyObject *par_self;
PyObject *var_base;
PyObject *var__;
PyObject *var_suffix;
PyObject *var_major;
PyObject *var_minor;
PyObject *var_patch;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$runtime_spec$$$function__1_version_info(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$runtime_spec$$$function__1_version_info_locals local_vars_clr_loader$util$runtime_spec$$$function__1_version_info;
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self = python_pars[0];
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base = NULL;
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__ = NULL;
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix = NULL;
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major = NULL;
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor = NULL;
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch = NULL;
PyObject *tmp_tuple_unpack_1__element_1 = NULL;
PyObject *tmp_tuple_unpack_1__element_2 = NULL;
PyObject *tmp_tuple_unpack_1__element_3 = NULL;
PyObject *tmp_tuple_unpack_1__source_iter = NULL;
PyObject *tmp_tuple_unpack_2__element_1 = NULL;
PyObject *tmp_tuple_unpack_2__element_2 = NULL;
PyObject *tmp_tuple_unpack_2__element_3 = NULL;
PyObject *tmp_tuple_unpack_2__source_iter = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info;

cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info, &frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);

if (cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info), NULL);
} else if (frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info == NULL) {
    frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info, frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_version);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto try_except_handler_2;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_partition);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto try_except_handler_2;
}
frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info->m_frame.f_lineno = 17;
tmp_iter_arg_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_1, mod_consts.const_tuple_str_chr_45_tuple);

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto try_except_handler_2;
}
tmp_assign_source_1 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto try_except_handler_2;
}
assert(tmp_tuple_unpack_1__source_iter == NULL);
tmp_tuple_unpack_1__source_iter = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_unpack_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_1 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_2 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_1, 0, 3);
if (unlikely(tmp_assign_source_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 17;
    goto try_except_handler_3;
}
assert(tmp_tuple_unpack_1__element_1 == NULL);
tmp_tuple_unpack_1__element_1 = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_unpack_2;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_2 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_3 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_2, 1, 3);
if (unlikely(tmp_assign_source_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 17;
    goto try_except_handler_3;
}
assert(tmp_tuple_unpack_1__element_2 == NULL);
tmp_tuple_unpack_1__element_2 = tmp_assign_source_3;
}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_unpack_3;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_3 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_4 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_3, 2, 3);
if (unlikely(tmp_assign_source_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 17;
    goto try_except_handler_3;
}
assert(tmp_tuple_unpack_1__element_3 == NULL);
tmp_tuple_unpack_1__element_3 = tmp_assign_source_4;
}
{
PyObject *tmp_iterator_name_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_iterator_name_1 = tmp_tuple_unpack_1__source_iter;
tmp_result = UNPACK_ITERATOR_CHECK(tstate, &exception_state, tmp_iterator_name_1, 3);
if (unlikely(tmp_result == false)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 17;
    goto try_except_handler_3;
}
}
goto try_end_1;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto try_except_handler_2;
try_end_1:;
goto try_end_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_3);
tmp_tuple_unpack_1__element_3 = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
{
PyObject *tmp_assign_source_5;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_5 = tmp_tuple_unpack_1__element_1;
assert(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base == NULL);
Py_INCREF(tmp_assign_source_5);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base = tmp_assign_source_5;
}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_6;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_6 = tmp_tuple_unpack_1__element_2;
assert(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__ == NULL);
Py_INCREF(tmp_assign_source_6);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__ = tmp_assign_source_6;
}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

{
PyObject *tmp_assign_source_7;
CHECK_OBJECT(tmp_tuple_unpack_1__element_3);
tmp_assign_source_7 = tmp_tuple_unpack_1__element_3;
assert(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix == NULL);
Py_INCREF(tmp_assign_source_7);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix = tmp_assign_source_7;
}
Py_XDECREF(tmp_tuple_unpack_1__element_3);
tmp_tuple_unpack_1__element_3 = NULL;

{
PyObject *tmp_assign_source_8;
PyObject *tmp_iter_arg_2;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base);
tmp_expression_value_3 = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base;
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain_split);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info->m_frame.f_lineno = 18;
tmp_iter_arg_2 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_2, mod_consts.const_tuple_str_dot_tuple);

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_iter_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
tmp_assign_source_8 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_2);
CHECK_OBJECT(tmp_iter_arg_2);
Py_DECREF(tmp_iter_arg_2);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
assert(tmp_tuple_unpack_2__source_iter == NULL);
tmp_tuple_unpack_2__source_iter = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_unpack_4;
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
tmp_unpack_4 = tmp_tuple_unpack_2__source_iter;
tmp_assign_source_9 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_4, 0, 3);
if (unlikely(tmp_assign_source_9 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto try_except_handler_5;
}
assert(tmp_tuple_unpack_2__element_1 == NULL);
tmp_tuple_unpack_2__element_1 = tmp_assign_source_9;
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_unpack_5;
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
tmp_unpack_5 = tmp_tuple_unpack_2__source_iter;
tmp_assign_source_10 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_5, 1, 3);
if (unlikely(tmp_assign_source_10 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto try_except_handler_5;
}
assert(tmp_tuple_unpack_2__element_2 == NULL);
tmp_tuple_unpack_2__element_2 = tmp_assign_source_10;
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_unpack_6;
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
tmp_unpack_6 = tmp_tuple_unpack_2__source_iter;
tmp_assign_source_11 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_6, 2, 3);
if (unlikely(tmp_assign_source_11 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto try_except_handler_5;
}
assert(tmp_tuple_unpack_2__element_3 == NULL);
tmp_tuple_unpack_2__element_3 = tmp_assign_source_11;
}
{
PyObject *tmp_iterator_name_2;
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
tmp_iterator_name_2 = tmp_tuple_unpack_2__source_iter;
tmp_result = UNPACK_ITERATOR_CHECK(tstate, &exception_state, tmp_iterator_name_2, 3);
if (unlikely(tmp_result == false)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto try_except_handler_5;
}
}
goto try_end_3;
try_except_handler_5:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
Py_DECREF(tmp_tuple_unpack_2__source_iter);
tmp_tuple_unpack_2__source_iter = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto try_except_handler_4;
try_end_3:;
goto try_end_4;
try_except_handler_4:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_2__element_1);
tmp_tuple_unpack_2__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_2__element_2);
tmp_tuple_unpack_2__element_2 = NULL;
Py_XDECREF(tmp_tuple_unpack_2__element_3);
tmp_tuple_unpack_2__element_3 = NULL;
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto frame_exception_exit_1;
try_end_4:;
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_2__source_iter);
Py_DECREF(tmp_tuple_unpack_2__source_iter);
tmp_tuple_unpack_2__source_iter = NULL;
{
PyObject *tmp_assign_source_12;
CHECK_OBJECT(tmp_tuple_unpack_2__element_1);
tmp_assign_source_12 = tmp_tuple_unpack_2__element_1;
assert(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major == NULL);
Py_INCREF(tmp_assign_source_12);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major = tmp_assign_source_12;
}
Py_XDECREF(tmp_tuple_unpack_2__element_1);
tmp_tuple_unpack_2__element_1 = NULL;

{
PyObject *tmp_assign_source_13;
CHECK_OBJECT(tmp_tuple_unpack_2__element_2);
tmp_assign_source_13 = tmp_tuple_unpack_2__element_2;
assert(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor == NULL);
Py_INCREF(tmp_assign_source_13);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor = tmp_assign_source_13;
}
Py_XDECREF(tmp_tuple_unpack_2__element_2);
tmp_tuple_unpack_2__element_2 = NULL;

{
PyObject *tmp_assign_source_14;
CHECK_OBJECT(tmp_tuple_unpack_2__element_3);
tmp_assign_source_14 = tmp_tuple_unpack_2__element_3;
assert(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch == NULL);
Py_INCREF(tmp_assign_source_14);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch = tmp_assign_source_14;
}
Py_XDECREF(tmp_tuple_unpack_2__element_3);
tmp_tuple_unpack_2__element_3 = NULL;

{
PyObject *tmp_tuple_element_1;
PyObject *tmp_int_arg_1;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major);
tmp_int_arg_1 = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major;
tmp_tuple_element_1 = PyNumber_Int(tmp_int_arg_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_int_arg_2;
PyObject *tmp_int_arg_3;
PyTuple_SET_ITEM(tmp_return_value, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor);
tmp_int_arg_2 = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor;
tmp_tuple_element_1 = PyNumber_Int(tmp_int_arg_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_return_value, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch);
tmp_int_arg_3 = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch;
tmp_tuple_element_1 = PyNumber_Int(tmp_int_arg_3);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_return_value, 2, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix);
tmp_tuple_element_1 = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix;
PyTuple_SET_ITEM0(tmp_return_value, 3, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$runtime_spec$$$function__1_version_info_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info) = local_vars_clr_loader$util$runtime_spec$$$function__1_version_info;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info,
    type_description_ooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);

assertFrameObject(frame_frame_clr_loader$util$runtime_spec$$$function__1_version_info);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base = NULL;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__ = NULL;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix = NULL;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major = NULL;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor = NULL;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_base = NULL;
Py_XDECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var__ = NULL;
Py_XDECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_suffix = NULL;
Py_XDECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_major = NULL;
Py_XDECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_minor = NULL;
Py_XDECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch);
local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.var_patch = NULL;
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__1_version_info.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$runtime_spec$$$function__3_tfm_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$runtime_spec$$$function__3_tfm(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$runtime_spec$$$function__3_tfm_locals local_vars_clr_loader$util$runtime_spec$$$function__3_tfm;
local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm;

cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm, &frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);

if (cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm), NULL);
} else if (frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm == NULL) {
    frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm, frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm) == 2);

{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = mod_consts.const_str_plain_net;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_subscript_value_1;
PyObject *tmp_format_spec_1;
PyObject *tmp_format_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_subscript_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_version_info);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
tmp_subscript_value_1 = const_int_0;
tmp_format_value_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_1, tmp_subscript_value_1, 0);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = const_str_dot;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self);
tmp_expression_value_4 = local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_version_info);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
tmp_subscript_value_2 = const_int_pos_1;
tmp_format_value_2 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_3, tmp_subscript_value_2, 1);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_format_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
CHECK_OBJECT(tmp_format_value_2);
Py_DECREF(tmp_format_value_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_return_value = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_return_value == NULL));
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$runtime_spec$$$function__3_tfm_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm) = local_vars_clr_loader$util$runtime_spec$$$function__3_tfm;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);

assertFrameObject(frame_frame_clr_loader$util$runtime_spec$$$function__3_tfm);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__3_tfm.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$runtime_spec$$$function__5_floor_version_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$runtime_spec$$$function__5_floor_version(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$runtime_spec$$$function__5_floor_version_locals local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version;
local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version;

cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version, &frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);

if (cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version), NULL);
} else if (frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version == NULL) {
    frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version, frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version) == 2);

{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_subscript_value_1;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_version_info);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_subscript_value_1 = const_int_0;
tmp_format_value_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_1, tmp_subscript_value_1, 0);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_subscript_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = const_str_dot;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self);
tmp_expression_value_4 = local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_version_info);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto tuple_build_exception_1;
}
tmp_subscript_value_2 = const_int_pos_1;
tmp_format_value_2 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_3, tmp_subscript_value_2, 1);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_format_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto tuple_build_exception_1;
}
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
CHECK_OBJECT(tmp_format_value_2);
Py_DECREF(tmp_format_value_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_b9c4baf879ebd882d40843df3a4dead7;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_return_value = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_return_value == NULL));
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$runtime_spec$$$function__5_floor_version_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version) = local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);

assertFrameObject(frame_frame_clr_loader$util$runtime_spec$$$function__5_floor_version);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__5_floor_version.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$runtime_spec$$$function__7_runtime_config_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$runtime_spec$$$function__7_runtime_config(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$runtime_spec$$$function__7_runtime_config_locals local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config;
local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config;

cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config, &frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);

if (cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config), NULL);
} else if (frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config == NULL) {
    frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config, frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config) == 2);

{
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_dict_key_2;
PyObject *tmp_dict_value_2;
PyObject *tmp_expression_value_1;
tmp_dict_key_1 = mod_consts.const_str_plain_runtimeOptions;
tmp_dict_key_2 = mod_consts.const_str_plain_tfm;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);
tmp_expression_value_1 = local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self;
tmp_dict_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_tfm);
if (tmp_dict_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 33;
    goto frame_exception_exit_1;
}
tmp_dict_value_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 2);
{
PyObject *tmp_dict_key_3;
PyObject *tmp_dict_value_3;
PyObject *tmp_expression_value_2;
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_dict_value_1, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain_framework;
tmp_dict_key_3 = const_str_plain_name;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self;
tmp_dict_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_name);
if (tmp_dict_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto dict_build_exception_1;
}
tmp_dict_value_2 = MAKE_DICT_PRESIZED_UNICODE(tstate, 2);
{
PyObject *tmp_expression_value_3;
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_dict_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain_version;
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);
tmp_expression_value_3 = local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self;
tmp_dict_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_floor_version);
if (tmp_dict_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto dict_build_exception_2;
}
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_dict_value_2, tmp_dict_key_3, tmp_dict_value_3);
}
// Exception handling pass through code for dict_build:
if (0) {
dict_build_exception_2:;
Py_DECREF(tmp_dict_value_2);
goto dict_build_exception_1;
}
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_dict_value_1, tmp_dict_key_2, tmp_dict_value_2);
}
// Exception handling pass through code for dict_build:
if (0) {
dict_build_exception_1:;
Py_DECREF(tmp_dict_value_1);
goto frame_exception_exit_1;
}
tmp_return_value = MAKE_DICT_PRESIZED_UNICODE(tstate, 1);
DICT_SET_ITEM_UNTRACKED1_INFALLIBLE(tstate, tmp_return_value, tmp_dict_key_1, tmp_dict_value_1);
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$runtime_spec$$$function__7_runtime_config_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config) = local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);

assertFrameObject(frame_frame_clr_loader$util$runtime_spec$$$function__7_runtime_config);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__7_runtime_config.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$runtime_spec$$$function__9_write_config_locals {
PyObject *par_self;
PyObject *par_f;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$runtime_spec$$$function__9_write_config(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$runtime_spec$$$function__9_write_config_locals local_vars_clr_loader$util$runtime_spec$$$function__9_write_config;
local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self = python_pars[0];
local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f = python_pars[1];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config;

cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config, &frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config);

if (cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config), NULL);
} else if (frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config == NULL) {
    frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191, module_filename_obj), module_clr_loader$util$runtime_spec, sizeof(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config, frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
tmp_expression_value_1 = module_var_accessor_clr_loader$util$runtime_spec$json$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 39;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_dump);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self;
tmp_args_element_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_runtime_config);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 39;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f);
tmp_args_element_value_2 = local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f;
frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config->m_frame.f_lineno = 39;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$runtime_spec$$$function__9_write_config_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config) = local_vars_clr_loader$util$runtime_spec$$$function__9_write_config;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config);

assertFrameObject(frame_frame_clr_loader$util$runtime_spec$$$function__9_write_config);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_self);
CHECK_OBJECT(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f);
Py_DECREF(local_vars_clr_loader$util$runtime_spec$$$function__9_write_config.par_f);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__10___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_67dd5aa2aa6d8838d0243eff6d8a7554,
        348);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 38);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$runtime_spec, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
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


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__11___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_752f67304b9f527fd94d7405fda193cf,
        541);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 8);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$runtime_spec, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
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



static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__1_version_info(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$runtime_spec$$$function__1_version_info,
        mod_consts.const_str_plain_version_info,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_b5e6f7fe2ba26abfb5d7cd2ccd41cb81,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_50927aa71e3c4410bee1520ead2ded73, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$runtime_spec,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_80e70f27c6975b0c25f7f2cd65d63be1,
        757);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 16);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$runtime_spec, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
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



static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__3_tfm(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$runtime_spec$$$function__3_tfm,
        mod_consts.const_str_plain_tfm,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_7c24f76359cae920029778b334a6c095,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_be8a70fde2b100ad58079cba474c320e, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$runtime_spec,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f,
        321);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 22);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$runtime_spec, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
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



static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__5_floor_version(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$runtime_spec$$$function__5_floor_version,
        mod_consts.const_str_plain_floor_version,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_c3c0347b160957beef5a612ed0a2a356,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_c4e10d0aa7b962530447f8a15ebed172, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$runtime_spec,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f,
        321);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 26);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$runtime_spec, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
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



static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__7_runtime_config(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$runtime_spec$$$function__7_runtime_config,
        mod_consts.const_str_plain_runtime_config,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_786c7fb8360cb6b8ef0f6a67351bc8bb,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_338b647cb2c78165bd208d3510979af6, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$runtime_spec,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__8___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_07ca737657c74c1da2971a8f72dddcc7,
        574);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 30);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$runtime_spec, mod_consts.const_str_digest_aa030a85709108d9e5105e486606f58f);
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



static PyObject *MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__9_write_config(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$runtime_spec$$$function__9_write_config,
        mod_consts.const_str_plain_write_config,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_b78f99d8df8fd39c8542f24bb08ac3f5,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_68e12c625f1ed05737694fc92eded191, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$runtime_spec,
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

static function_impl_code const function_table_clr_loader$util$runtime_spec[] = {
impl_clr_loader$util$runtime_spec$$$function__1_version_info,
impl_clr_loader$util$runtime_spec$$$function__3_tfm,
impl_clr_loader$util$runtime_spec$$$function__5_floor_version,
impl_clr_loader$util$runtime_spec$$$function__7_runtime_config,
impl_clr_loader$util$runtime_spec$$$function__9_write_config,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$util$runtime_spec);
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
        module_clr_loader$util$runtime_spec,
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
        function_table_clr_loader$util$runtime_spec,
        sizeof(function_table_clr_loader$util$runtime_spec) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.util.runtime_spec";
#endif

static PyObject *module_code_clr_loader$util$runtime_spec(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.util.runtime_spec");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$util$runtime_spec == module;

    if (module_state_was_set == false && module_clr_loader$util$runtime_spec != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$util$runtime_spec);
    }
#endif

    module_clr_loader$util$runtime_spec = module;
    moduledict_clr_loader$util$runtime_spec = MODULE_DICT(module_clr_loader$util$runtime_spec);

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
                "clr_loader.util.runtime_spec",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$util$runtime_spec = NULL;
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
        PRINT_STRING("clr_loader$util$runtime_spec: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$util$runtime_spec: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$util$runtime_spec: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$util$runtime_spec(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util$runtime_spec.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$util$runtime_spec, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$util$runtime_spec,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util$runtime_spec,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util$runtime_spec,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$util$runtime_spec,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$util$runtime_spec);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$util$runtime_spec);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$util$runtime_spec);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyCellObject *outline_0_var_classdict$ = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_1__prepared = NULL;
PyObject *tmp_import_from_1__module = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
PyObject *locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8 = NULL;
PyObject *tmp_dictset_value;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$util$runtime_spec = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_47d3bd4c7c7d706ece2579a7e47cc3eb, module_filename_obj), module_clr_loader$util$runtime_spec);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_40e16a70a291c51e0c11c3c030e69944);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$util$runtime_spec$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$util$runtime_spec$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_json;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$util$runtime_spec;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader$util$runtime_spec->m_frame.f_lineno = 1;
tmp_assign_source_5 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_json, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_dataclasses;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$util$runtime_spec;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_dataclass_tuple;
tmp_level_value_2 = const_int_0;
frame_frame_clr_loader$util$runtime_spec->m_frame.f_lineno = 2;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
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
        (PyObject *)moduledict_clr_loader$util$runtime_spec,
        mod_consts.const_str_plain_dataclass,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_dataclass);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_dataclass, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_2;
tmp_import_name_from_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_pathlib);
assert(!(tmp_import_name_from_2 == NULL));
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_clr_loader$util$runtime_spec,
        mod_consts.const_str_plain_Path,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Path);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_assign_source_8 == NULL));
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_3;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_3 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_clr_loader$util$runtime_spec,
        mod_consts.const_str_plain_Any,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_Any);
}

if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_Any, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_4;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_4 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_clr_loader$util$runtime_spec,
        mod_consts.const_str_plain_TextIO,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_TextIO);
}

if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_TextIO, tmp_assign_source_10);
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
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_11;
tmp_assign_source_11 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_11;
}
{
PyObject *tmp_assign_source_12;
tmp_assign_source_12 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$runtime_spec$dataclass$infallible(tstate);
outline_0_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_set_locals_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_set_locals_1 = tmp_class_container$class_creation_1__prepared;
locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8 = tmp_set_locals_1;
Py_INCREF(tmp_set_locals_1);
}
tmp_dictset_value = mod_consts.const_str_digest_85b89a01ba9f5a563c6afd3a031dbd15;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, const_str_plain___module__, tmp_dictset_value);
tmp_dictset_value = mod_consts.const_str_digest_d84eff26083139d9102de3e2d0f8e42a;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, const_str_plain___doc__, tmp_dictset_value);
tmp_dictset_value = mod_consts.const_str_plain_DotnetCoreRuntimeSpec;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, const_str_plain___qualname__, tmp_dictset_value);
tmp_dictset_value = mod_consts.const_int_pos_7;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
{
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_dictset_value = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__11___annotate__(tstate, tmp_closure_1);

assert(tmp_dictset_value != NULL);
DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain___annotate_func__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
}
{
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8;
Py_INCREF(tmp_assign_source_14);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_14);
    Py_XDECREF(old);
}

}
{
frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_92f7b685de0c2fa159774f5553800b82, module_filename_obj), module_clr_loader$util$runtime_spec, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8);


pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2);
assert(Py_REFCNT(frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2) == 2);

{
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_2[1];
tmp_called_value_2 = (PyObject *)&PyProperty_Type;
tmp_closure_2[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_2[0]);
tmp_annotations_1 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__2___annotate__(tstate, tmp_closure_2);

assert(tmp_annotations_1 != NULL);

tmp_args_element_value_2 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__1_version_info(tstate, tmp_annotations_1);

frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2->m_frame.f_lineno = 15;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 15;
    goto frame_exception_exit_2;
}
tmp_result = DICT_SET_ITEM(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain_version_info, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 16;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_annotations_2;
struct Nuitka_CellObject *tmp_closure_3[1];
tmp_called_value_3 = (PyObject *)&PyProperty_Type;
tmp_closure_3[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_3[0]);
tmp_annotations_2 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__4___annotate__(tstate, tmp_closure_3);

assert(tmp_annotations_2 != NULL);

tmp_args_element_value_3 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__3_tfm(tstate, tmp_annotations_2);

frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2->m_frame.f_lineno = 21;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_3);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 21;
    goto frame_exception_exit_2;
}
tmp_result = DICT_SET_ITEM(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain_tfm, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 22;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_4;
PyObject *tmp_annotations_3;
struct Nuitka_CellObject *tmp_closure_4[1];
tmp_called_value_4 = (PyObject *)&PyProperty_Type;
tmp_closure_4[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_4[0]);
tmp_annotations_3 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__6___annotate__(tstate, tmp_closure_4);

assert(tmp_annotations_3 != NULL);

tmp_args_element_value_4 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__5_floor_version(tstate, tmp_annotations_3);

frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2->m_frame.f_lineno = 25;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_4);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 25;
    goto frame_exception_exit_2;
}
tmp_result = DICT_SET_ITEM(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain_floor_version, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 26;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_called_value_5;
PyObject *tmp_args_element_value_5;
PyObject *tmp_annotations_4;
struct Nuitka_CellObject *tmp_closure_5[1];
tmp_called_value_5 = (PyObject *)&PyProperty_Type;
tmp_closure_5[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_5[0]);
tmp_annotations_4 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__8___annotate__(tstate, tmp_closure_5);

assert(tmp_annotations_4 != NULL);

tmp_args_element_value_5 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__7_runtime_config(tstate, tmp_annotations_4);

frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2->m_frame.f_lineno = 29;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_5, tmp_args_element_value_5);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 29;
    goto frame_exception_exit_2;
}
tmp_result = DICT_SET_ITEM(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain_runtime_config, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 30;
    goto frame_exception_exit_2;
}
}


Nuitka_Frame_ClearLocals(frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2);

popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_2:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2
);



assertFrameObject(frame_frame_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_2);

popFrameStack(tstate);

goto nested_frame_exit_1;
frame_no_exception_1:;
goto skip_nested_handling_1;
nested_frame_exit_1:;
exception_lineno_1 = 8;
goto try_except_handler_4;
skip_nested_handling_1:;
{
PyObject *tmp_annotations_5;
struct Nuitka_CellObject *tmp_closure_6[1];
tmp_closure_6[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_6[0]);
tmp_annotations_5 = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__10___annotate__(tstate, tmp_closure_6);

assert(tmp_annotations_5 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$util$runtime_spec$$$function__9_write_config(tstate, tmp_annotations_5);

DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain_write_config, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
}
tmp_dictset_value = const_tuple_empty;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
{
PyObject *tmp_assign_source_15;
PyObject *tmp_metaclass_value_1;
PyObject *tmp_name_value_3;
PyObject *tmp_bases_value_1;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
tmp_name_value_3 = mod_consts.const_str_plain_DotnetCoreRuntimeSpec;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_arg_value_1 = locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_3, tmp_bases_value_1, tmp_dict_arg_value_1);
tmp_assign_source_15 = CALL_FUNCTION(tstate, tmp_metaclass_value_1, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 8;
    goto try_except_handler_4;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_15;
}
{
bool tmp_condition_result_1;
PyObject *tmp_type_check_cls_1;
CHECK_OBJECT(outline_0_var___class__);
tmp_type_check_cls_1 = outline_0_var___class__;
tmp_res = PyType_Check(tmp_type_check_cls_1);
tmp_condition_result_1 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_16;
tmp_assign_source_16 = (PyObject *)(((PyTypeObject *)outline_0_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_16);
Py_INCREF(tmp_assign_source_16);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_16);
    Py_XDECREF(old);
}

}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_17;
tmp_assign_source_17 = locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8;
Py_INCREF(tmp_assign_source_17);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_17);
    Py_XDECREF(old);
}

}
branch_end_1:;
CHECK_OBJECT(outline_0_var___class__);
tmp_args_element_value_1 = outline_0_var___class__;
Py_INCREF(tmp_args_element_value_1);
goto try_return_handler_4;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_4:;
Py_DECREF(locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8);
locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8 = NULL;
goto try_return_handler_3;
try_except_handler_4:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8);
locals_clr_loader$util$runtime_spec$$$class__1_DotnetCoreRuntimeSpec_8 = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto try_except_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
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
try_except_handler_3:;
exception_keeper_lineno_3 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(outline_0_var_classdict$);
assert(PyCell_Check((PyObject *)outline_0_var_classdict$));
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
exception_state = exception_keeper_name_3;
exception_lineno_1 = exception_keeper_lineno_3;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_2;
outline_result_2:;
frame_frame_clr_loader$util$runtime_spec->m_frame.f_lineno = 7;
tmp_assign_source_13 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec, tmp_assign_source_13);
}
goto try_end_2;
try_except_handler_2:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
Py_DECREF(tmp_class_container$class_creation_1__prepared);
tmp_class_container$class_creation_1__prepared = NULL;
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto frame_exception_exit_1;
try_end_2:;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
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
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$runtime_spec, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$runtime_spec->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$runtime_spec, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$util$runtime_spec);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_2:;

    PGO_onModuleExit("clr_loader.util.runtime_spec", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util$runtime_spec.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$util$runtime_spec);
    }
#endif

    Py_INCREF(module_clr_loader$util$runtime_spec);
    return module_clr_loader$util$runtime_spec;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$runtime_spec, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$util$runtime_spec = NULL;

        module_set_published_value_clr_loader$util$runtime_spec(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.util.runtime_spec", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util;

static PyThreadState *module_owner_clr_loader$util$runtime_spec = NULL;
static PyObject *module_value_clr_loader$util$runtime_spec = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util$runtime_spec(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$util$runtime_spec;

    Py_XINCREF(module);
    module_value_clr_loader$util$runtime_spec = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$util$runtime_spec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$util$runtime_spec;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$util$runtime_spec;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$util$runtime_spec(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$util$runtime_spec, &module_clr_loader$util$runtime_spec, &module_owner_clr_loader$util$runtime_spec, &module_value_clr_loader$util$runtime_spec, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$runtime_spec = {
    "clr_loader.util.runtime_spec", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader$util, module_code_clr_loader$util$runtime_spec, module_import_clr_loader$util$runtime_spec, &module_clr_loader$util$runtime_spec, &module_owner_clr_loader$util$runtime_spec, module_get_value_clr_loader$util$runtime_spec, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
