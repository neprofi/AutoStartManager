/* Generated code for Python module 'clr_loader$mono'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$mono;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$mono(PyObject *module);
#endif

PyObject *module_clr_loader$mono;
PyDictObject *moduledict_clr_loader$mono;

static struct ModuleConstants {
PyObject * const_codeobj_1b76d037ba4d4765393893e93806a11a;
PyObject * const_str_plain__assemblies;
PyObject * const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple;
PyObject * const_str_plain__version;
PyObject * const_str_plain__domain;
PyObject * const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40;
PyObject * const_str_plain_mono_domain_assembly_open;
PyObject * const_str_plain_encode;
PyObject * const_tuple_str_plain_utf8_tuple;
PyObject * const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc;
PyObject * const_str_plain_mono_assembly_get_image;
PyObject * const_str_digest_63225e84f37b3b29b4c062913cee09c4;
PyObject * const_str_plain_search;
PyObject * const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65;
PyObject * const_str_digest_3055bc35c05017e161bc80cef6a043dd;
PyObject * const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da;
PyObject * const_str_plain_Mono;
PyObject * const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple;
PyObject * const_codeobj_bba921d7c6af6cebf2d0afb88c98104a;
PyObject * const_str_chr_58;
PyObject * const_str_plain__desc;
PyObject * const_str_plain_mono_method_desc_new;
PyObject * const_str_plain__ptr;
PyObject * const_codeobj_88cb31aca990c05fc4e5a9fe96931078;
PyObject * const_str_plain_mono_method_desc_search_in_image;
PyObject * const_codeobj_165f2357916f9932ed94d84a82614edc;
PyObject * const_str_plain_mono_method_desc_free;
PyObject * const_codeobj_494f9fa89a88f576db863270643b43e5;
PyObject * const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e;
PyObject * const_str_plain_new;
PyObject * const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple;
PyObject * const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple;
PyObject * const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b;
PyObject * const_str_digest_1a377d4254b880f2670f15f436d3a17d;
PyObject * const_str_plain_mono_runtime_invoke;
PyObject * const_str_plain_NULL;
PyObject * const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4;
PyObject * const_str_plain_cast;
PyObject * const_str_plain_mono_object_unbox;
PyObject * const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062;
PyObject * const_codeobj_dfa3da752a69610cfac9a26a22c84953;
PyObject * const_str_plain__MONO;
PyObject * const_str_plain_mono_trace_set_mask_string;
PyObject * const_str_plain_mono_trace_set_level_string;
PyObject * const_str_plain_mono_set_dirs;
PyObject * const_str_plain_mono_config_parse;
PyObject * const_str_digest_c561652c58984ec0e9541542aa405594;
PyObject * const_str_plain_mono_jit_parse_options;
PyObject * const_str_plain_mono_set_signal_chaining;
PyObject * const_tuple_true_tuple;
PyObject * const_str_plain_mono_debug_init;
PyObject * const_str_plain_MONO_DEBUG_FORMAT_MONO;
PyObject * const_str_plain_mono_jit_init;
PyObject * const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple;
PyObject * const_str_plain__ROOT_DOMAIN;
PyObject * const_str_plain_mono_domain_set_config;
PyObject * const_bytes_chr_46;
PyObject * const_str_digest_196bbaa5bd201a8c9223d3831f38a788;
PyObject * const_str_plain_mono_get_runtime_build_info;
PyObject * const_str_digest_dc4e4455980a6eaef100220a11c57ce0;
PyObject * const_str_plain_string;
PyObject * const_str_plain_decode;
PyObject * const_str_plain_match;
PyObject * const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d;
PyObject * const_str_plain_group;
PyObject * const_tuple_str_plain_major_tuple;
PyObject * const_tuple_str_plain_minor_tuple;
PyObject * const_int_pos_6;
PyObject * const_int_pos_12;
PyObject * const_str_plain_warnings;
PyObject * const_str_plain_warn;
PyObject * const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple;
PyObject * const_codeobj_f12a9a19c0e927888ce0afa3ca973253;
PyObject * const_str_plain_mono_jit_cleanup;
PyObject * const_codeobj_21e5d4bb5d92b253666da2f3c822b664;
PyObject * const_str_digest_0dd67f844307c49b9d0cdedce547d76b;
PyObject * const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
char const * const_blob_digest_3f3f0fb884093a7068315bb5053dc472;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_atexit;
PyObject * const_str_plain_re;
PyObject * const_str_plain_Path;
PyObject * const_str_plain_Any;
PyObject * const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
PyObject * const_tuple_str_plain_Sequence_tuple;
PyObject * const_str_plain_Sequence;
PyObject * const_str_plain_ffi;
PyObject * const_tuple_str_plain_ffi_str_plain_load_mono_tuple;
PyObject * const_str_plain_load_mono;
PyObject * const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple;
PyObject * const_str_plain_Runtime;
PyObject * const_str_plain_RuntimeInfo;
PyObject * const_str_plain_StrOrPath;
PyObject * const_str_plain_util;
PyObject * const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple;
PyObject * const_str_plain_optional_path_as_string;
PyObject * const_str_plain_path_as_string;
PyObject * const_str_plain___prepare__;
PyObject * const_str_digest_75fd71b1edada749c2ef7ac810062295;
PyObject * const_str_angle_metaclass;
PyObject * const_str_digest_447270a238fa54ad7df67c938a59a877;
PyObject * const_int_pos_18;
PyObject * const_str_plain___firstlineno__;
PyObject * const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591;
PyObject * const_dict_8ee2d26e90b1468e2a3ccbaee5714a51;
char const * const_blob_digest_debf5cc8942502177b14d5f13761d1a0;
PyObject * const_str_digest_3614a94e5c95fab1af9b99563263324d;
PyObject * const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf;
char const * const_blob_digest_98bd470c154436294a55c0a5fe1515bd;
PyObject * const_str_plain__get_callable;
PyObject * const_str_digest_3e9d7f025438011e640a4de28f6f192e;
char const * const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795;
PyObject * const_str_plain_info;
PyObject * const_str_digest_a1634bac15654f594fffb91ddf01337c;
char const * const_blob_digest_47b15050a1b6502717c13a250395f418;
PyObject * const_str_plain_shutdown;
PyObject * const_str_digest_2f443f2e6b7f4870c6539427cc4df038;
PyObject * const_codeobj_e3927d5f17d767ac26bfabd9ac353e66;
PyObject * const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple;
PyObject * const_str_plain___static_attributes__;
PyObject * const_str_plain___orig_bases__;
PyObject * const_dict_04aef7408d474619b7094374a5a32a09;
char const * const_blob_digest_b702487b154f25a7fe7096683c97857f;
PyObject * const_str_digest_927872e6048c39ff148dbb62a835afe4;
PyObject * const_str_digest_e10a639721965c44c5c172219037fac1;
char const * const_blob_digest_bfa1263231275187a5c8dab804c29017;
PyObject * const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a;
PyObject * const_str_plain___del__;
PyObject * const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27;
PyObject * const_str_plain_MethodDesc;
PyObject * const_int_pos_92;
PyObject * const_tuple_str_plain__desc_str_plain__ptr_tuple;
PyObject * const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1;
PyObject * const_str_plain___call__;
PyObject * const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3;
PyObject * const_str_plain_MonoMethod;
PyObject * const_int_pos_108;
PyObject * const_tuple_str_plain__ptr_tuple;
PyObject * const_tuple_false_none_none_none_none_none_false_none_none_tuple;
char const * const_blob_digest_b41398d192514824ad29c5f3929b9764;
PyObject * const_str_plain_initialize;
PyObject * const_str_plain__release;
char const * const_blob_digest_907e0674cb8afaba6c69f20b4a762492;
PyObject * const_str_plain__check_result;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[146];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_mono_b5e7de2989ab60db4cf77a7521b55263_bin,
    module_clr_loader_mono_b5e7de2989ab60db4cf77a7521b55263_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_mono_b5e7de2989ab60db4cf77a7521b55263_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.mono"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a", mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__assemblies", mod_consts.const_str_plain__assemblies);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain__assemblies);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple", mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__version", mod_consts.const_str_plain__version);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain__version);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__domain", mod_consts.const_str_plain__domain);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain__domain);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40", mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_domain_assembly_open", mod_consts.const_str_plain_mono_domain_assembly_open);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_domain_assembly_open);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_encode", mod_consts.const_str_plain_encode);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_encode);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_utf8_tuple", mod_consts.const_tuple_str_plain_utf8_tuple);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_utf8_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc", mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_assembly_get_image", mod_consts.const_str_plain_mono_assembly_get_image);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_assembly_get_image);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4", mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_search", mod_consts.const_str_plain_search);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_search);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65", mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd", mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da", mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Mono", mod_consts.const_str_plain_Mono);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_Mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple", mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a", mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_chr_58", mod_consts.const_str_chr_58);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_chr_58);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__desc", mod_consts.const_str_plain__desc);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain__desc);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_method_desc_new", mod_consts.const_str_plain_mono_method_desc_new);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_method_desc_new);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ptr", mod_consts.const_str_plain__ptr);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain__ptr);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078", mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_method_desc_search_in_image", mod_consts.const_str_plain_mono_method_desc_search_in_image);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_method_desc_search_in_image);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc", mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_method_desc_free", mod_consts.const_str_plain_mono_method_desc_free);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_method_desc_free);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5", mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e", mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_new", mod_consts.const_str_plain_new);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_new);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple", mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple", mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b", mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d", mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_runtime_invoke", mod_consts.const_str_plain_mono_runtime_invoke);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_runtime_invoke);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NULL", mod_consts.const_str_plain_NULL);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_NULL);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4", mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cast", mod_consts.const_str_plain_cast);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_cast);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_object_unbox", mod_consts.const_str_plain_mono_object_unbox);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_object_unbox);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062", mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953", mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__MONO", mod_consts.const_str_plain__MONO);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain__MONO);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_trace_set_mask_string", mod_consts.const_str_plain_mono_trace_set_mask_string);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_trace_set_mask_string);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_trace_set_level_string", mod_consts.const_str_plain_mono_trace_set_level_string);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_trace_set_level_string);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_set_dirs", mod_consts.const_str_plain_mono_set_dirs);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_set_dirs);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_config_parse", mod_consts.const_str_plain_mono_config_parse);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_config_parse);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594", mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_jit_parse_options", mod_consts.const_str_plain_mono_jit_parse_options);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_jit_parse_options);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_set_signal_chaining", mod_consts.const_str_plain_mono_set_signal_chaining);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_set_signal_chaining);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_true_tuple", mod_consts.const_tuple_true_tuple);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_tuple_true_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_debug_init", mod_consts.const_str_plain_mono_debug_init);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_debug_init);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO", mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_jit_init", mod_consts.const_str_plain_mono_jit_init);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_jit_init);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple", mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ROOT_DOMAIN", mod_consts.const_str_plain__ROOT_DOMAIN);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain__ROOT_DOMAIN);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_domain_set_config", mod_consts.const_str_plain_mono_domain_set_config);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_domain_set_config);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_bytes_chr_46", mod_consts.const_bytes_chr_46);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_bytes_chr_46);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788", mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_get_runtime_build_info", mod_consts.const_str_plain_mono_get_runtime_build_info);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_get_runtime_build_info);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0", mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_string", mod_consts.const_str_plain_string);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_str_plain_string);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_decode", mod_consts.const_str_plain_decode);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_str_plain_decode);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_match", mod_consts.const_str_plain_match);
mod_consts_hash[62] = DEEP_HASH(tstate, mod_consts.const_str_plain_match);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d", mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_group", mod_consts.const_str_plain_group);
mod_consts_hash[64] = DEEP_HASH(tstate, mod_consts.const_str_plain_group);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_major_tuple", mod_consts.const_tuple_str_plain_major_tuple);
mod_consts_hash[65] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_major_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_minor_tuple", mod_consts.const_tuple_str_plain_minor_tuple);
mod_consts_hash[66] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_minor_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_6", mod_consts.const_int_pos_6);
mod_consts_hash[67] = DEEP_HASH(tstate, mod_consts.const_int_pos_6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_12", mod_consts.const_int_pos_12);
mod_consts_hash[68] = DEEP_HASH(tstate, mod_consts.const_int_pos_12);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_warnings", mod_consts.const_str_plain_warnings);
mod_consts_hash[69] = DEEP_HASH(tstate, mod_consts.const_str_plain_warnings);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_warn", mod_consts.const_str_plain_warn);
mod_consts_hash[70] = DEEP_HASH(tstate, mod_consts.const_str_plain_warn);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple", mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple);
mod_consts_hash[71] = DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253", mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253);
mod_consts_hash[72] = DEEP_HASH(tstate, mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_jit_cleanup", mod_consts.const_str_plain_mono_jit_cleanup);
mod_consts_hash[73] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono_jit_cleanup);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664", mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664);
mod_consts_hash[74] = DEEP_HASH(tstate, mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b", mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b);
mod_consts_hash[75] = DEEP_HASH(tstate, mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750", mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750);
mod_consts_hash[76] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[77] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[78] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
mod_consts_hash[79] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[79], mod_consts.const_blob_digest_3f3f0fb884093a7068315bb5053dc472, 232);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[80] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_atexit", mod_consts.const_str_plain_atexit);
mod_consts_hash[81] = DEEP_HASH(tstate, mod_consts.const_str_plain_atexit);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_re", mod_consts.const_str_plain_re);
mod_consts_hash[82] = DEEP_HASH(tstate, mod_consts.const_str_plain_re);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[83] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
mod_consts_hash[84] = DEEP_HASH(tstate, mod_consts.const_str_plain_Any);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
mod_consts_hash[85] = DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Sequence_tuple", mod_consts.const_tuple_str_plain_Sequence_tuple);
mod_consts_hash[86] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Sequence_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Sequence", mod_consts.const_str_plain_Sequence);
mod_consts_hash[87] = DEEP_HASH(tstate, mod_consts.const_str_plain_Sequence);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ffi", mod_consts.const_str_plain_ffi);
mod_consts_hash[88] = DEEP_HASH(tstate, mod_consts.const_str_plain_ffi);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple", mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple);
mod_consts_hash[89] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_mono", mod_consts.const_str_plain_load_mono);
mod_consts_hash[90] = DEEP_HASH(tstate, mod_consts.const_str_plain_load_mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple);
mod_consts_hash[91] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Runtime", mod_consts.const_str_plain_Runtime);
mod_consts_hash[92] = DEEP_HASH(tstate, mod_consts.const_str_plain_Runtime);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeInfo", mod_consts.const_str_plain_RuntimeInfo);
mod_consts_hash[93] = DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeInfo);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
mod_consts_hash[94] = DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_util", mod_consts.const_str_plain_util);
mod_consts_hash[95] = DEEP_HASH(tstate, mod_consts.const_str_plain_util);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple", mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple);
mod_consts_hash[96] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_optional_path_as_string", mod_consts.const_str_plain_optional_path_as_string);
mod_consts_hash[97] = DEEP_HASH(tstate, mod_consts.const_str_plain_optional_path_as_string);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_path_as_string", mod_consts.const_str_plain_path_as_string);
mod_consts_hash[98] = DEEP_HASH(tstate, mod_consts.const_str_plain_path_as_string);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
mod_consts_hash[99] = DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
mod_consts_hash[100] = DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
mod_consts_hash[101] = DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877", mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877);
mod_consts_hash[102] = DEEP_HASH(tstate, mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_18", mod_consts.const_int_pos_18);
mod_consts_hash[103] = DEEP_HASH(tstate, mod_consts.const_int_pos_18);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[104] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591", mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591);
mod_consts_hash[105] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51", mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51);
mod_consts_hash[106] = DEEP_HASH(tstate, mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51);
mod_consts_hash[107] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[107], mod_consts.const_blob_digest_debf5cc8942502177b14d5f13761d1a0, 1895);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d", mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
mod_consts_hash[108] = DEEP_HASH(tstate, mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf", mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf);
mod_consts_hash[109] = DEEP_HASH(tstate, mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf);
mod_consts_hash[110] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[110], mod_consts.const_blob_digest_98bd470c154436294a55c0a5fe1515bd, 629);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_callable", mod_consts.const_str_plain__get_callable);
mod_consts_hash[111] = DEEP_HASH(tstate, mod_consts.const_str_plain__get_callable);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e", mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e);
mod_consts_hash[112] = DEEP_HASH(tstate, mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e);
mod_consts_hash[113] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[113], mod_consts.const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795, 330);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_info", mod_consts.const_str_plain_info);
mod_consts_hash[114] = DEEP_HASH(tstate, mod_consts.const_str_plain_info);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c", mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c);
mod_consts_hash[115] = DEEP_HASH(tstate, mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c);
mod_consts_hash[116] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[116], mod_consts.const_blob_digest_47b15050a1b6502717c13a250395f418, 191);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shutdown", mod_consts.const_str_plain_shutdown);
mod_consts_hash[117] = DEEP_HASH(tstate, mod_consts.const_str_plain_shutdown);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038", mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038);
mod_consts_hash[118] = DEEP_HASH(tstate, mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66", mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66);
mod_consts_hash[119] = DEEP_HASH(tstate, mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple", mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple);
mod_consts_hash[120] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[121] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
mod_consts_hash[122] = DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_04aef7408d474619b7094374a5a32a09", mod_consts.const_dict_04aef7408d474619b7094374a5a32a09);
mod_consts_hash[123] = DEEP_HASH(tstate, mod_consts.const_dict_04aef7408d474619b7094374a5a32a09);
mod_consts_hash[124] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[124], mod_consts.const_blob_digest_b702487b154f25a7fe7096683c97857f, 429);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4", mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4);
mod_consts_hash[125] = DEEP_HASH(tstate, mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1", mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1);
mod_consts_hash[126] = DEEP_HASH(tstate, mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1);
mod_consts_hash[127] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[127], mod_consts.const_blob_digest_bfa1263231275187a5c8dab804c29017, 320);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a", mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a);
mod_consts_hash[128] = DEEP_HASH(tstate, mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___del__", mod_consts.const_str_plain___del__);
mod_consts_hash[129] = DEEP_HASH(tstate, mod_consts.const_str_plain___del__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27", mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27);
mod_consts_hash[130] = DEEP_HASH(tstate, mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MethodDesc", mod_consts.const_str_plain_MethodDesc);
mod_consts_hash[131] = DEEP_HASH(tstate, mod_consts.const_str_plain_MethodDesc);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_92", mod_consts.const_int_pos_92);
mod_consts_hash[132] = DEEP_HASH(tstate, mod_consts.const_int_pos_92);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple", mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple);
mod_consts_hash[133] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1", mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1);
mod_consts_hash[134] = DEEP_HASH(tstate, mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___call__", mod_consts.const_str_plain___call__);
mod_consts_hash[135] = DEEP_HASH(tstate, mod_consts.const_str_plain___call__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3", mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3);
mod_consts_hash[136] = DEEP_HASH(tstate, mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MonoMethod", mod_consts.const_str_plain_MonoMethod);
mod_consts_hash[137] = DEEP_HASH(tstate, mod_consts.const_str_plain_MonoMethod);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_108", mod_consts.const_int_pos_108);
mod_consts_hash[138] = DEEP_HASH(tstate, mod_consts.const_int_pos_108);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__ptr_tuple", mod_consts.const_tuple_str_plain__ptr_tuple);
mod_consts_hash[139] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__ptr_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple", mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple);
mod_consts_hash[140] = DEEP_HASH(tstate, mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple);
mod_consts_hash[141] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[141], mod_consts.const_blob_digest_b41398d192514824ad29c5f3929b9764, 833);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_initialize", mod_consts.const_str_plain_initialize);
mod_consts_hash[142] = DEEP_HASH(tstate, mod_consts.const_str_plain_initialize);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__release", mod_consts.const_str_plain__release);
mod_consts_hash[143] = DEEP_HASH(tstate, mod_consts.const_str_plain__release);
mod_consts_hash[144] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[144], mod_consts.const_blob_digest_907e0674cb8afaba6c69f20b4a762492, 243);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__check_result", mod_consts.const_str_plain__check_result);
mod_consts_hash[145] = DEEP_HASH(tstate, mod_consts.const_str_plain__check_result);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$mono(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a", mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a) && "mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__assemblies", mod_consts.const_str_plain__assemblies);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain__assemblies) && "mod_consts.const_str_plain__assemblies");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple", mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple) && "mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__version", mod_consts.const_str_plain__version);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain__version) && "mod_consts.const_str_plain__version");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__domain", mod_consts.const_str_plain__domain);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain__domain) && "mod_consts.const_str_plain__domain");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40", mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40) && "mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_domain_assembly_open", mod_consts.const_str_plain_mono_domain_assembly_open);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_domain_assembly_open) && "mod_consts.const_str_plain_mono_domain_assembly_open");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_encode", mod_consts.const_str_plain_encode);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_encode) && "mod_consts.const_str_plain_encode");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_utf8_tuple", mod_consts.const_tuple_str_plain_utf8_tuple);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_utf8_tuple) && "mod_consts.const_tuple_str_plain_utf8_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc", mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc) && "mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_assembly_get_image", mod_consts.const_str_plain_mono_assembly_get_image);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_assembly_get_image) && "mod_consts.const_str_plain_mono_assembly_get_image");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4", mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4) && "mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_search", mod_consts.const_str_plain_search);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_search) && "mod_consts.const_str_plain_search");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65", mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65) && "mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd", mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd) && "mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da", mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da) && "mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Mono", mod_consts.const_str_plain_Mono);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_Mono) && "mod_consts.const_str_plain_Mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple", mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple) && "mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a", mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a) && "mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_chr_58", mod_consts.const_str_chr_58);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_chr_58) && "mod_consts.const_str_chr_58");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__desc", mod_consts.const_str_plain__desc);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain__desc) && "mod_consts.const_str_plain__desc");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_method_desc_new", mod_consts.const_str_plain_mono_method_desc_new);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_method_desc_new) && "mod_consts.const_str_plain_mono_method_desc_new");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ptr", mod_consts.const_str_plain__ptr);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain__ptr) && "mod_consts.const_str_plain__ptr");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078", mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078) && "mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_method_desc_search_in_image", mod_consts.const_str_plain_mono_method_desc_search_in_image);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_method_desc_search_in_image) && "mod_consts.const_str_plain_mono_method_desc_search_in_image");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc", mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc) && "mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_method_desc_free", mod_consts.const_str_plain_mono_method_desc_free);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_method_desc_free) && "mod_consts.const_str_plain_mono_method_desc_free");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5", mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5) && "mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e", mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e) && "mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_new", mod_consts.const_str_plain_new);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_new) && "mod_consts.const_str_plain_new");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple", mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple) && "mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple", mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple) && "mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b", mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b) && "mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d", mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d) && "mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_runtime_invoke", mod_consts.const_str_plain_mono_runtime_invoke);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_runtime_invoke) && "mod_consts.const_str_plain_mono_runtime_invoke");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NULL", mod_consts.const_str_plain_NULL);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_NULL) && "mod_consts.const_str_plain_NULL");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4", mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4) && "mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cast", mod_consts.const_str_plain_cast);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_cast) && "mod_consts.const_str_plain_cast");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_object_unbox", mod_consts.const_str_plain_mono_object_unbox);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_object_unbox) && "mod_consts.const_str_plain_mono_object_unbox");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062", mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062) && "mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953", mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953) && "mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__MONO", mod_consts.const_str_plain__MONO);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain__MONO) && "mod_consts.const_str_plain__MONO");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_trace_set_mask_string", mod_consts.const_str_plain_mono_trace_set_mask_string);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_trace_set_mask_string) && "mod_consts.const_str_plain_mono_trace_set_mask_string");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_trace_set_level_string", mod_consts.const_str_plain_mono_trace_set_level_string);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_trace_set_level_string) && "mod_consts.const_str_plain_mono_trace_set_level_string");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_set_dirs", mod_consts.const_str_plain_mono_set_dirs);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_set_dirs) && "mod_consts.const_str_plain_mono_set_dirs");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_config_parse", mod_consts.const_str_plain_mono_config_parse);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_config_parse) && "mod_consts.const_str_plain_mono_config_parse");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594", mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594) && "mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_jit_parse_options", mod_consts.const_str_plain_mono_jit_parse_options);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_jit_parse_options) && "mod_consts.const_str_plain_mono_jit_parse_options");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_set_signal_chaining", mod_consts.const_str_plain_mono_set_signal_chaining);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_set_signal_chaining) && "mod_consts.const_str_plain_mono_set_signal_chaining");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_true_tuple", mod_consts.const_tuple_true_tuple);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_tuple_true_tuple) && "mod_consts.const_tuple_true_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_debug_init", mod_consts.const_str_plain_mono_debug_init);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_debug_init) && "mod_consts.const_str_plain_mono_debug_init");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO", mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO) && "mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_jit_init", mod_consts.const_str_plain_mono_jit_init);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_jit_init) && "mod_consts.const_str_plain_mono_jit_init");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple", mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple) && "mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ROOT_DOMAIN", mod_consts.const_str_plain__ROOT_DOMAIN);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain__ROOT_DOMAIN) && "mod_consts.const_str_plain__ROOT_DOMAIN");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_domain_set_config", mod_consts.const_str_plain_mono_domain_set_config);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_domain_set_config) && "mod_consts.const_str_plain_mono_domain_set_config");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_bytes_chr_46", mod_consts.const_bytes_chr_46);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_bytes_chr_46) && "mod_consts.const_bytes_chr_46");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788", mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788) && "mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_get_runtime_build_info", mod_consts.const_str_plain_mono_get_runtime_build_info);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_get_runtime_build_info) && "mod_consts.const_str_plain_mono_get_runtime_build_info");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0", mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0) && "mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_string", mod_consts.const_str_plain_string);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_str_plain_string) && "mod_consts.const_str_plain_string");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_decode", mod_consts.const_str_plain_decode);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_str_plain_decode) && "mod_consts.const_str_plain_decode");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_match", mod_consts.const_str_plain_match);
assert(mod_consts_hash[62] == DEEP_HASH(tstate, mod_consts.const_str_plain_match) && "mod_consts.const_str_plain_match");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d", mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d) && "mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_group", mod_consts.const_str_plain_group);
assert(mod_consts_hash[64] == DEEP_HASH(tstate, mod_consts.const_str_plain_group) && "mod_consts.const_str_plain_group");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_major_tuple", mod_consts.const_tuple_str_plain_major_tuple);
assert(mod_consts_hash[65] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_major_tuple) && "mod_consts.const_tuple_str_plain_major_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_minor_tuple", mod_consts.const_tuple_str_plain_minor_tuple);
assert(mod_consts_hash[66] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_minor_tuple) && "mod_consts.const_tuple_str_plain_minor_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_6", mod_consts.const_int_pos_6);
assert(mod_consts_hash[67] == DEEP_HASH(tstate, mod_consts.const_int_pos_6) && "mod_consts.const_int_pos_6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_12", mod_consts.const_int_pos_12);
assert(mod_consts_hash[68] == DEEP_HASH(tstate, mod_consts.const_int_pos_12) && "mod_consts.const_int_pos_12");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_warnings", mod_consts.const_str_plain_warnings);
assert(mod_consts_hash[69] == DEEP_HASH(tstate, mod_consts.const_str_plain_warnings) && "mod_consts.const_str_plain_warnings");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_warn", mod_consts.const_str_plain_warn);
assert(mod_consts_hash[70] == DEEP_HASH(tstate, mod_consts.const_str_plain_warn) && "mod_consts.const_str_plain_warn");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple", mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple);
assert(mod_consts_hash[71] == DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple) && "mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253", mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253);
assert(mod_consts_hash[72] == DEEP_HASH(tstate, mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253) && "mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono_jit_cleanup", mod_consts.const_str_plain_mono_jit_cleanup);
assert(mod_consts_hash[73] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono_jit_cleanup) && "mod_consts.const_str_plain_mono_jit_cleanup");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664", mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664);
assert(mod_consts_hash[74] == DEEP_HASH(tstate, mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664) && "mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b", mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b);
assert(mod_consts_hash[75] == DEEP_HASH(tstate, mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b) && "mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750", mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750);
assert(mod_consts_hash[76] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750) && "mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[77] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[78] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_3f3f0fb884093a7068315bb5053dc472, 232);
    assert(mod_consts_hash[79] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[80] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_atexit", mod_consts.const_str_plain_atexit);
assert(mod_consts_hash[81] == DEEP_HASH(tstate, mod_consts.const_str_plain_atexit) && "mod_consts.const_str_plain_atexit");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_re", mod_consts.const_str_plain_re);
assert(mod_consts_hash[82] == DEEP_HASH(tstate, mod_consts.const_str_plain_re) && "mod_consts.const_str_plain_re");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[83] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
assert(mod_consts_hash[84] == DEEP_HASH(tstate, mod_consts.const_str_plain_Any) && "mod_consts.const_str_plain_Any");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
assert(mod_consts_hash[85] == DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e) && "mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Sequence_tuple", mod_consts.const_tuple_str_plain_Sequence_tuple);
assert(mod_consts_hash[86] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Sequence_tuple) && "mod_consts.const_tuple_str_plain_Sequence_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Sequence", mod_consts.const_str_plain_Sequence);
assert(mod_consts_hash[87] == DEEP_HASH(tstate, mod_consts.const_str_plain_Sequence) && "mod_consts.const_str_plain_Sequence");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ffi", mod_consts.const_str_plain_ffi);
assert(mod_consts_hash[88] == DEEP_HASH(tstate, mod_consts.const_str_plain_ffi) && "mod_consts.const_str_plain_ffi");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple", mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple);
assert(mod_consts_hash[89] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple) && "mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_load_mono", mod_consts.const_str_plain_load_mono);
assert(mod_consts_hash[90] == DEEP_HASH(tstate, mod_consts.const_str_plain_load_mono) && "mod_consts.const_str_plain_load_mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple);
assert(mod_consts_hash[91] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple) && "mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Runtime", mod_consts.const_str_plain_Runtime);
assert(mod_consts_hash[92] == DEEP_HASH(tstate, mod_consts.const_str_plain_Runtime) && "mod_consts.const_str_plain_Runtime");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeInfo", mod_consts.const_str_plain_RuntimeInfo);
assert(mod_consts_hash[93] == DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeInfo) && "mod_consts.const_str_plain_RuntimeInfo");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
assert(mod_consts_hash[94] == DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath) && "mod_consts.const_str_plain_StrOrPath");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_util", mod_consts.const_str_plain_util);
assert(mod_consts_hash[95] == DEEP_HASH(tstate, mod_consts.const_str_plain_util) && "mod_consts.const_str_plain_util");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple", mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple);
assert(mod_consts_hash[96] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple) && "mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_optional_path_as_string", mod_consts.const_str_plain_optional_path_as_string);
assert(mod_consts_hash[97] == DEEP_HASH(tstate, mod_consts.const_str_plain_optional_path_as_string) && "mod_consts.const_str_plain_optional_path_as_string");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_path_as_string", mod_consts.const_str_plain_path_as_string);
assert(mod_consts_hash[98] == DEEP_HASH(tstate, mod_consts.const_str_plain_path_as_string) && "mod_consts.const_str_plain_path_as_string");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
assert(mod_consts_hash[99] == DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__) && "mod_consts.const_str_plain___prepare__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
assert(mod_consts_hash[100] == DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295) && "mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
assert(mod_consts_hash[101] == DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass) && "mod_consts.const_str_angle_metaclass");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877", mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877);
assert(mod_consts_hash[102] == DEEP_HASH(tstate, mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877) && "mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_18", mod_consts.const_int_pos_18);
assert(mod_consts_hash[103] == DEEP_HASH(tstate, mod_consts.const_int_pos_18) && "mod_consts.const_int_pos_18");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[104] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591", mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591);
assert(mod_consts_hash[105] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591) && "mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51", mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51);
assert(mod_consts_hash[106] == DEEP_HASH(tstate, mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51) && "mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_debf5cc8942502177b14d5f13761d1a0, 1895);
    assert(mod_consts_hash[107] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d", mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
assert(mod_consts_hash[108] == DEEP_HASH(tstate, mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d) && "mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf", mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf);
assert(mod_consts_hash[109] == DEEP_HASH(tstate, mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf) && "mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_98bd470c154436294a55c0a5fe1515bd, 629);
    assert(mod_consts_hash[110] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__get_callable", mod_consts.const_str_plain__get_callable);
assert(mod_consts_hash[111] == DEEP_HASH(tstate, mod_consts.const_str_plain__get_callable) && "mod_consts.const_str_plain__get_callable");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e", mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e);
assert(mod_consts_hash[112] == DEEP_HASH(tstate, mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e) && "mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795, 330);
    assert(mod_consts_hash[113] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_info", mod_consts.const_str_plain_info);
assert(mod_consts_hash[114] == DEEP_HASH(tstate, mod_consts.const_str_plain_info) && "mod_consts.const_str_plain_info");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c", mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c);
assert(mod_consts_hash[115] == DEEP_HASH(tstate, mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c) && "mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_47b15050a1b6502717c13a250395f418, 191);
    assert(mod_consts_hash[116] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shutdown", mod_consts.const_str_plain_shutdown);
assert(mod_consts_hash[117] == DEEP_HASH(tstate, mod_consts.const_str_plain_shutdown) && "mod_consts.const_str_plain_shutdown");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038", mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038);
assert(mod_consts_hash[118] == DEEP_HASH(tstate, mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038) && "mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66", mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66);
assert(mod_consts_hash[119] == DEEP_HASH(tstate, mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66) && "mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple", mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple);
assert(mod_consts_hash[120] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple) && "mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[121] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
assert(mod_consts_hash[122] == DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__) && "mod_consts.const_str_plain___orig_bases__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_04aef7408d474619b7094374a5a32a09", mod_consts.const_dict_04aef7408d474619b7094374a5a32a09);
assert(mod_consts_hash[123] == DEEP_HASH(tstate, mod_consts.const_dict_04aef7408d474619b7094374a5a32a09) && "mod_consts.const_dict_04aef7408d474619b7094374a5a32a09");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_b702487b154f25a7fe7096683c97857f, 429);
    assert(mod_consts_hash[124] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4", mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4);
assert(mod_consts_hash[125] == DEEP_HASH(tstate, mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4) && "mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1", mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1);
assert(mod_consts_hash[126] == DEEP_HASH(tstate, mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1) && "mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_bfa1263231275187a5c8dab804c29017, 320);
    assert(mod_consts_hash[127] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a", mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a);
assert(mod_consts_hash[128] == DEEP_HASH(tstate, mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a) && "mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___del__", mod_consts.const_str_plain___del__);
assert(mod_consts_hash[129] == DEEP_HASH(tstate, mod_consts.const_str_plain___del__) && "mod_consts.const_str_plain___del__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27", mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27);
assert(mod_consts_hash[130] == DEEP_HASH(tstate, mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27) && "mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MethodDesc", mod_consts.const_str_plain_MethodDesc);
assert(mod_consts_hash[131] == DEEP_HASH(tstate, mod_consts.const_str_plain_MethodDesc) && "mod_consts.const_str_plain_MethodDesc");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_92", mod_consts.const_int_pos_92);
assert(mod_consts_hash[132] == DEEP_HASH(tstate, mod_consts.const_int_pos_92) && "mod_consts.const_int_pos_92");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple", mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple);
assert(mod_consts_hash[133] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple) && "mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1", mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1);
assert(mod_consts_hash[134] == DEEP_HASH(tstate, mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1) && "mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___call__", mod_consts.const_str_plain___call__);
assert(mod_consts_hash[135] == DEEP_HASH(tstate, mod_consts.const_str_plain___call__) && "mod_consts.const_str_plain___call__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3", mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3);
assert(mod_consts_hash[136] == DEEP_HASH(tstate, mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3) && "mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MonoMethod", mod_consts.const_str_plain_MonoMethod);
assert(mod_consts_hash[137] == DEEP_HASH(tstate, mod_consts.const_str_plain_MonoMethod) && "mod_consts.const_str_plain_MonoMethod");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_108", mod_consts.const_int_pos_108);
assert(mod_consts_hash[138] == DEEP_HASH(tstate, mod_consts.const_int_pos_108) && "mod_consts.const_int_pos_108");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain__ptr_tuple", mod_consts.const_tuple_str_plain__ptr_tuple);
assert(mod_consts_hash[139] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain__ptr_tuple) && "mod_consts.const_tuple_str_plain__ptr_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple", mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple);
assert(mod_consts_hash[140] == DEEP_HASH(tstate, mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple) && "mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_b41398d192514824ad29c5f3929b9764, 833);
    assert(mod_consts_hash[141] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_initialize", mod_consts.const_str_plain_initialize);
assert(mod_consts_hash[142] == DEEP_HASH(tstate, mod_consts.const_str_plain_initialize) && "mod_consts.const_str_plain_initialize");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__release", mod_consts.const_str_plain__release);
assert(mod_consts_hash[143] == DEEP_HASH(tstate, mod_consts.const_str_plain__release) && "mod_consts.const_str_plain__release");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_907e0674cb8afaba6c69f20b4a762492, 243);
    assert(mod_consts_hash[144] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__check_result", mod_consts.const_str_plain__check_result);
assert(mod_consts_hash[145] == DEEP_HASH(tstate, mod_consts.const_str_plain__check_result) && "mod_consts.const_str_plain__check_result");
}
#endif

#if 35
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

static PyObject *module_var_accessor_clr_loader$mono$MethodDesc(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_MethodDesc);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_MethodDesc, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_MethodDesc);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_MethodDesc, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$MethodDesc$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$MethodDesc(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_MethodDesc);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$MonoMethod(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_MonoMethod);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_MonoMethod, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_MonoMethod);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_MonoMethod, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$MonoMethod$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$MonoMethod(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_MonoMethod);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$Path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$Path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$Path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$Runtime(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$Runtime$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$Runtime(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Runtime);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$RuntimeInfo(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$RuntimeInfo$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$RuntimeInfo(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_RuntimeInfo);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$_MONO(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__MONO);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__MONO, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__MONO);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__MONO, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$_MONO$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$_MONO(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__MONO);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$_MONO$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$mono$_MONO(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$_ROOT_DOMAIN(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__ROOT_DOMAIN);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__ROOT_DOMAIN, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__ROOT_DOMAIN);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__ROOT_DOMAIN, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$_ROOT_DOMAIN$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$_ROOT_DOMAIN(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__ROOT_DOMAIN);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$mono$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$_check_result(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__check_result);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__check_result, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__check_result);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__check_result, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$_check_result$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$_check_result(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__check_result);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$_release(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__release);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__release);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$_release$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$_release(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__release);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$atexit(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$atexit$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$atexit(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_atexit);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$ffi(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$ffi$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$ffi(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_ffi);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$initialize(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$initialize$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$initialize(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_initialize);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$load_mono(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_load_mono);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_load_mono, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_load_mono);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_load_mono, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$load_mono$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$load_mono(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_load_mono);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$optional_path_as_string(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_optional_path_as_string);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_optional_path_as_string, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_optional_path_as_string);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_optional_path_as_string, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$optional_path_as_string$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$optional_path_as_string(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_optional_path_as_string);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$path_as_string(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$path_as_string$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$path_as_string(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_path_as_string);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$mono$re(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$mono->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$mono->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_re);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$mono->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_re);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_re, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_re);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_re, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_re);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_re);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_re);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_re);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_re);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$mono$re$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$mono$re(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_re);
    }

    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function__mro_entries_conversion(PyThreadState *tstate, PyObject **python_pars);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__10___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__11_search(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__12___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__13___del__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__14___init__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__15___call__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__16_initialize(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__17___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__18__release(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__19___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__1___init__(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__20__check_result(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__21___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__22___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__3__get_callable(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__5_info(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__7_shutdown(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__8___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__9___init__(PyThreadState *tstate, PyObject *annotations);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_o;

extern char const * const type_description_oo;

extern char const * const type_description_ooo;

extern char const * const type_description_oooooooo;

extern char const * const type_description_ooooooooo;

extern char const * const type_description_oooooooooooo;

extern char const * const type_description_ooooooooooooooooooo;

struct clr_loader$mono$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_libmono;
PyObject *par_domain;
PyObject *par_debug;
PyObject *par_jit_options;
PyObject *par_config_file;
PyObject *par_global_config_file;
PyObject *par_assembly_dir;
PyObject *par_config_dir;
PyObject *par_set_signal_chaining;
PyObject *par_trace_mask;
PyObject *par_trace_level;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__1___init___locals local_vars_clr_loader$mono$$$function__1___init__;
local_vars_clr_loader$mono$$$function__1___init__.par_self = python_pars[0];
local_vars_clr_loader$mono$$$function__1___init__.par_libmono = python_pars[1];
local_vars_clr_loader$mono$$$function__1___init__.par_domain = python_pars[2];
local_vars_clr_loader$mono$$$function__1___init__.par_debug = python_pars[3];
local_vars_clr_loader$mono$$$function__1___init__.par_jit_options = python_pars[4];
local_vars_clr_loader$mono$$$function__1___init__.par_config_file = python_pars[5];
local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file = python_pars[6];
local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir = python_pars[7];
local_vars_clr_loader$mono$$$function__1___init__.par_config_dir = python_pars[8];
local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining = python_pars[9];
local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask = python_pars[10];
local_vars_clr_loader$mono$$$function__1___init__.par_trace_level = python_pars[11];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__1___init__;

cache_claim_frame_frame_clr_loader$mono$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__1___init__, &frame_frame_clr_loader$mono$$$function__1___init__);

if (cache_claim_frame_frame_clr_loader$mono$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__1___init__), NULL);
} else if (frame_frame_clr_loader$mono$$$function__1___init__ == NULL) {
    frame_frame_clr_loader$mono$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__1___init__, frame_frame_clr_loader$mono$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__1___init__);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_DICT_EMPTY(tstate);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_clr_loader$mono$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__assemblies, tmp_ass_attr_value_1);
CHECK_OBJECT(tmp_ass_attr_value_1);
Py_DECREF(tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_called_value_1;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
PyObject *tmp_kw_call_value_1_1;
PyObject *tmp_kw_call_value_2_1;
PyObject *tmp_kw_call_value_3_1;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_2;
PyObject *tmp_kw_call_value_4_1;
PyObject *tmp_kw_call_value_5_1;
PyObject *tmp_kw_call_value_6_1;
PyObject *tmp_kw_call_value_7_1;
PyObject *tmp_kw_call_value_8_1;
PyObject *tmp_kw_call_value_9_1;
PyObject *tmp_ass_attr_target_2;
tmp_called_value_1 = module_var_accessor_clr_loader$mono$initialize$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 36;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_1);
tmp_called_value_2 = module_var_accessor_clr_loader$mono$optional_path_as_string$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);

exception_lineno = 37;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_config_file);
tmp_args_element_value_1 = local_vars_clr_loader$mono$$$function__1___init__.par_config_file;
frame_frame_clr_loader$mono$$$function__1___init__->m_frame.f_lineno = 37;
tmp_kw_call_value_0_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
if (tmp_kw_call_value_0_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 37;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_debug);
tmp_kw_call_value_1_1 = local_vars_clr_loader$mono$$$function__1___init__.par_debug;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_jit_options);
tmp_kw_call_value_2_1 = local_vars_clr_loader$mono$$$function__1___init__.par_jit_options;
tmp_called_value_3 = module_var_accessor_clr_loader$mono$optional_path_as_string$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_kw_call_value_0_1);

exception_lineno = 40;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file);
tmp_args_element_value_2 = local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file;
frame_frame_clr_loader$mono$$$function__1___init__->m_frame.f_lineno = 40;
tmp_kw_call_value_3_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_2);
if (tmp_kw_call_value_3_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_kw_call_value_0_1);

exception_lineno = 40;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_libmono);
tmp_kw_call_value_4_1 = local_vars_clr_loader$mono$$$function__1___init__.par_libmono;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir);
tmp_kw_call_value_5_1 = local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_config_dir);
tmp_kw_call_value_6_1 = local_vars_clr_loader$mono$$$function__1___init__.par_config_dir;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining);
tmp_kw_call_value_7_1 = local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask);
tmp_kw_call_value_8_1 = local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_trace_level);
tmp_kw_call_value_9_1 = local_vars_clr_loader$mono$$$function__1___init__.par_trace_level;
frame_frame_clr_loader$mono$$$function__1___init__->m_frame.f_lineno = 36;
{
    PyObject *kw_values[10] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1, tmp_kw_call_value_2_1, tmp_kw_call_value_3_1, tmp_kw_call_value_4_1, tmp_kw_call_value_5_1, tmp_kw_call_value_6_1, tmp_kw_call_value_7_1, tmp_kw_call_value_8_1, tmp_kw_call_value_9_1};

    tmp_ass_attr_value_2 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_1, kw_values, mod_consts.const_tuple_519b980451f3da19397b9faeb0fdb9e0_tuple);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_kw_call_value_0_1);
Py_DECREF(tmp_kw_call_value_0_1);
CHECK_OBJECT(tmp_kw_call_value_3_1);
Py_DECREF(tmp_kw_call_value_3_1);
if (tmp_ass_attr_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_clr_loader$mono$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain__version, tmp_ass_attr_value_2);
CHECK_OBJECT(tmp_ass_attr_value_2);
Py_DECREF(tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto frame_exception_exit_1;
}
}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_domain);
tmp_cmp_expr_left_1 = local_vars_clr_loader$mono$$$function__1___init__.par_domain;
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_ass_attr_target_3;
tmp_ass_attr_value_3 = module_var_accessor_clr_loader$mono$_ROOT_DOMAIN$checked(tstate, &exception_state);
if (unlikely(tmp_ass_attr_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 50;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_self);
tmp_ass_attr_target_3 = local_vars_clr_loader$mono$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain__domain, tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 50;
    goto frame_exception_exit_1;
}
}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_raise_type_1;
tmp_raise_type_1 = MAKE_BASE_EXCEPTION_DERIVED_EMPTY(PyExc_NotImplementedError);
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 52;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__1___init__) = local_vars_clr_loader$mono$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__1___init__,
    type_description_oooooooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__1___init__);

assertFrameObject(frame_frame_clr_loader$mono$$$function__1___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_libmono);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_libmono);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_domain);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_domain);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_debug);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_debug);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_jit_options);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_jit_options);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_config_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_config_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_trace_level);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_trace_level);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_libmono);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_libmono);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_domain);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_domain);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_debug);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_debug);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_jit_options);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_jit_options);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_global_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_config_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_config_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_set_signal_chaining);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_trace_mask);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__1___init__.par_trace_level);
Py_DECREF(local_vars_clr_loader$mono$$$function__1___init__.par_trace_level);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__3__get_callable_locals {
PyObject *par_self;
PyObject *par_assembly_path;
PyObject *par_typename;
PyObject *par_function;
PyObject *var_assembly;
PyObject *var_image;
PyObject *var_desc;
PyObject *var_method;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__3__get_callable(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__3__get_callable_locals local_vars_clr_loader$mono$$$function__3__get_callable;
local_vars_clr_loader$mono$$$function__3__get_callable.par_self = python_pars[0];
local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path = python_pars[1];
local_vars_clr_loader$mono$$$function__3__get_callable.par_typename = python_pars[2];
local_vars_clr_loader$mono$$$function__3__get_callable.par_function = python_pars[3];
local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly = NULL;
local_vars_clr_loader$mono$$$function__3__get_callable.var_image = NULL;
local_vars_clr_loader$mono$$$function__3__get_callable.var_desc = NULL;
local_vars_clr_loader$mono$$$function__3__get_callable.var_method = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__3__get_callable;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
bool tmp_result;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__3__get_callable = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__3__get_callable;

cache_claim_frame_frame_clr_loader$mono$$$function__3__get_callable = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__3__get_callable, &frame_frame_clr_loader$mono$$$function__3__get_callable);

if (cache_claim_frame_frame_clr_loader$mono$$$function__3__get_callable == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__3__get_callable = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__3__get_callable), NULL);
} else if (frame_frame_clr_loader$mono$$$function__3__get_callable == NULL) {
    frame_frame_clr_loader$mono$$$function__3__get_callable = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__3__get_callable), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__3__get_callable, frame_frame_clr_loader$mono$$$function__3__get_callable);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__3__get_callable);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__3__get_callable) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$mono$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 57;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
tmp_args_element_value_1 = local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 57;
tmp_assign_source_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path;
    assert(old != NULL);
    local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path = tmp_assign_source_1;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
tmp_expression_value_2 = local_vars_clr_loader$mono$$$function__3__get_callable.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__assemblies);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 58;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 58;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
tmp_args_element_value_2 = local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 58;
tmp_assign_source_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 58;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly == NULL);
local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly = tmp_assign_source_2;
}
{
bool tmp_condition_result_1;
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
tmp_operand_value_1 = local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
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
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_args_element_value_4;
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_called_value_5;
PyObject *tmp_args_element_value_5;
tmp_expression_value_3 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 60;
    goto frame_exception_exit_1;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_mono_domain_assembly_open);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 60;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
tmp_expression_value_4 = local_vars_clr_loader$mono$$$function__3__get_callable.par_self;
tmp_args_element_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__domain);
if (tmp_args_element_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 61;
    goto frame_exception_exit_1;
}
tmp_called_value_5 = module_var_accessor_clr_loader$mono$path_as_string$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_3);
Py_DECREF(tmp_args_element_value_3);

exception_lineno = 61;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
tmp_args_element_value_5 = local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 61;
tmp_expression_value_5 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_5, tmp_args_element_value_5);
if (tmp_expression_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);
Py_DECREF(tmp_args_element_value_3);

exception_lineno = 61;
    goto frame_exception_exit_1;
}
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_encode);
CHECK_OBJECT(tmp_expression_value_5);
Py_DECREF(tmp_expression_value_5);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);
Py_DECREF(tmp_args_element_value_3);

exception_lineno = 61;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 61;
tmp_args_element_value_4 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_4, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);
Py_DECREF(tmp_args_element_value_3);

exception_lineno = 61;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 60;
{
    PyObject *call_args[] = {tmp_args_element_value_3, tmp_args_element_value_4};
    tmp_assign_source_3 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_3, call_args);
}

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 60;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly;
    assert(old != NULL);
    local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly = tmp_assign_source_3;
    Py_DECREF(old);
}

}
{
PyObject *tmp_called_value_6;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_6;
PyObject *tmp_args_element_value_7;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_called_value_6 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 63;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_6);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
tmp_args_element_value_6 = local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly;
tmp_tuple_element_1 = mod_consts.const_str_digest_cc2e402a7a1dd37c80df1acb6495afdc;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
tmp_format_value_1 = local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_6);
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_args_element_value_7 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_7 == NULL));
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 63;
{
    PyObject *call_args[] = {tmp_args_element_value_6, tmp_args_element_value_7};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_6, call_args);
}

CHECK_OBJECT(tmp_called_value_6);
Py_DECREF(tmp_called_value_6);
CHECK_OBJECT(tmp_args_element_value_7);
Py_DECREF(tmp_args_element_value_7);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_ass_subvalue_1;
PyObject *tmp_ass_subscribed_1;
PyObject *tmp_expression_value_6;
PyObject *tmp_ass_subscript_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
tmp_ass_subvalue_1 = local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
tmp_expression_value_6 = local_vars_clr_loader$mono$$$function__3__get_callable.par_self;
tmp_ass_subscribed_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain__assemblies);
if (tmp_ass_subscribed_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 64;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
tmp_ass_subscript_1 = local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_1, tmp_ass_subscript_1, tmp_ass_subvalue_1);
CHECK_OBJECT(tmp_ass_subscribed_1);
Py_DECREF(tmp_ass_subscribed_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 64;
    goto frame_exception_exit_1;
}
}
branch_no_1:;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_8;
tmp_called_instance_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 66;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
tmp_args_element_value_8 = local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 66;
tmp_assign_source_4 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_mono_assembly_get_image, tmp_args_element_value_8);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__3__get_callable.var_image == NULL);
local_vars_clr_loader$mono$$$function__3__get_callable.var_image = tmp_assign_source_4;
}
{
PyObject *tmp_called_value_7;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_9;
PyObject *tmp_args_element_value_10;
tmp_called_value_7 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 67;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_image);
tmp_args_element_value_9 = local_vars_clr_loader$mono$$$function__3__get_callable.var_image;
tmp_args_element_value_10 = mod_consts.const_str_digest_63225e84f37b3b29b4c062913cee09c4;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 67;
{
    PyObject *call_args[] = {tmp_args_element_value_9, tmp_args_element_value_10};
    tmp_call_result_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_7, call_args);
}

if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 67;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_called_value_8;
PyObject *tmp_args_element_value_11;
PyObject *tmp_args_element_value_12;
tmp_called_value_8 = module_var_accessor_clr_loader$mono$MethodDesc$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 69;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_typename);
tmp_args_element_value_11 = local_vars_clr_loader$mono$$$function__3__get_callable.par_typename;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_function);
tmp_args_element_value_12 = local_vars_clr_loader$mono$$$function__3__get_callable.par_function;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 69;
{
    PyObject *call_args[] = {tmp_args_element_value_11, tmp_args_element_value_12};
    tmp_assign_source_5 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_8, call_args);
}

if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 69;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__3__get_callable.var_desc == NULL);
local_vars_clr_loader$mono$$$function__3__get_callable.var_desc = tmp_assign_source_5;
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_called_instance_2;
PyObject *tmp_args_element_value_13;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_desc);
tmp_called_instance_2 = local_vars_clr_loader$mono$$$function__3__get_callable.var_desc;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_image);
tmp_args_element_value_13 = local_vars_clr_loader$mono$$$function__3__get_callable.var_image;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 70;
tmp_assign_source_6 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_2, mod_consts.const_str_plain_search, tmp_args_element_value_13);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 70;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__3__get_callable.var_method == NULL);
local_vars_clr_loader$mono$$$function__3__get_callable.var_method = tmp_assign_source_6;
}
{
PyObject *tmp_called_value_9;
PyObject *tmp_call_result_3;
PyObject *tmp_args_element_value_14;
PyObject *tmp_args_element_value_15;
PyObject *tmp_string_concat_values_2;
PyObject *tmp_tuple_element_2;
tmp_called_value_9 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_9 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 71;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_9);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_method);
tmp_args_element_value_14 = local_vars_clr_loader$mono$$$function__3__get_callable.var_method;
tmp_tuple_element_2 = mod_consts.const_str_digest_2bb4f806291f3068bf9f68fd6bc7ac65;
tmp_string_concat_values_2 = MAKE_TUPLE_EMPTY(tstate, 5);
{
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyObject *tmp_format_value_3;
PyObject *tmp_format_spec_3;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 0, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_typename);
tmp_format_value_2 = local_vars_clr_loader$mono$$$function__3__get_callable.par_typename;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_2 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_string_concat_values_2, 1, tmp_tuple_element_2);
tmp_tuple_element_2 = const_str_dot;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 2, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_function);
tmp_format_value_3 = local_vars_clr_loader$mono$$$function__3__get_callable.par_function;
tmp_format_spec_3 = const_str_empty;
tmp_tuple_element_2 = BUILTIN_FORMAT(tstate, tmp_format_value_3, tmp_format_spec_3);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_string_concat_values_2, 3, tmp_tuple_element_2);
tmp_tuple_element_2 = mod_consts.const_str_digest_3055bc35c05017e161bc80cef6a043dd;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 4, tmp_tuple_element_2);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_called_value_9);
Py_DECREF(tmp_string_concat_values_2);
goto frame_exception_exit_1;
}
tmp_args_element_value_15 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_2);
CHECK_OBJECT(tmp_string_concat_values_2);
Py_DECREF(tmp_string_concat_values_2);
assert(!(tmp_args_element_value_15 == NULL));
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 71;
{
    PyObject *call_args[] = {tmp_args_element_value_14, tmp_args_element_value_15};
    tmp_call_result_3 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_9, call_args);
}

CHECK_OBJECT(tmp_called_value_9);
Py_DECREF(tmp_called_value_9);
CHECK_OBJECT(tmp_args_element_value_15);
Py_DECREF(tmp_args_element_value_15);
if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 71;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}
{
PyObject *tmp_called_value_10;
PyObject *tmp_args_element_value_16;
tmp_called_value_10 = module_var_accessor_clr_loader$mono$MonoMethod$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_10 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 75;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_method);
tmp_args_element_value_16 = local_vars_clr_loader$mono$$$function__3__get_callable.var_method;
frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame.f_lineno = 75;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_10, tmp_args_element_value_16);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__3__get_callable);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__3__get_callable);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__3__get_callable, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__3__get_callable->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__3__get_callable, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__3__get_callable_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__3__get_callable) = local_vars_clr_loader$mono$$$function__3__get_callable;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__3__get_callable,
    type_description_oooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__3__get_callable);

assertFrameObject(frame_frame_clr_loader$mono$$$function__3__get_callable);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_image);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_image);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_image);
local_vars_clr_loader$mono$$$function__3__get_callable.var_image = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_desc);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_desc);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_desc);
local_vars_clr_loader$mono$$$function__3__get_callable.var_desc = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_method);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.var_method);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_method);
local_vars_clr_loader$mono$$$function__3__get_callable.var_method = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path);
local_vars_clr_loader$mono$$$function__3__get_callable.par_assembly_path = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly);
local_vars_clr_loader$mono$$$function__3__get_callable.var_assembly = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_image);
local_vars_clr_loader$mono$$$function__3__get_callable.var_image = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_desc);
local_vars_clr_loader$mono$$$function__3__get_callable.var_desc = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__3__get_callable.var_method);
local_vars_clr_loader$mono$$$function__3__get_callable.var_method = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_typename);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_typename);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_function);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_function);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_typename);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_typename);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__3__get_callable.par_function);
Py_DECREF(local_vars_clr_loader$mono$$$function__3__get_callable.par_function);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__5_info_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__5_info(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__5_info_locals local_vars_clr_loader$mono$$$function__5_info;
local_vars_clr_loader$mono$$$function__5_info.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__5_info;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__5_info = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__5_info;

cache_claim_frame_frame_clr_loader$mono$$$function__5_info = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__5_info, &frame_frame_clr_loader$mono$$$function__5_info);

if (cache_claim_frame_frame_clr_loader$mono$$$function__5_info == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__5_info = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__5_info), NULL);
} else if (frame_frame_clr_loader$mono$$$function__5_info == NULL) {
    frame_frame_clr_loader$mono$$$function__5_info = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__5_info), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__5_info, frame_frame_clr_loader$mono$$$function__5_info);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__5_info);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__5_info) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_kw_call_value_1_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_kw_call_value_2_1;
PyObject *tmp_kw_call_value_3_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_kw_call_value_4_1;
tmp_called_value_1 = module_var_accessor_clr_loader$mono$RuntimeInfo$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 78;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_1);
tmp_kw_call_value_0_1 = mod_consts.const_str_plain_Mono;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__5_info.par_self);
tmp_expression_value_1 = local_vars_clr_loader$mono$$$function__5_info.par_self;
tmp_kw_call_value_1_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__version);
if (tmp_kw_call_value_1_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 80;
    goto frame_exception_exit_1;
}
tmp_kw_call_value_2_1 = Py_True;
tmp_cmp_expr_left_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_kw_call_value_1_1);

exception_lineno = 82;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_kw_call_value_3_1 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? Py_True : Py_False;
tmp_kw_call_value_4_1 = MAKE_DICT_EMPTY(tstate);
frame_frame_clr_loader$mono$$$function__5_info->m_frame.f_lineno = 78;
{
    PyObject *kw_values[5] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1, tmp_kw_call_value_2_1, tmp_kw_call_value_3_1, tmp_kw_call_value_4_1};

    tmp_return_value = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_1, kw_values, mod_consts.const_tuple_6f9e4098ece5eea8760444ed85a1a7e9_tuple);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_kw_call_value_1_1);
Py_DECREF(tmp_kw_call_value_1_1);
CHECK_OBJECT(tmp_kw_call_value_4_1);
Py_DECREF(tmp_kw_call_value_4_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 78;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__5_info);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__5_info);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__5_info, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__5_info->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__5_info, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__5_info_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__5_info) = local_vars_clr_loader$mono$$$function__5_info;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__5_info,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__5_info);

assertFrameObject(frame_frame_clr_loader$mono$$$function__5_info);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__5_info.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__5_info.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__5_info.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__5_info.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__9___init___locals {
PyObject *par_self;
PyObject *par_typename;
PyObject *par_function;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__9___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__9___init___locals local_vars_clr_loader$mono$$$function__9___init__;
local_vars_clr_loader$mono$$$function__9___init__.par_self = python_pars[0];
local_vars_clr_loader$mono$$$function__9___init__.par_typename = python_pars[1];
local_vars_clr_loader$mono$$$function__9___init__.par_function = python_pars[2];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__9___init__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__9___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__9___init__;

cache_claim_frame_frame_clr_loader$mono$$$function__9___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__9___init__, &frame_frame_clr_loader$mono$$$function__9___init__);

if (cache_claim_frame_frame_clr_loader$mono$$$function__9___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__9___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__9___init__), NULL);
} else if (frame_frame_clr_loader$mono$$$function__9___init__ == NULL) {
    frame_frame_clr_loader$mono$$$function__9___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__9___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__9___init__, frame_frame_clr_loader$mono$$$function__9___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__9___init__);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__9___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_typename);
tmp_format_value_1 = local_vars_clr_loader$mono$$$function__9___init__.par_typename;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 94;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_chr_58;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_function);
tmp_format_value_2 = local_vars_clr_loader$mono$$$function__9___init__.par_function;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 94;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_ass_attr_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_ass_attr_value_1 == NULL));
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_self);
tmp_ass_attr_target_1 = local_vars_clr_loader$mono$$$function__9___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__desc, tmp_ass_attr_value_1);
CHECK_OBJECT(tmp_ass_attr_value_1);
Py_DECREF(tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 94;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_2;
PyObject *tmp_ass_attr_target_2;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 95;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_mono_method_desc_new);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 95;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_self);
tmp_expression_value_3 = local_vars_clr_loader$mono$$$function__9___init__.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__desc);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 96;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_encode);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 96;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__9___init__->m_frame.f_lineno = 96;
tmp_args_element_value_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_2, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 96;
    goto frame_exception_exit_1;
}
tmp_args_element_value_2 = const_int_pos_1;
frame_frame_clr_loader$mono$$$function__9___init__->m_frame.f_lineno = 95;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_ass_attr_value_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_ass_attr_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 95;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_self);
tmp_ass_attr_target_2 = local_vars_clr_loader$mono$$$function__9___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain__ptr, tmp_ass_attr_value_2);
CHECK_OBJECT(tmp_ass_attr_value_2);
Py_DECREF(tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 95;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__9___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__9___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__9___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__9___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__9___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__9___init__) = local_vars_clr_loader$mono$$$function__9___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__9___init__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__9___init__);

assertFrameObject(frame_frame_clr_loader$mono$$$function__9___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__9___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_typename);
Py_DECREF(local_vars_clr_loader$mono$$$function__9___init__.par_typename);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_function);
Py_DECREF(local_vars_clr_loader$mono$$$function__9___init__.par_function);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__9___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_typename);
Py_DECREF(local_vars_clr_loader$mono$$$function__9___init__.par_typename);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__9___init__.par_function);
Py_DECREF(local_vars_clr_loader$mono$$$function__9___init__.par_function);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__11_search_locals {
PyObject *par_self;
PyObject *par_image;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__11_search(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__11_search_locals local_vars_clr_loader$mono$$$function__11_search;
local_vars_clr_loader$mono$$$function__11_search.par_self = python_pars[0];
local_vars_clr_loader$mono$$$function__11_search.par_image = python_pars[1];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__11_search;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__11_search = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__11_search;

cache_claim_frame_frame_clr_loader$mono$$$function__11_search = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__11_search, &frame_frame_clr_loader$mono$$$function__11_search);

if (cache_claim_frame_frame_clr_loader$mono$$$function__11_search == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__11_search = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__11_search), NULL);
} else if (frame_frame_clr_loader$mono$$$function__11_search == NULL) {
    frame_frame_clr_loader$mono$$$function__11_search = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__11_search), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__11_search, frame_frame_clr_loader$mono$$$function__11_search);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__11_search);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__11_search) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_2;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 101;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_mono_method_desc_search_in_image);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 101;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__11_search.par_self);
tmp_expression_value_2 = local_vars_clr_loader$mono$$$function__11_search.par_self;
tmp_args_element_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__ptr);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 101;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__11_search.par_image);
tmp_args_element_value_2 = local_vars_clr_loader$mono$$$function__11_search.par_image;
frame_frame_clr_loader$mono$$$function__11_search->m_frame.f_lineno = 101;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_return_value = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 101;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__11_search);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__11_search);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__11_search, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__11_search->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__11_search, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__11_search_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__11_search) = local_vars_clr_loader$mono$$$function__11_search;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__11_search,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__11_search);

assertFrameObject(frame_frame_clr_loader$mono$$$function__11_search);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__11_search.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__11_search.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__11_search.par_image);
Py_DECREF(local_vars_clr_loader$mono$$$function__11_search.par_image);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__11_search.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__11_search.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__11_search.par_image);
Py_DECREF(local_vars_clr_loader$mono$$$function__11_search.par_image);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__13___del___locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__13___del__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__13___del___locals local_vars_clr_loader$mono$$$function__13___del__;
local_vars_clr_loader$mono$$$function__13___del__.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__13___del__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__13___del__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__13___del__;

cache_claim_frame_frame_clr_loader$mono$$$function__13___del__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__13___del__, &frame_frame_clr_loader$mono$$$function__13___del__);

if (cache_claim_frame_frame_clr_loader$mono$$$function__13___del__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__13___del__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__13___del__), NULL);
} else if (frame_frame_clr_loader$mono$$$function__13___del__ == NULL) {
    frame_frame_clr_loader$mono$$$function__13___del__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__13___del__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__13___del__, frame_frame_clr_loader$mono$$$function__13___del__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__13___del__);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__13___del__) == 2);

{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_mvar_value_1;
int tmp_truth_name_1;
tmp_mvar_value_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_mvar_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 104;
    goto frame_exception_exit_1;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_mvar_value_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 104;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_expression_value_2;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 105;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_mono_method_desc_free);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 105;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__13___del__.par_self);
tmp_expression_value_2 = local_vars_clr_loader$mono$$$function__13___del__.par_self;
tmp_args_element_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__ptr);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 105;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__13___del__->m_frame.f_lineno = 105;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 105;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__13___del__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__13___del__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__13___del__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__13___del__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__13___del___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__13___del__) = local_vars_clr_loader$mono$$$function__13___del__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__13___del__,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__13___del__);

assertFrameObject(frame_frame_clr_loader$mono$$$function__13___del__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__13___del__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__13___del__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__13___del__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__13___del__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__14___init___locals {
PyObject *par_self;
PyObject *par_ptr;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__14___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__14___init___locals local_vars_clr_loader$mono$$$function__14___init__;
local_vars_clr_loader$mono$$$function__14___init__.par_self = python_pars[0];
local_vars_clr_loader$mono$$$function__14___init__.par_ptr = python_pars[1];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__14___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__14___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__14___init__;

cache_claim_frame_frame_clr_loader$mono$$$function__14___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__14___init__, &frame_frame_clr_loader$mono$$$function__14___init__);

if (cache_claim_frame_frame_clr_loader$mono$$$function__14___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__14___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__14___init__), NULL);
} else if (frame_frame_clr_loader$mono$$$function__14___init__ == NULL) {
    frame_frame_clr_loader$mono$$$function__14___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__14___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__14___init__, frame_frame_clr_loader$mono$$$function__14___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__14___init__);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__14___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__14___init__.par_ptr);
tmp_ass_attr_value_1 = local_vars_clr_loader$mono$$$function__14___init__.par_ptr;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__14___init__.par_self);
tmp_ass_attr_target_1 = local_vars_clr_loader$mono$$$function__14___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__ptr, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 110;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__14___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__14___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__14___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__14___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__14___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__14___init__) = local_vars_clr_loader$mono$$$function__14___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__14___init__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__14___init__);

assertFrameObject(frame_frame_clr_loader$mono$$$function__14___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__14___init__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__14___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__14___init__.par_ptr);
Py_DECREF(local_vars_clr_loader$mono$$$function__14___init__.par_ptr);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__14___init__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__14___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__14___init__.par_ptr);
Py_DECREF(local_vars_clr_loader$mono$$$function__14___init__.par_ptr);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__15___call___locals {
PyObject *par_self;
PyObject *par_ptr;
PyObject *par_size;
PyObject *var_exception;
PyObject *var_params;
PyObject *var_ptr_ptr;
PyObject *var_size_ptr;
PyObject *var_res;
PyObject *var_unboxed;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__15___call__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__15___call___locals local_vars_clr_loader$mono$$$function__15___call__;
local_vars_clr_loader$mono$$$function__15___call__.par_self = python_pars[0];
local_vars_clr_loader$mono$$$function__15___call__.par_ptr = python_pars[1];
local_vars_clr_loader$mono$$$function__15___call__.par_size = python_pars[2];
local_vars_clr_loader$mono$$$function__15___call__.var_exception = NULL;
local_vars_clr_loader$mono$$$function__15___call__.var_params = NULL;
local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr = NULL;
local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr = NULL;
local_vars_clr_loader$mono$$$function__15___call__.var_res = NULL;
local_vars_clr_loader$mono$$$function__15___call__.var_unboxed = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__15___call__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__15___call__ = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__15___call__;

cache_claim_frame_frame_clr_loader$mono$$$function__15___call__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__15___call__, &frame_frame_clr_loader$mono$$$function__15___call__);

if (cache_claim_frame_frame_clr_loader$mono$$$function__15___call__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__15___call__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__15___call__), NULL);
} else if (frame_frame_clr_loader$mono$$$function__15___call__ == NULL) {
    frame_frame_clr_loader$mono$$$function__15___call__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__15___call__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__15___call__, frame_frame_clr_loader$mono$$$function__15___call__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__15___call__);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__15___call__) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
tmp_called_instance_1 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 113;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 113;
tmp_assign_source_1 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_1,
    mod_consts.const_str_plain_new,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_digest_9379d057b4e8a99a954f4550b7413bf0_tuple, 0)
);

if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 113;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__15___call__.var_exception == NULL);
local_vars_clr_loader$mono$$$function__15___call__.var_exception = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_instance_2;
tmp_called_instance_2 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 114;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 114;
tmp_assign_source_2 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_2,
    mod_consts.const_str_plain_new,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_digest_90e84c66247c1b17ef419a9037ce91ff_tuple, 0)
);

if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 114;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__15___call__.var_params == NULL);
local_vars_clr_loader$mono$$$function__15___call__.var_params = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_called_instance_3;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
tmp_called_instance_3 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 117;
    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = mod_consts.const_str_digest_2aa9969a1b765b1ddd26584f9558bb7b;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_ptr);
tmp_args_element_value_2 = local_vars_clr_loader$mono$$$function__15___call__.par_ptr;
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 117;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_assign_source_3 = CALL_METHOD_WITH_ARGS2(
        tstate,
        tmp_called_instance_3,
        mod_consts.const_str_plain_new,
        call_args
    );
}

if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 117;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr == NULL);
local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr = tmp_assign_source_3;
}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_instance_4;
PyObject *tmp_args_element_value_3;
PyObject *tmp_args_element_value_4;
tmp_called_instance_4 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 118;
    goto frame_exception_exit_1;
}
tmp_args_element_value_3 = mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_size);
tmp_args_element_value_4 = local_vars_clr_loader$mono$$$function__15___call__.par_size;
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 118;
{
    PyObject *call_args[] = {tmp_args_element_value_3, tmp_args_element_value_4};
    tmp_assign_source_4 = CALL_METHOD_WITH_ARGS2(
        tstate,
        tmp_called_instance_4,
        mod_consts.const_str_plain_new,
        call_args
    );
}

if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 118;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr == NULL);
local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr = tmp_assign_source_4;
}
{
PyObject *tmp_ass_subvalue_1;
PyObject *tmp_ass_subscribed_1;
PyObject *tmp_ass_subscript_1;
int tmp_ass_subscript_res_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr);
tmp_ass_subvalue_1 = local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_params);
tmp_ass_subscribed_1 = local_vars_clr_loader$mono$$$function__15___call__.var_params;
tmp_ass_subscript_1 = const_int_0;
tmp_ass_subscript_res_1 = SET_SUBSCRIPT_CONST(tstate, tmp_ass_subscribed_1, tmp_ass_subscript_1, 0, tmp_ass_subvalue_1);
if (tmp_ass_subscript_res_1 == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 120;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_subvalue_2;
PyObject *tmp_ass_subscribed_2;
PyObject *tmp_ass_subscript_2;
int tmp_ass_subscript_res_2;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr);
tmp_ass_subvalue_2 = local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_params);
tmp_ass_subscribed_2 = local_vars_clr_loader$mono$$$function__15___call__.var_params;
tmp_ass_subscript_2 = const_int_pos_1;
tmp_ass_subscript_res_2 = SET_SUBSCRIPT_CONST(tstate, tmp_ass_subscribed_2, tmp_ass_subscript_2, 1, tmp_ass_subvalue_2);
if (tmp_ass_subscript_res_2 == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 121;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_5;
PyObject *tmp_expression_value_2;
PyObject *tmp_args_element_value_6;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_7;
PyObject *tmp_args_element_value_8;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 123;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_mono_runtime_invoke);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 123;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_self);
tmp_expression_value_2 = local_vars_clr_loader$mono$$$function__15___call__.par_self;
tmp_args_element_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__ptr);
if (tmp_args_element_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 123;
    goto frame_exception_exit_1;
}
tmp_expression_value_3 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_5);

exception_lineno = 123;
    goto frame_exception_exit_1;
}
tmp_args_element_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_NULL);
if (tmp_args_element_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_5);

exception_lineno = 123;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_params);
tmp_args_element_value_7 = local_vars_clr_loader$mono$$$function__15___call__.var_params;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_exception);
tmp_args_element_value_8 = local_vars_clr_loader$mono$$$function__15___call__.var_exception;
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 123;
{
    PyObject *call_args[] = {tmp_args_element_value_5, tmp_args_element_value_6, tmp_args_element_value_7, tmp_args_element_value_8};
    tmp_assign_source_5 = CALL_FUNCTION_WITH_ARGS4(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
CHECK_OBJECT(tmp_args_element_value_6);
Py_DECREF(tmp_args_element_value_6);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 123;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__15___call__.var_res == NULL);
local_vars_clr_loader$mono$$$function__15___call__.var_res = tmp_assign_source_5;
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_9;
PyObject *tmp_args_element_value_10;
tmp_called_value_2 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 124;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_res);
tmp_args_element_value_9 = local_vars_clr_loader$mono$$$function__15___call__.var_res;
tmp_args_element_value_10 = mod_consts.const_str_digest_cf3f8b81d312b0e17eb1ee548ce42db4;
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 124;
{
    PyObject *call_args[] = {tmp_args_element_value_9, tmp_args_element_value_10};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 124;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_args_element_value_11;
PyObject *tmp_args_element_value_12;
PyObject *tmp_called_instance_5;
PyObject *tmp_args_element_value_13;
tmp_expression_value_4 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 126;
    goto frame_exception_exit_1;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_cast);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 126;
    goto frame_exception_exit_1;
}
tmp_args_element_value_11 = mod_consts.const_str_digest_1a377d4254b880f2670f15f436d3a17d;
tmp_called_instance_5 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_3);

exception_lineno = 126;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_res);
tmp_args_element_value_13 = local_vars_clr_loader$mono$$$function__15___call__.var_res;
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 126;
tmp_args_element_value_12 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_5, mod_consts.const_str_plain_mono_object_unbox, tmp_args_element_value_13);
if (tmp_args_element_value_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 126;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 126;
{
    PyObject *call_args[] = {tmp_args_element_value_11, tmp_args_element_value_12};
    tmp_assign_source_6 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_3, call_args);
}

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_12);
Py_DECREF(tmp_args_element_value_12);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 126;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed == NULL);
local_vars_clr_loader$mono$$$function__15___call__.var_unboxed = tmp_assign_source_6;
}
{
PyObject *tmp_called_value_4;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_14;
PyObject *tmp_args_element_value_15;
tmp_called_value_4 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 127;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed);
tmp_args_element_value_14 = local_vars_clr_loader$mono$$$function__15___call__.var_unboxed;
tmp_args_element_value_15 = mod_consts.const_str_digest_40f34b04ee724a7f3c4e02cf1e8c0062;
frame_frame_clr_loader$mono$$$function__15___call__->m_frame.f_lineno = 127;
{
    PyObject *call_args[] = {tmp_args_element_value_14, tmp_args_element_value_15};
    tmp_call_result_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_4, call_args);
}

if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 127;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
{
PyObject *tmp_expression_value_5;
PyObject *tmp_subscript_value_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed);
tmp_expression_value_5 = local_vars_clr_loader$mono$$$function__15___call__.var_unboxed;
tmp_subscript_value_1 = const_int_0;
tmp_return_value = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_5, tmp_subscript_value_1, 0);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 129;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__15___call__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__15___call__);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__15___call__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__15___call__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__15___call__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__15___call___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__15___call__) = local_vars_clr_loader$mono$$$function__15___call__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__15___call__,
    type_description_ooooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__15___call__);

assertFrameObject(frame_frame_clr_loader$mono$$$function__15___call__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_exception);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_exception);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.var_exception);
local_vars_clr_loader$mono$$$function__15___call__.var_exception = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_params);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_params);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.var_params);
local_vars_clr_loader$mono$$$function__15___call__.var_params = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr);
local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr);
local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_res);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_res);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.var_res);
local_vars_clr_loader$mono$$$function__15___call__.var_res = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed);
local_vars_clr_loader$mono$$$function__15___call__.var_unboxed = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$mono$$$function__15___call__.var_exception);
local_vars_clr_loader$mono$$$function__15___call__.var_exception = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__15___call__.var_params);
local_vars_clr_loader$mono$$$function__15___call__.var_params = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr);
local_vars_clr_loader$mono$$$function__15___call__.var_ptr_ptr = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr);
local_vars_clr_loader$mono$$$function__15___call__.var_size_ptr = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__15___call__.var_res);
local_vars_clr_loader$mono$$$function__15___call__.var_res = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__15___call__.var_unboxed);
local_vars_clr_loader$mono$$$function__15___call__.var_unboxed = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_ptr);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.par_ptr);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_size);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.par_size);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_self);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.par_self);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_ptr);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.par_ptr);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__15___call__.par_size);
Py_DECREF(local_vars_clr_loader$mono$$$function__15___call__.par_size);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$mono$$$function__16_initialize_locals {
PyObject *par_libmono;
PyObject *par_debug;
PyObject *par_jit_options;
PyObject *par_config_file;
PyObject *par_global_config_file;
PyObject *par_assembly_dir;
PyObject *par_config_dir;
PyObject *par_set_signal_chaining;
PyObject *par_trace_mask;
PyObject *par_trace_level;
PyObject *var_global_encoded;
PyObject *var_config_encoded;
PyObject *var_options;
PyObject *var_build;
PyObject *var_ver_str;
PyObject *var_ver;
PyObject *var_major;
PyObject *var_minor;
PyObject *var_warnings;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__16_initialize(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__16_initialize_locals local_vars_clr_loader$mono$$$function__16_initialize;
local_vars_clr_loader$mono$$$function__16_initialize.par_libmono = python_pars[0];
local_vars_clr_loader$mono$$$function__16_initialize.par_debug = python_pars[1];
local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options = python_pars[2];
local_vars_clr_loader$mono$$$function__16_initialize.par_config_file = python_pars[3];
local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file = python_pars[4];
local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir = python_pars[5];
local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir = python_pars[6];
local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining = python_pars[7];
local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask = python_pars[8];
local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level = python_pars[9];
local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_options = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_build = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_ver = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_major = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_minor = NULL;
local_vars_clr_loader$mono$$$function__16_initialize.var_warnings = NULL;
PyObject *outline_0_var_o = NULL;
PyObject *tmp_listcomp_1__$0 = NULL;
PyObject *tmp_listcomp_1__contraction = NULL;
PyObject *tmp_listcomp_1__iter_value_0 = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__16_initialize;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__16_initialize = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__16_initialize;

cache_claim_frame_frame_clr_loader$mono$$$function__16_initialize = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__16_initialize, &frame_frame_clr_loader$mono$$$function__16_initialize);

if (cache_claim_frame_frame_clr_loader$mono$$$function__16_initialize == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__16_initialize = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__16_initialize), NULL);
} else if (frame_frame_clr_loader$mono$$$function__16_initialize == NULL) {
    frame_frame_clr_loader$mono$$$function__16_initialize = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__16_initialize), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__16_initialize, frame_frame_clr_loader$mono$$$function__16_initialize);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__16_initialize);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__16_initialize) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 145;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? true : false;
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
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$mono$load_mono$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 146;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_libmono);
tmp_args_element_value_1 = local_vars_clr_loader$mono$$$function__16_initialize.par_libmono;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 146;
tmp_assign_source_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 146;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO, tmp_assign_source_1);
}
{
bool tmp_condition_result_2;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask);
tmp_cmp_expr_left_2 = local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask;
tmp_cmp_expr_right_2 = Py_None;
tmp_condition_result_2 = (tmp_cmp_expr_left_2 != tmp_cmp_expr_right_2) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_2;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$_MONO$infallible(tstate);
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_mono_trace_set_mask_string);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 149;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask);
tmp_expression_value_2 = local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask;
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_encode);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 149;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 149;
tmp_args_element_value_2 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_3, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 149;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 149;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 149;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
branch_no_2:;
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_3;
PyObject *tmp_cmp_expr_right_3;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level);
tmp_cmp_expr_left_3 = local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level;
tmp_cmp_expr_right_3 = Py_None;
tmp_condition_result_3 = (tmp_cmp_expr_left_3 != tmp_cmp_expr_right_3) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_3;
PyObject *tmp_called_value_5;
PyObject *tmp_expression_value_4;
tmp_expression_value_3 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 152;
    goto frame_exception_exit_1;
}
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_mono_trace_set_level_string);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 152;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level);
tmp_expression_value_4 = local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level;
tmp_called_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_encode);
if (tmp_called_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_4);

exception_lineno = 152;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 152;
tmp_args_element_value_3 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_5, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_5);
Py_DECREF(tmp_called_value_5);
if (tmp_args_element_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_4);

exception_lineno = 152;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 152;
tmp_call_result_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_3);
CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 152;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
branch_no_3:;
{
bool tmp_condition_result_4;
int tmp_and_left_truth_1;
bool tmp_and_left_value_1;
bool tmp_and_right_value_1;
PyObject *tmp_cmp_expr_left_4;
PyObject *tmp_cmp_expr_right_4;
PyObject *tmp_cmp_expr_left_5;
PyObject *tmp_cmp_expr_right_5;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir);
tmp_cmp_expr_left_4 = local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir;
tmp_cmp_expr_right_4 = Py_None;
tmp_and_left_value_1 = (tmp_cmp_expr_left_4 != tmp_cmp_expr_right_4) ? true : false;
tmp_and_left_truth_1 = tmp_and_left_value_1 != false ? 1 : 0;
if (tmp_and_left_truth_1 == 1) {
    goto and_right_1;
} else {
    goto and_left_1;
}
and_right_1:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir);
tmp_cmp_expr_left_5 = local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir;
tmp_cmp_expr_right_5 = Py_None;
tmp_and_right_value_1 = (tmp_cmp_expr_left_5 != tmp_cmp_expr_right_5) ? true : false;
tmp_condition_result_4 = tmp_and_right_value_1;
goto and_end_1;
and_left_1:;
tmp_condition_result_4 = tmp_and_left_value_1;
and_end_1:;
if (tmp_condition_result_4 != false) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_called_value_6;
PyObject *tmp_expression_value_5;
PyObject *tmp_call_result_3;
PyObject *tmp_args_element_value_4;
PyObject *tmp_called_value_7;
PyObject *tmp_expression_value_6;
PyObject *tmp_called_value_8;
PyObject *tmp_args_element_value_5;
PyObject *tmp_args_element_value_6;
PyObject *tmp_called_value_9;
PyObject *tmp_expression_value_7;
PyObject *tmp_called_value_10;
PyObject *tmp_args_element_value_7;
tmp_expression_value_5 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 155;
    goto frame_exception_exit_1;
}
tmp_called_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_mono_set_dirs);
if (tmp_called_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 155;
    goto frame_exception_exit_1;
}
tmp_called_value_8 = module_var_accessor_clr_loader$mono$path_as_string$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_6);

exception_lineno = 156;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir);
tmp_args_element_value_5 = local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 156;
tmp_expression_value_6 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_8, tmp_args_element_value_5);
if (tmp_expression_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);

exception_lineno = 156;
    goto frame_exception_exit_1;
}
tmp_called_value_7 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_encode);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_called_value_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);

exception_lineno = 156;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 156;
tmp_args_element_value_4 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_7, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_7);
Py_DECREF(tmp_called_value_7);
if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);

exception_lineno = 156;
    goto frame_exception_exit_1;
}
tmp_called_value_10 = module_var_accessor_clr_loader$mono$path_as_string$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_10 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_6);
Py_DECREF(tmp_args_element_value_4);

exception_lineno = 157;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir);
tmp_args_element_value_7 = local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 157;
tmp_expression_value_7 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_10, tmp_args_element_value_7);
if (tmp_expression_value_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);
Py_DECREF(tmp_args_element_value_4);

exception_lineno = 157;
    goto frame_exception_exit_1;
}
tmp_called_value_9 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain_encode);
CHECK_OBJECT(tmp_expression_value_7);
Py_DECREF(tmp_expression_value_7);
if (tmp_called_value_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);
Py_DECREF(tmp_args_element_value_4);

exception_lineno = 157;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 157;
tmp_args_element_value_6 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_9, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_9);
Py_DECREF(tmp_called_value_9);
if (tmp_args_element_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);
Py_DECREF(tmp_args_element_value_4);

exception_lineno = 157;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 155;
{
    PyObject *call_args[] = {tmp_args_element_value_4, tmp_args_element_value_6};
    tmp_call_result_3 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_6, call_args);
}

CHECK_OBJECT(tmp_called_value_6);
Py_DECREF(tmp_called_value_6);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
CHECK_OBJECT(tmp_args_element_value_6);
Py_DECREF(tmp_args_element_value_6);
if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 155;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}
branch_no_4:;
{
PyObject *tmp_assign_source_2;
int tmp_or_left_truth_1;
PyObject *tmp_or_left_value_1;
PyObject *tmp_or_right_value_1;
PyObject *tmp_expression_value_8;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file);
tmp_or_left_value_1 = local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file;
tmp_or_left_truth_1 = CHECK_IF_TRUE(tmp_or_left_value_1);
if (tmp_or_left_truth_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto frame_exception_exit_1;
}
if (tmp_or_left_truth_1 == 1) {
    goto or_left_1;
} else {
    goto or_right_1;
}
or_right_1:;
tmp_expression_value_8 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 161;
    goto frame_exception_exit_1;
}
tmp_or_right_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, mod_consts.const_str_plain_NULL);
if (tmp_or_right_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto frame_exception_exit_1;
}
tmp_assign_source_2 = tmp_or_right_value_1;
goto or_end_1;
or_left_1:;
Py_INCREF(tmp_or_left_value_1);
tmp_assign_source_2 = tmp_or_left_value_1;
or_end_1:;
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded = tmp_assign_source_2;
}
{
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_4;
PyObject *tmp_args_element_value_8;
tmp_called_instance_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 162;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded);
tmp_args_element_value_8 = local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 162;
tmp_call_result_4 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_mono_config_parse, tmp_args_element_value_8);
if (tmp_call_result_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 162;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_4);
Py_DECREF(tmp_call_result_4);
}
{
bool tmp_condition_result_5;
PyObject *tmp_cmp_expr_left_6;
PyObject *tmp_cmp_expr_right_6;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
tmp_cmp_expr_left_6 = local_vars_clr_loader$mono$$$function__16_initialize.par_config_file;
tmp_cmp_expr_right_6 = Py_None;
tmp_condition_result_5 = (tmp_cmp_expr_left_6 == tmp_cmp_expr_right_6) ? true : false;
if (tmp_condition_result_5 != false) {
    goto branch_yes_5;
} else {
    goto branch_no_5;
}
}
branch_yes_5:;
{
PyObject *tmp_assign_source_3;
tmp_assign_source_3 = const_str_empty;
{
    PyObject *old = local_vars_clr_loader$mono$$$function__16_initialize.par_config_file;
    assert(old != NULL);
    local_vars_clr_loader$mono$$$function__16_initialize.par_config_file = tmp_assign_source_3;
    Py_INCREF(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
    Py_DECREF(old);
}

}
branch_no_5:;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_value_11;
PyObject *tmp_expression_value_9;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
tmp_expression_value_9 = local_vars_clr_loader$mono$$$function__16_initialize.par_config_file;
tmp_called_value_11 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_9, mod_consts.const_str_plain_encode);
if (tmp_called_value_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 169;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 169;
tmp_assign_source_4 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_11, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_11);
Py_DECREF(tmp_called_value_11);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 169;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded = tmp_assign_source_4;
}
{
nuitka_bool tmp_condition_result_6;
int tmp_truth_name_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
tmp_truth_name_1 = CHECK_IF_TRUE(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 171;
    goto frame_exception_exit_1;
}
tmp_condition_result_6 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_6 == NUITKA_BOOL_TRUE) {
    goto branch_yes_6;
} else {
    goto branch_no_6;
}
}
branch_yes_6:;
{
PyObject *tmp_assign_source_5;
{
PyObject *tmp_assign_source_6;
PyObject *tmp_iter_arg_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
tmp_iter_arg_1 = local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options;
tmp_assign_source_6 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 172;
    goto try_except_handler_2;
}
assert(tmp_listcomp_1__$0 == NULL);
tmp_listcomp_1__$0 = tmp_assign_source_6;
}
{
PyObject *tmp_assign_source_7;
tmp_assign_source_7 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_1__contraction == NULL);
tmp_listcomp_1__contraction = tmp_assign_source_7;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_8;
CHECK_OBJECT(tmp_listcomp_1__$0);
tmp_next_source_1 = tmp_listcomp_1__$0;
tmp_assign_source_8 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_8 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_1 = 172;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = tmp_listcomp_1__iter_value_0;
    tmp_listcomp_1__iter_value_0 = tmp_assign_source_8;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_9;
CHECK_OBJECT(tmp_listcomp_1__iter_value_0);
tmp_assign_source_9 = tmp_listcomp_1__iter_value_0;
{
    PyObject *old = outline_0_var_o;
    outline_0_var_o = tmp_assign_source_9;
    Py_INCREF(outline_0_var_o);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_append_list_1;
PyObject *tmp_append_value_1;
PyObject *tmp_called_value_12;
PyObject *tmp_expression_value_10;
PyObject *tmp_args_element_value_9;
PyObject *tmp_args_element_value_10;
PyObject *tmp_called_value_13;
PyObject *tmp_expression_value_11;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_append_list_1 = tmp_listcomp_1__contraction;
tmp_expression_value_10 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_10 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 172;
    goto try_except_handler_3;
}
tmp_called_value_12 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_10, mod_consts.const_str_plain_new);
if (tmp_called_value_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 172;
    goto try_except_handler_3;
}
tmp_args_element_value_9 = mod_consts.const_str_digest_c561652c58984ec0e9541542aa405594;
CHECK_OBJECT(outline_0_var_o);
tmp_expression_value_11 = outline_0_var_o;
tmp_called_value_13 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_11, mod_consts.const_str_plain_encode);
if (tmp_called_value_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_12);

exception_lineno_1 = 172;
    goto try_except_handler_3;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 172;
tmp_args_element_value_10 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_13, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_13);
Py_DECREF(tmp_called_value_13);
if (tmp_args_element_value_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_12);

exception_lineno_1 = 172;
    goto try_except_handler_3;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 172;
{
    PyObject *call_args[] = {tmp_args_element_value_9, tmp_args_element_value_10};
    tmp_append_value_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_12, call_args);
}

CHECK_OBJECT(tmp_called_value_12);
Py_DECREF(tmp_called_value_12);
CHECK_OBJECT(tmp_args_element_value_10);
Py_DECREF(tmp_args_element_value_10);
if (tmp_append_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 172;
    goto try_except_handler_3;
}
tmp_result = LIST_APPEND1(tmp_append_list_1, tmp_append_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 172;
    goto try_except_handler_3;
}
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 172;
    goto try_except_handler_3;
}
goto loop_start_1;
loop_end_1:;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_assign_source_5 = tmp_listcomp_1__contraction;
Py_INCREF(tmp_assign_source_5);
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
Py_XDECREF(outline_0_var_o);
outline_0_var_o = NULL;
goto outline_result_1;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_0_var_o);
outline_0_var_o = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto frame_exception_exit_1;
outline_result_1:;
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_options == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_options = tmp_assign_source_5;
}
{
PyObject *tmp_called_value_14;
PyObject *tmp_expression_value_12;
PyObject *tmp_call_result_5;
PyObject *tmp_args_element_value_11;
PyObject *tmp_len_arg_1;
PyObject *tmp_args_element_value_12;
tmp_expression_value_12 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_12 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 173;
    goto frame_exception_exit_1;
}
tmp_called_value_14 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_12, mod_consts.const_str_plain_mono_jit_parse_options);
if (tmp_called_value_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 173;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_options);
tmp_len_arg_1 = local_vars_clr_loader$mono$$$function__16_initialize.var_options;
tmp_args_element_value_11 = BUILTIN_LEN(tstate, tmp_len_arg_1);
if (tmp_args_element_value_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_14);

exception_lineno = 173;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_options);
tmp_args_element_value_12 = local_vars_clr_loader$mono$$$function__16_initialize.var_options;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 173;
{
    PyObject *call_args[] = {tmp_args_element_value_11, tmp_args_element_value_12};
    tmp_call_result_5 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_14, call_args);
}

CHECK_OBJECT(tmp_called_value_14);
Py_DECREF(tmp_called_value_14);
CHECK_OBJECT(tmp_args_element_value_11);
Py_DECREF(tmp_args_element_value_11);
if (tmp_call_result_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 173;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_5);
Py_DECREF(tmp_call_result_5);
}
branch_no_6:;
{
nuitka_bool tmp_condition_result_7;
int tmp_truth_name_2;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining);
tmp_truth_name_2 = CHECK_IF_TRUE(local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 177;
    goto frame_exception_exit_1;
}
tmp_condition_result_7 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_7 == NUITKA_BOOL_TRUE) {
    goto branch_yes_7;
} else {
    goto branch_no_7;
}
}
branch_yes_7:;
{
PyObject *tmp_called_instance_2;
PyObject *tmp_call_result_6;
tmp_called_instance_2 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 178;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 178;
tmp_call_result_6 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_2,
    mod_consts.const_str_plain_mono_set_signal_chaining,
    PyTuple_GET_ITEM(mod_consts.const_tuple_true_tuple, 0)
);

if (tmp_call_result_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 178;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_6);
Py_DECREF(tmp_call_result_6);
}
branch_no_7:;
{
nuitka_bool tmp_condition_result_8;
int tmp_truth_name_3;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_debug);
tmp_truth_name_3 = CHECK_IF_TRUE(local_vars_clr_loader$mono$$$function__16_initialize.par_debug);
if (tmp_truth_name_3 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 180;
    goto frame_exception_exit_1;
}
tmp_condition_result_8 = tmp_truth_name_3 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_8 == NUITKA_BOOL_TRUE) {
    goto branch_yes_8;
} else {
    goto branch_no_8;
}
}
branch_yes_8:;
{
PyObject *tmp_called_value_15;
PyObject *tmp_expression_value_13;
PyObject *tmp_call_result_7;
PyObject *tmp_args_element_value_13;
PyObject *tmp_expression_value_14;
tmp_expression_value_13 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_13 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 181;
    goto frame_exception_exit_1;
}
tmp_called_value_15 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_13, mod_consts.const_str_plain_mono_debug_init);
if (tmp_called_value_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 181;
    goto frame_exception_exit_1;
}
tmp_expression_value_14 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_14 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_15);

exception_lineno = 181;
    goto frame_exception_exit_1;
}
tmp_args_element_value_13 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_14, mod_consts.const_str_plain_MONO_DEBUG_FORMAT_MONO);
if (tmp_args_element_value_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_15);

exception_lineno = 181;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 181;
tmp_call_result_7 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_15, tmp_args_element_value_13);
CHECK_OBJECT(tmp_called_value_15);
Py_DECREF(tmp_called_value_15);
CHECK_OBJECT(tmp_args_element_value_13);
Py_DECREF(tmp_args_element_value_13);
if (tmp_call_result_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 181;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_7);
Py_DECREF(tmp_call_result_7);
}
branch_no_8:;
{
PyObject *tmp_assign_source_10;
PyObject *tmp_called_instance_3;
tmp_called_instance_3 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 183;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 183;
tmp_assign_source_10 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_3,
    mod_consts.const_str_plain_mono_jit_init,
    PyTuple_GET_ITEM(mod_consts.const_tuple_bytes_digest_784d9b7d501cedb076d8cef0c4edc70b_tuple, 0)
);

if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 183;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN, tmp_assign_source_10);
}
{
PyObject *tmp_called_value_16;
PyObject *tmp_expression_value_15;
PyObject *tmp_call_result_8;
PyObject *tmp_args_element_value_14;
PyObject *tmp_args_element_value_15;
PyObject *tmp_args_element_value_16;
tmp_expression_value_15 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_15 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 184;
    goto frame_exception_exit_1;
}
tmp_called_value_16 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_15, mod_consts.const_str_plain_mono_domain_set_config);
if (tmp_called_value_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 184;
    goto frame_exception_exit_1;
}
tmp_args_element_value_14 = module_var_accessor_clr_loader$mono$_ROOT_DOMAIN$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_14 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_16);

exception_lineno = 184;
    goto frame_exception_exit_1;
}
tmp_args_element_value_15 = mod_consts.const_bytes_chr_46;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded);
tmp_args_element_value_16 = local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 184;
{
    PyObject *call_args[] = {tmp_args_element_value_14, tmp_args_element_value_15, tmp_args_element_value_16};
    tmp_call_result_8 = CALL_FUNCTION_WITH_ARGS3(tstate, tmp_called_value_16, call_args);
}

CHECK_OBJECT(tmp_called_value_16);
Py_DECREF(tmp_called_value_16);
if (tmp_call_result_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 184;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_8);
Py_DECREF(tmp_call_result_8);
}
{
PyObject *tmp_called_value_17;
PyObject *tmp_call_result_9;
PyObject *tmp_args_element_value_17;
PyObject *tmp_args_element_value_18;
tmp_called_value_17 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_17 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 185;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_17);
tmp_args_element_value_17 = module_var_accessor_clr_loader$mono$_ROOT_DOMAIN$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_17 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_17);

exception_lineno = 185;
    goto frame_exception_exit_1;
}
tmp_args_element_value_18 = mod_consts.const_str_digest_196bbaa5bd201a8c9223d3831f38a788;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 185;
{
    PyObject *call_args[] = {tmp_args_element_value_17, tmp_args_element_value_18};
    tmp_call_result_9 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_17, call_args);
}

CHECK_OBJECT(tmp_called_value_17);
Py_DECREF(tmp_called_value_17);
if (tmp_call_result_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 185;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_9);
Py_DECREF(tmp_call_result_9);
}
branch_no_1:;
{
PyObject *tmp_assign_source_11;
PyObject *tmp_called_instance_4;
tmp_called_instance_4 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 187;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 187;
tmp_assign_source_11 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_4, mod_consts.const_str_plain_mono_get_runtime_build_info);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 187;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_build == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_build = tmp_assign_source_11;
}
{
PyObject *tmp_called_value_18;
PyObject *tmp_call_result_10;
PyObject *tmp_args_element_value_19;
PyObject *tmp_args_element_value_20;
tmp_called_value_18 = module_var_accessor_clr_loader$mono$_check_result$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_18 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 188;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_build);
tmp_args_element_value_19 = local_vars_clr_loader$mono$$$function__16_initialize.var_build;
tmp_args_element_value_20 = mod_consts.const_str_digest_dc4e4455980a6eaef100220a11c57ce0;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 188;
{
    PyObject *call_args[] = {tmp_args_element_value_19, tmp_args_element_value_20};
    tmp_call_result_10 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_18, call_args);
}

if (tmp_call_result_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 188;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_10);
Py_DECREF(tmp_call_result_10);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_called_value_19;
PyObject *tmp_expression_value_16;
PyObject *tmp_called_instance_5;
PyObject *tmp_args_element_value_21;
tmp_called_instance_5 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 189;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_build);
tmp_args_element_value_21 = local_vars_clr_loader$mono$$$function__16_initialize.var_build;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 189;
tmp_expression_value_16 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_5, mod_consts.const_str_plain_string, tmp_args_element_value_21);
if (tmp_expression_value_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 189;
    goto frame_exception_exit_1;
}
tmp_called_value_19 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_16, mod_consts.const_str_plain_decode);
CHECK_OBJECT(tmp_expression_value_16);
Py_DECREF(tmp_expression_value_16);
if (tmp_called_value_19 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 189;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 189;
tmp_assign_source_12 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_19, mod_consts.const_tuple_str_plain_utf8_tuple);

CHECK_OBJECT(tmp_called_value_19);
Py_DECREF(tmp_called_value_19);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 189;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_called_instance_6;
PyObject *tmp_args_element_value_22;
PyObject *tmp_args_element_value_23;
tmp_called_instance_6 = module_var_accessor_clr_loader$mono$re$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 191;
    goto frame_exception_exit_1;
}
tmp_args_element_value_22 = mod_consts.const_str_digest_a6fdf00dbc5ae4081216f69eaba2e37d;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str);
tmp_args_element_value_23 = local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 191;
{
    PyObject *call_args[] = {tmp_args_element_value_22, tmp_args_element_value_23};
    tmp_assign_source_13 = CALL_METHOD_WITH_ARGS2(
        tstate,
        tmp_called_instance_6,
        mod_consts.const_str_plain_match,
        call_args
    );
}

if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 191;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_ver == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_ver = tmp_assign_source_13;
}
{
bool tmp_condition_result_9;
PyObject *tmp_cmp_expr_left_7;
PyObject *tmp_cmp_expr_right_7;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
tmp_cmp_expr_left_7 = local_vars_clr_loader$mono$$$function__16_initialize.var_ver;
tmp_cmp_expr_right_7 = Py_None;
tmp_condition_result_9 = (tmp_cmp_expr_left_7 != tmp_cmp_expr_right_7) ? true : false;
if (tmp_condition_result_9 != false) {
    goto branch_yes_9;
} else {
    goto branch_no_9;
}
}
branch_yes_9:;
{
PyObject *tmp_assign_source_14;
PyObject *tmp_int_arg_1;
PyObject *tmp_called_instance_7;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
tmp_called_instance_7 = local_vars_clr_loader$mono$$$function__16_initialize.var_ver;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 193;
tmp_int_arg_1 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_7,
    mod_consts.const_str_plain_group,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_major_tuple, 0)
);

if (tmp_int_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 193;
    goto frame_exception_exit_1;
}
tmp_assign_source_14 = PyNumber_Int(tmp_int_arg_1);
CHECK_OBJECT(tmp_int_arg_1);
Py_DECREF(tmp_int_arg_1);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 193;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_major == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_major = tmp_assign_source_14;
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_int_arg_2;
PyObject *tmp_called_instance_8;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
tmp_called_instance_8 = local_vars_clr_loader$mono$$$function__16_initialize.var_ver;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 194;
tmp_int_arg_2 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_8,
    mod_consts.const_str_plain_group,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_minor_tuple, 0)
);

if (tmp_int_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 194;
    goto frame_exception_exit_1;
}
tmp_assign_source_15 = PyNumber_Int(tmp_int_arg_2);
CHECK_OBJECT(tmp_int_arg_2);
Py_DECREF(tmp_int_arg_2);
if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 194;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_minor == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_minor = tmp_assign_source_15;
}
{
nuitka_bool tmp_condition_result_10;
int tmp_or_left_truth_2;
nuitka_bool tmp_or_left_value_2;
nuitka_bool tmp_or_right_value_2;
PyObject *tmp_cmp_expr_left_8;
PyObject *tmp_cmp_expr_right_8;
int tmp_and_left_truth_2;
nuitka_bool tmp_and_left_value_2;
nuitka_bool tmp_and_right_value_2;
PyObject *tmp_cmp_expr_left_9;
PyObject *tmp_cmp_expr_right_9;
PyObject *tmp_cmp_expr_left_10;
PyObject *tmp_cmp_expr_right_10;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_major);
tmp_cmp_expr_left_8 = local_vars_clr_loader$mono$$$function__16_initialize.var_major;
tmp_cmp_expr_right_8 = mod_consts.const_int_pos_6;
tmp_or_left_value_2 = RICH_COMPARE_LT_NBOOL_OBJECT_LONG(tmp_cmp_expr_left_8, tmp_cmp_expr_right_8);
if (tmp_or_left_value_2 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 196;
    goto frame_exception_exit_1;
}
tmp_or_left_truth_2 = tmp_or_left_value_2 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_or_left_truth_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 196;
    goto frame_exception_exit_1;
}
if (tmp_or_left_truth_2 == 1) {
    goto or_left_2;
} else {
    goto or_right_2;
}
or_right_2:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_major);
tmp_cmp_expr_left_9 = local_vars_clr_loader$mono$$$function__16_initialize.var_major;
tmp_cmp_expr_right_9 = mod_consts.const_int_pos_6;
tmp_and_left_value_2 = RICH_COMPARE_EQ_NBOOL_OBJECT_LONG(tmp_cmp_expr_left_9, tmp_cmp_expr_right_9);
if (tmp_and_left_value_2 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 196;
    goto frame_exception_exit_1;
}
tmp_and_left_truth_2 = tmp_and_left_value_2 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_and_left_truth_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 196;
    goto frame_exception_exit_1;
}
if (tmp_and_left_truth_2 == 1) {
    goto and_right_2;
} else {
    goto and_left_2;
}
and_right_2:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_minor);
tmp_cmp_expr_left_10 = local_vars_clr_loader$mono$$$function__16_initialize.var_minor;
tmp_cmp_expr_right_10 = mod_consts.const_int_pos_12;
tmp_and_right_value_2 = RICH_COMPARE_LT_NBOOL_OBJECT_LONG(tmp_cmp_expr_left_10, tmp_cmp_expr_right_10);
if (tmp_and_right_value_2 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 196;
    goto frame_exception_exit_1;
}
tmp_or_right_value_2 = tmp_and_right_value_2;
goto and_end_2;
and_left_2:;
tmp_or_right_value_2 = tmp_and_left_value_2;
and_end_2:;
tmp_condition_result_10 = tmp_or_right_value_2;
goto or_end_2;
or_left_2:;
tmp_condition_result_10 = tmp_or_left_value_2;
or_end_2:;
if (tmp_condition_result_10 == NUITKA_BOOL_TRUE) {
    goto branch_yes_10;
} else {
    goto branch_no_10;
}
}
branch_yes_10:;
{
PyObject *tmp_assign_source_16;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_warnings;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 197;
tmp_assign_source_16 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 197;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$mono$$$function__16_initialize.var_warnings == NULL);
local_vars_clr_loader$mono$$$function__16_initialize.var_warnings = tmp_assign_source_16;
}
{
PyObject *tmp_called_instance_9;
PyObject *tmp_call_result_11;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_warnings);
tmp_called_instance_9 = local_vars_clr_loader$mono$$$function__16_initialize.var_warnings;
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 199;
tmp_call_result_11 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_9,
    mod_consts.const_str_plain_warn,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_digest_b2a212c6a7d553d617ba7264fea98c17_tuple, 0)
);

if (tmp_call_result_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 199;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_11);
Py_DECREF(tmp_call_result_11);
}
branch_no_10:;
branch_no_9:;
{
PyObject *tmp_called_value_20;
PyObject *tmp_expression_value_17;
PyObject *tmp_call_result_12;
PyObject *tmp_args_element_value_24;
tmp_expression_value_17 = module_var_accessor_clr_loader$mono$atexit$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_17 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 205;
    goto frame_exception_exit_1;
}
tmp_called_value_20 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_17, const_str_plain_register);
if (tmp_called_value_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 205;
    goto frame_exception_exit_1;
}
tmp_args_element_value_24 = module_var_accessor_clr_loader$mono$_release$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_24 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_20);

exception_lineno = 205;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__16_initialize->m_frame.f_lineno = 205;
tmp_call_result_12 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_20, tmp_args_element_value_24);
CHECK_OBJECT(tmp_called_value_20);
Py_DECREF(tmp_called_value_20);
if (tmp_call_result_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 205;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_12);
Py_DECREF(tmp_call_result_12);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__16_initialize);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__16_initialize, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__16_initialize->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__16_initialize, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__16_initialize_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__16_initialize) = local_vars_clr_loader$mono$$$function__16_initialize;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__16_initialize,
    type_description_ooooooooooooooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__16_initialize);

assertFrameObject(frame_frame_clr_loader$mono$$$function__16_initialize);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str);
tmp_return_value = local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str;
Py_INCREF(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
local_vars_clr_loader$mono$$$function__16_initialize.par_config_file = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded);
local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded);
local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_options);
local_vars_clr_loader$mono$$$function__16_initialize.var_options = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_build);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_build);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_build);
local_vars_clr_loader$mono$$$function__16_initialize.var_build = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str);
local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str = NULL;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
local_vars_clr_loader$mono$$$function__16_initialize.var_ver = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_major);
local_vars_clr_loader$mono$$$function__16_initialize.var_major = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_minor);
local_vars_clr_loader$mono$$$function__16_initialize.var_minor = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_warnings);
local_vars_clr_loader$mono$$$function__16_initialize.var_warnings = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_config_file);
local_vars_clr_loader$mono$$$function__16_initialize.par_config_file = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded);
local_vars_clr_loader$mono$$$function__16_initialize.var_global_encoded = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded);
local_vars_clr_loader$mono$$$function__16_initialize.var_config_encoded = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_options);
local_vars_clr_loader$mono$$$function__16_initialize.var_options = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_build);
local_vars_clr_loader$mono$$$function__16_initialize.var_build = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str);
local_vars_clr_loader$mono$$$function__16_initialize.var_ver_str = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_ver);
local_vars_clr_loader$mono$$$function__16_initialize.var_ver = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_major);
local_vars_clr_loader$mono$$$function__16_initialize.var_major = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_minor);
local_vars_clr_loader$mono$$$function__16_initialize.var_minor = NULL;
Py_XDECREF(local_vars_clr_loader$mono$$$function__16_initialize.var_warnings);
local_vars_clr_loader$mono$$$function__16_initialize.var_warnings = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_libmono);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_libmono);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_debug);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_debug);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_libmono);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_libmono);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_debug);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_debug);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_jit_options);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_global_config_file);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_config_dir);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_set_signal_chaining);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_mask);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level);
Py_DECREF(local_vars_clr_loader$mono$$$function__16_initialize.par_trace_level);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *impl_clr_loader$mono$$$function__18__release(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__18__release;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__18__release = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__18__release;

cache_claim_frame_frame_clr_loader$mono$$$function__18__release = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__18__release, &frame_frame_clr_loader$mono$$$function__18__release);

if (cache_claim_frame_frame_clr_loader$mono$$$function__18__release == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__18__release = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253, module_filename_obj), module_clr_loader$mono, 0, NULL);
} else if (frame_frame_clr_loader$mono$$$function__18__release == NULL) {
    frame_frame_clr_loader$mono$$$function__18__release = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253, module_filename_obj), module_clr_loader$mono, 0, NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__18__release, frame_frame_clr_loader$mono$$$function__18__release);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__18__release);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__18__release) == 2);

{
bool tmp_condition_result_1;
int tmp_and_left_truth_1;
bool tmp_and_left_value_1;
bool tmp_and_right_value_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
tmp_cmp_expr_left_1 = module_var_accessor_clr_loader$mono$_ROOT_DOMAIN$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 211;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_and_left_value_1 = (tmp_cmp_expr_left_1 != tmp_cmp_expr_right_1) ? true : false;
tmp_and_left_truth_1 = tmp_and_left_value_1 != false ? 1 : 0;
if (tmp_and_left_truth_1 == 1) {
    goto and_right_1;
} else {
    goto and_left_1;
}
and_right_1:;
tmp_cmp_expr_left_2 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_cmp_expr_left_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 211;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_2 = Py_None;
tmp_and_right_value_1 = (tmp_cmp_expr_left_2 != tmp_cmp_expr_right_2) ? true : false;
tmp_condition_result_1 = tmp_and_right_value_1;
goto and_end_1;
and_left_1:;
tmp_condition_result_1 = tmp_and_left_value_1;
and_end_1:;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$_MONO$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 212;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_mono_jit_cleanup);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 212;
    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = module_var_accessor_clr_loader$mono$_ROOT_DOMAIN$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);

exception_lineno = 212;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$mono$$$function__18__release->m_frame.f_lineno = 212;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 212;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN, tmp_assign_source_2);
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__18__release);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__18__release, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__18__release->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__18__release, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}


// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__18__release);

assertFrameObject(frame_frame_clr_loader$mono$$$function__18__release);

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


struct clr_loader$mono$$$function__20__check_result_locals {
PyObject *par_res;
PyObject *par_msg;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$mono$$$function__20__check_result(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$mono$$$function__20__check_result_locals local_vars_clr_loader$mono$$$function__20__check_result;
local_vars_clr_loader$mono$$$function__20__check_result.par_res = python_pars[0];
local_vars_clr_loader$mono$$$function__20__check_result.par_msg = python_pars[1];
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$function__20__check_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$mono$$$function__20__check_result = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$mono$$$function__20__check_result;

cache_claim_frame_frame_clr_loader$mono$$$function__20__check_result = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$mono$$$function__20__check_result, &frame_frame_clr_loader$mono$$$function__20__check_result);

if (cache_claim_frame_frame_clr_loader$mono$$$function__20__check_result == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$mono$$$function__20__check_result = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__20__check_result), NULL);
} else if (frame_frame_clr_loader$mono$$$function__20__check_result == NULL) {
    frame_frame_clr_loader$mono$$$function__20__check_result = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664, module_filename_obj), module_clr_loader$mono, sizeof(local_vars_clr_loader$mono$$$function__20__check_result), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$mono$$$function__20__check_result, frame_frame_clr_loader$mono$$$function__20__check_result);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$function__20__check_result);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$function__20__check_result) == 2);

{
nuitka_bool tmp_condition_result_1;
int tmp_or_left_truth_1;
nuitka_bool tmp_or_left_value_1;
nuitka_bool tmp_or_right_value_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_res);
tmp_cmp_expr_left_1 = local_vars_clr_loader$mono$$$function__20__check_result.par_res;
tmp_expression_value_1 = module_var_accessor_clr_loader$mono$ffi$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 218;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_NULL);
if (tmp_cmp_expr_right_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 218;
    goto frame_exception_exit_1;
}
tmp_or_left_value_1 = RICH_COMPARE_EQ_NBOOL_OBJECT_OBJECT(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
CHECK_OBJECT(tmp_cmp_expr_right_1);
Py_DECREF(tmp_cmp_expr_right_1);
if (tmp_or_left_value_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 218;
    goto frame_exception_exit_1;
}
tmp_or_left_truth_1 = tmp_or_left_value_1 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_or_left_truth_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 218;
    goto frame_exception_exit_1;
}
if (tmp_or_left_truth_1 == 1) {
    goto or_left_1;
} else {
    goto or_right_1;
}
or_right_1:;
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_res);
tmp_operand_value_1 = local_vars_clr_loader$mono$$$function__20__check_result.par_res;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 218;
    goto frame_exception_exit_1;
}
tmp_or_right_value_1 = (tmp_res == 0) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
tmp_condition_result_1 = tmp_or_right_value_1;
goto or_end_1;
or_left_1:;
tmp_condition_result_1 = tmp_or_left_value_1;
or_end_1:;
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
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_msg);
tmp_make_exception_arg_1 = local_vars_clr_loader$mono$$$function__20__check_result.par_msg;
frame_frame_clr_loader$mono$$$function__20__check_result->m_frame.f_lineno = 219;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 219;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$mono$$$function__20__check_result);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$function__20__check_result, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$function__20__check_result->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$function__20__check_result, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$mono$$$function__20__check_result_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$mono$$$function__20__check_result) = local_vars_clr_loader$mono$$$function__20__check_result;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$mono$$$function__20__check_result,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$mono$$$function__20__check_result);

assertFrameObject(frame_frame_clr_loader$mono$$$function__20__check_result);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_res);
Py_DECREF(local_vars_clr_loader$mono$$$function__20__check_result.par_res);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_msg);
Py_DECREF(local_vars_clr_loader$mono$$$function__20__check_result.par_msg);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_res);
Py_DECREF(local_vars_clr_loader$mono$$$function__20__check_result.par_res);
CHECK_OBJECT(local_vars_clr_loader$mono$$$function__20__check_result.par_msg);
Py_DECREF(local_vars_clr_loader$mono$$$function__20__check_result.par_msg);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__10___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_b702487b154f25a7fe7096683c97857f,
        429);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 93);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4);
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



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__11_search(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__11_search,
        mod_consts.const_str_plain_search,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_6cfc4a2ac1b96e5212c03bc46238470a,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_88cb31aca990c05fc4e5a9fe96931078, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__12___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_bfa1263231275187a5c8dab804c29017,
        320);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 100);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_digest_927872e6048c39ff148dbb62a835afe4);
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



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__13___del__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__13___del__,
        mod_consts.const_str_plain___del__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_066084e4cb9a3b6ec23ccdf02aeb2c27,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_165f2357916f9932ed94d84a82614edc, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__14___init__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__14___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_dd7e8f0b160c3a5d70b08152543ca2e1,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_494f9fa89a88f576db863270643b43e5, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__15___call__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__15___call__,
        mod_consts.const_str_plain___call__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_a3afd0407f5643d9becea2d87dfc6ec3,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_4ceaeb5a27692efcb42c9fe48bd0e85e, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__16_initialize(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__16_initialize,
        mod_consts.const_str_plain_initialize,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_dfa3da752a69610cfac9a26a22c84953, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__17___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_b41398d192514824ad29c5f3929b9764,
        833);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 132);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__18__release(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__18__release,
        mod_consts.const_str_plain__release,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f12a9a19c0e927888ce0afa3ca973253, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__19___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_47b15050a1b6502717c13a250395f418,
        191);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 209);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__1___init__(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_4aa04a06fcd9774e396abf517f5b3fdf,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1b76d037ba4d4765393893e93806a11a, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        kw_defaults,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__20__check_result(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__20__check_result,
        mod_consts.const_str_plain__check_result,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_21e5d4bb5d92b253666da2f3c822b664, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__21___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_907e0674cb8afaba6c69f20b4a762492,
        243);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 217);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__22___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_3f3f0fb884093a7068315bb5053dc472,
        232);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 1);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_debf5cc8942502177b14d5f13761d1a0,
        1895);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 19);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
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



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__3__get_callable(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__3__get_callable,
        mod_consts.const_str_plain__get_callable,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_3e9d7f025438011e640a4de28f6f192e,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d9aeb06ced82ba9192bfaabf1a783a40, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_98bd470c154436294a55c0a5fe1515bd,
        629);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 54);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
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



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__5_info(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__5_info,
        mod_consts.const_str_plain_info,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_a1634bac15654f594fffb91ddf01337c,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6c75fccc8fdcb5a1bb30c1aecb2a49da, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_9e19e64db8ca0b94a4bbc91d50042795,
        330);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 77);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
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



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__7_shutdown(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        NULL,
        mod_consts.const_str_plain_shutdown,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_2f443f2e6b7f4870c6539427cc4df038,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e3927d5f17d767ac26bfabd9ac353e66, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__8___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_47b15050a1b6502717c13a250395f418,
        191);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 86);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$mono, mod_consts.const_str_digest_3614a94e5c95fab1af9b99563263324d);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$mono$$$function__9___init__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$mono$$$function__9___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_e10a639721965c44c5c172219037fac1,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_bba921d7c6af6cebf2d0afb88c98104a, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$mono,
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

static function_impl_code const function_table_clr_loader$mono[] = {
impl_clr_loader$mono$$$function__1___init__,
impl_clr_loader$mono$$$function__3__get_callable,
impl_clr_loader$mono$$$function__5_info,
impl_clr_loader$mono$$$function__9___init__,
impl_clr_loader$mono$$$function__11_search,
impl_clr_loader$mono$$$function__13___del__,
impl_clr_loader$mono$$$function__14___init__,
impl_clr_loader$mono$$$function__15___call__,
impl_clr_loader$mono$$$function__16_initialize,
impl_clr_loader$mono$$$function__18__release,
impl_clr_loader$mono$$$function__20__check_result,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$mono);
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
        module_clr_loader$mono,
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
        function_table_clr_loader$mono,
        sizeof(function_table_clr_loader$mono) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.mono";
#endif

static PyObject *module_code_clr_loader$mono(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.mono");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$mono == module;

    if (module_state_was_set == false && module_clr_loader$mono != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$mono);
    }
#endif

    module_clr_loader$mono = module;
    moduledict_clr_loader$mono = MODULE_DICT(module_clr_loader$mono);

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
                "clr_loader.mono",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$mono = NULL;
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
        PRINT_STRING("clr_loader$mono: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$mono: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$mono: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$mono(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$mono.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$mono, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$mono,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$mono,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$mono,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$mono,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$mono);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$mono);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$mono);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyCellObject *outline_0_var_classdict$ = NULL;
PyObject *outline_1_var___class__ = NULL;
PyCellObject *outline_1_var_classdict$ = NULL;
PyObject *outline_2_var___class__ = NULL;
PyObject *tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__ = NULL;
PyObject *tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__ = NULL;
PyObject *tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search = NULL;
PyObject *tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__ = NULL;
PyObject *tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__ = NULL;
PyObject *tmp_class_container$class_creation_1__bases = NULL;
PyObject *tmp_class_container$class_creation_1__bases_orig = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_1__metaclass = NULL;
PyObject *tmp_class_container$class_creation_1__prepared = NULL;
PyObject *tmp_class_container$class_creation_2__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_3__class_decl_dict = NULL;
PyObject *tmp_import_from_1__module = NULL;
PyObject *tmp_import_from_2__module = NULL;
PyObject *tmp_import_from_3__module = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$mono;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
int tmp_res;
PyObject *locals_clr_loader$mono$$$class__1_Mono_18 = NULL;
PyObject *tmp_dictset_value;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_FrameObject *frame_frame_clr_loader$mono$$$class__1_Mono_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
NUITKA_MAY_BE_UNUSED int exception_lineno_2 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_9;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_9;
NUITKA_MAY_BE_UNUSED int exception_lineno_3 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_10;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_10;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_11;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_11;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_12;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_12;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$mono = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_ba5e8681901cc77ffe56ff60ce494750, module_filename_obj), module_clr_loader$mono);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono);
assert(Py_REFCNT(frame_frame_clr_loader$mono) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_0dd67f844307c49b9d0cdedce547d76b);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$mono$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$mono$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;

tmp_assign_source_5 = MAKE_FUNCTION_clr_loader$mono$$$function__22___annotate__(tstate);

assert(tmp_assign_source_5 != NULL);
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain___annotate__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_atexit;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader$mono->m_frame.f_lineno = 1;
tmp_assign_source_6 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_atexit, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_re;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = Py_None;
tmp_level_value_2 = const_int_0;
frame_frame_clr_loader$mono->m_frame.f_lineno = 2;
tmp_assign_source_7 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_re, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_1;
tmp_import_name_from_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_pathlib);
assert(!(tmp_import_name_from_1 == NULL));
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_Path,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Path);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_2;
tmp_import_name_from_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_import_name_from_2 == NULL));
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_Any,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Any);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Any, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_3;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
tmp_globals_arg_value_3 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain_Sequence_tuple;
tmp_level_value_3 = const_int_0;
frame_frame_clr_loader$mono->m_frame.f_lineno = 5;
tmp_import_name_from_3 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_Sequence,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_Sequence);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Sequence, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_4;
PyObject *tmp_locals_arg_value_4;
PyObject *tmp_fromlist_value_4;
PyObject *tmp_level_value_4;
tmp_name_value_4 = mod_consts.const_str_plain_ffi;
tmp_globals_arg_value_4 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_4 = Py_None;
tmp_fromlist_value_4 = mod_consts.const_tuple_str_plain_ffi_str_plain_load_mono_tuple;
tmp_level_value_4 = const_int_pos_1;
frame_frame_clr_loader$mono->m_frame.f_lineno = 7;
tmp_assign_source_11 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_4, tmp_locals_arg_value_4, tmp_fromlist_value_4, tmp_level_value_4);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_11;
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
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_ffi,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_ffi);
}

if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_ffi, tmp_assign_source_12);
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
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_load_mono,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_load_mono);
}

if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_load_mono, tmp_assign_source_13);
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
PyObject *tmp_name_value_5;
PyObject *tmp_globals_arg_value_5;
PyObject *tmp_locals_arg_value_5;
PyObject *tmp_fromlist_value_5;
PyObject *tmp_level_value_5;
tmp_name_value_5 = const_str_plain_types;
tmp_globals_arg_value_5 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_5 = Py_None;
tmp_fromlist_value_5 = mod_consts.const_tuple_str_plain_Runtime_str_plain_RuntimeInfo_str_plain_StrOrPath_tuple;
tmp_level_value_5 = const_int_pos_1;
frame_frame_clr_loader$mono->m_frame.f_lineno = 8;
tmp_assign_source_14 = IMPORT_MODULE5(tstate, tmp_name_value_5, tmp_globals_arg_value_5, tmp_locals_arg_value_5, tmp_fromlist_value_5, tmp_level_value_5);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_2__module == NULL);
tmp_import_from_2__module = tmp_assign_source_14;
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_import_name_from_6;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_6 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_6)) {
    tmp_assign_source_15 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_6,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_Runtime,
        const_int_0
    );
} else {
    tmp_assign_source_15 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_Runtime);
}

if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
PyObject *tmp_import_name_from_7;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_7 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_7)) {
    tmp_assign_source_16 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_7,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_RuntimeInfo,
        const_int_0
    );
} else {
    tmp_assign_source_16 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_7, mod_consts.const_str_plain_RuntimeInfo);
}

if (tmp_assign_source_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo, tmp_assign_source_16);
}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_import_name_from_8;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_8 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_8)) {
    tmp_assign_source_17 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_8,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_StrOrPath,
        const_int_0
    );
} else {
    tmp_assign_source_17 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_8, mod_consts.const_str_plain_StrOrPath);
}

if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_StrOrPath, tmp_assign_source_17);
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
PyObject *tmp_assign_source_18;
PyObject *tmp_name_value_6;
PyObject *tmp_globals_arg_value_6;
PyObject *tmp_locals_arg_value_6;
PyObject *tmp_fromlist_value_6;
PyObject *tmp_level_value_6;
tmp_name_value_6 = mod_consts.const_str_plain_util;
tmp_globals_arg_value_6 = (PyObject *)moduledict_clr_loader$mono;
tmp_locals_arg_value_6 = Py_None;
tmp_fromlist_value_6 = mod_consts.const_tuple_str_plain_optional_path_as_string_str_plain_path_as_string_tuple;
tmp_level_value_6 = const_int_pos_1;
frame_frame_clr_loader$mono->m_frame.f_lineno = 9;
tmp_assign_source_18 = IMPORT_MODULE5(tstate, tmp_name_value_6, tmp_globals_arg_value_6, tmp_locals_arg_value_6, tmp_fromlist_value_6, tmp_level_value_6);
if (tmp_assign_source_18 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 9;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_3__module == NULL);
tmp_import_from_3__module = tmp_assign_source_18;
}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_import_name_from_9;
CHECK_OBJECT(tmp_import_from_3__module);
tmp_import_name_from_9 = tmp_import_from_3__module;
if (PyModule_Check(tmp_import_name_from_9)) {
    tmp_assign_source_19 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_9,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_optional_path_as_string,
        const_int_0
    );
} else {
    tmp_assign_source_19 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_9, mod_consts.const_str_plain_optional_path_as_string);
}

if (tmp_assign_source_19 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 9;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_optional_path_as_string, tmp_assign_source_19);
}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_import_name_from_10;
CHECK_OBJECT(tmp_import_from_3__module);
tmp_import_name_from_10 = tmp_import_from_3__module;
if (PyModule_Check(tmp_import_name_from_10)) {
    tmp_assign_source_20 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_10,
        (PyObject *)moduledict_clr_loader$mono,
        mod_consts.const_str_plain_path_as_string,
        const_int_0
    );
} else {
    tmp_assign_source_20 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_10, mod_consts.const_str_plain_path_as_string);
}

if (tmp_assign_source_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 9;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_path_as_string, tmp_assign_source_20);
}
goto try_end_3;
try_except_handler_3:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_import_from_3__module);
CHECK_OBJECT(tmp_import_from_3__module);
Py_DECREF(tmp_import_from_3__module);
tmp_import_from_3__module = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;
try_end_3:;
CHECK_OBJECT(tmp_import_from_3__module);
CHECK_OBJECT(tmp_import_from_3__module);
Py_DECREF(tmp_import_from_3__module);
tmp_import_from_3__module = NULL;
{
PyObject *tmp_assign_source_21;
tmp_assign_source_21 = MAKE_LIST1(tstate, mod_consts.const_str_plain_Mono);
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___all__, tmp_assign_source_21);
}
{
PyObject *tmp_assign_source_22;
tmp_assign_source_22 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__MONO, tmp_assign_source_22);
}
{
PyObject *tmp_assign_source_23;
tmp_assign_source_23 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__ROOT_DOMAIN, tmp_assign_source_23);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_24;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = module_var_accessor_clr_loader$mono$Runtime$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 18;
    goto try_except_handler_4;
}
tmp_assign_source_24 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_assign_source_24, 0, tmp_tuple_element_1);
assert(tmp_class_container$class_creation_1__bases_orig == NULL);
tmp_class_container$class_creation_1__bases_orig = tmp_assign_source_24;
}
{
PyObject *tmp_assign_source_25;
PyObject *tmp_direct_call_arg1_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
tmp_direct_call_arg1_1 = tmp_class_container$class_creation_1__bases_orig;
Py_INCREF(tmp_direct_call_arg1_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1};
    tmp_assign_source_25 = impl___main__$$$helper_function__mro_entries_conversion(tstate, dir_call_args);
}
if (tmp_assign_source_25 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
assert(tmp_class_container$class_creation_1__bases == NULL);
tmp_class_container$class_creation_1__bases = tmp_assign_source_25;
}
{
PyObject *tmp_assign_source_26;
tmp_assign_source_26 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_26;
}
{
PyObject *tmp_assign_source_27;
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


exception_lineno = 18;
    goto try_except_handler_4;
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


exception_lineno = 18;
    goto try_except_handler_4;
}
tmp_metaclass_value_1 = BUILTIN_TYPE1(tmp_type_arg_1);
CHECK_OBJECT(tmp_type_arg_1);
Py_DECREF(tmp_type_arg_1);
if (tmp_metaclass_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
Py_INCREF(tmp_metaclass_value_1);
condexpr_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_1 = tmp_class_container$class_creation_1__bases;
tmp_assign_source_27 = SELECT_METACLASS(tstate, tmp_metaclass_value_1, tmp_bases_value_1);
CHECK_OBJECT(tmp_metaclass_value_1);
Py_DECREF(tmp_metaclass_value_1);
if (tmp_assign_source_27 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
assert(tmp_class_container$class_creation_1__metaclass == NULL);
tmp_class_container$class_creation_1__metaclass = tmp_assign_source_27;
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


exception_lineno = 18;
    goto try_except_handler_4;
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
PyObject *tmp_assign_source_28;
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


exception_lineno = 18;
    goto try_except_handler_4;
}
tmp_tuple_element_2 = mod_consts.const_str_plain_Mono;
tmp_args_value_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_args_value_1, 0, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_tuple_element_2 = tmp_class_container$class_creation_1__bases;
PyTuple_SET_ITEM0(tmp_args_value_1, 1, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_kwargs_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
frame_frame_clr_loader$mono->m_frame.f_lineno = 18;
tmp_assign_source_28 = CALL_FUNCTION(tstate, tmp_called_value_1, tmp_args_value_1, tmp_kwargs_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_value_1);
Py_DECREF(tmp_args_value_1);
if (tmp_assign_source_28 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
PGO_onProbeClassPrepareResultOnce(tstate, "clr_loader$mono$$$class__1_Mono", tmp_assign_source_28);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_28;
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


exception_lineno = 18;
    goto try_except_handler_4;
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
PyObject *tmp_name_value_7;
PyObject *tmp_default_value_1;
tmp_mod_expr_left_1 = mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_5 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_7 = const_str_plain___name__;
tmp_default_value_1 = mod_consts.const_str_angle_metaclass;
tmp_tuple_element_3 = BUILTIN_GETATTR(tstate, tmp_expression_value_5, tmp_name_value_7, tmp_default_value_1);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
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


exception_lineno = 18;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 1, tmp_tuple_element_3);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_mod_expr_right_1);
goto try_except_handler_4;
}
tmp_make_exception_arg_1 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_1, tmp_mod_expr_right_1);
CHECK_OBJECT(tmp_mod_expr_right_1);
Py_DECREF(tmp_mod_expr_right_1);
if (tmp_make_exception_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto try_except_handler_4;
}
frame_frame_clr_loader$mono->m_frame.f_lineno = 18;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 18;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_4;
}
branch_no_2:;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_29;
tmp_assign_source_29 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_29;
}
branch_end_1:;
{
PyObject *tmp_assign_source_30;
outline_0_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_set_locals_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_set_locals_1 = tmp_class_container$class_creation_1__prepared;
locals_clr_loader$mono$$$class__1_Mono_18 = tmp_set_locals_1;
Py_INCREF(tmp_set_locals_1);
}
tmp_dictset_value = mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, const_str_plain___module__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto try_except_handler_6;
}
tmp_dictset_value = mod_consts.const_str_plain_Mono;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, const_str_plain___qualname__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto try_except_handler_6;
}
tmp_dictset_value = mod_consts.const_int_pos_18;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto try_except_handler_6;
}
{
PyObject *tmp_assign_source_31;
tmp_assign_source_31 = locals_clr_loader$mono$$$class__1_Mono_18;
Py_INCREF(tmp_assign_source_31);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_31);
    Py_XDECREF(old);
}

}
{
frame_frame_clr_loader$mono$$$class__1_Mono_2 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_921d1ac7a5160c0daecfb4a22cbd4591, module_filename_obj), module_clr_loader$mono, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_clr_loader$mono$$$class__1_Mono_2, locals_clr_loader$mono$$$class__1_Mono_18);


pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$mono$$$class__1_Mono_2);
assert(Py_REFCNT(frame_frame_clr_loader$mono$$$class__1_Mono_2) == 2);

{
PyObject *tmp_kw_defaults_1;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_kw_defaults_1 = DICT_COPY(tstate, mod_consts.const_dict_8ee2d26e90b1468e2a3ccbaee5714a51);
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_annotations_1 = MAKE_FUNCTION_clr_loader$mono$$$function__2___annotate__(tstate, tmp_closure_1);

assert(tmp_annotations_1 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$mono$$$function__1___init__(tstate, tmp_kw_defaults_1, tmp_annotations_1);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, const_str_plain___init__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 19;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_annotations_2;
struct Nuitka_CellObject *tmp_closure_2[1];
tmp_closure_2[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_2[0]);
tmp_annotations_2 = MAKE_FUNCTION_clr_loader$mono$$$function__4___annotate__(tstate, tmp_closure_2);

assert(tmp_annotations_2 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$mono$$$function__3__get_callable(tstate, tmp_annotations_2);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, mod_consts.const_str_plain__get_callable, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 54;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_annotations_3;
struct Nuitka_CellObject *tmp_closure_3[1];
tmp_closure_3[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_3[0]);
tmp_annotations_3 = MAKE_FUNCTION_clr_loader$mono$$$function__6___annotate__(tstate, tmp_closure_3);

assert(tmp_annotations_3 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$mono$$$function__5_info(tstate, tmp_annotations_3);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, mod_consts.const_str_plain_info, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 77;
    goto frame_exception_exit_2;
}
}
{
PyObject *tmp_annotations_4;

tmp_annotations_4 = MAKE_FUNCTION_clr_loader$mono$$$function__8___annotate__(tstate);

assert(tmp_annotations_4 != NULL);

tmp_dictset_value = MAKE_FUNCTION_clr_loader$mono$$$function__7_shutdown(tstate, tmp_annotations_4);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, mod_consts.const_str_plain_shutdown, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 86;
    goto frame_exception_exit_2;
}
}


Nuitka_Frame_ClearLocals(frame_frame_clr_loader$mono$$$class__1_Mono_2);

popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_2:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono$$$class__1_Mono_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono$$$class__1_Mono_2->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono$$$class__1_Mono_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_clr_loader$mono$$$class__1_Mono_2
);



assertFrameObject(frame_frame_clr_loader$mono$$$class__1_Mono_2);

popFrameStack(tstate);

goto nested_frame_exit_1;
frame_no_exception_1:;
goto skip_nested_handling_1;
nested_frame_exit_1:;
exception_lineno_1 = 18;
goto try_except_handler_6;
skip_nested_handling_1:;
tmp_dictset_value = mod_consts.const_tuple_str_plain__assemblies_str_plain__version_str_plain__domain_tuple;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto try_except_handler_6;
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


exception_lineno_1 = 18;
    goto try_except_handler_6;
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
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$mono$$$class__1_Mono_18, mod_consts.const_str_plain___orig_bases__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto try_except_handler_6;
}
branch_no_3:;
{
PyObject *tmp_assign_source_32;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_8;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_metaclass_value_2 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_8 = mod_consts.const_str_plain_Mono;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_2 = tmp_class_container$class_creation_1__bases;
tmp_dict_arg_value_1 = locals_clr_loader$mono$$$class__1_Mono_18;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_8, tmp_bases_value_2, tmp_dict_arg_value_1);
tmp_assign_source_32 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_32 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 18;
    goto try_except_handler_6;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_32;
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
PyObject *tmp_assign_source_33;
tmp_assign_source_33 = (PyObject *)(((PyTypeObject *)outline_0_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_33);
Py_INCREF(tmp_assign_source_33);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_33);
    Py_XDECREF(old);
}

}
goto branch_end_4;
branch_no_4:;
{
PyObject *tmp_assign_source_34;
tmp_assign_source_34 = locals_clr_loader$mono$$$class__1_Mono_18;
Py_INCREF(tmp_assign_source_34);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_34);
    Py_XDECREF(old);
}

}
branch_end_4:;
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_30 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_30);
goto try_return_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
Py_DECREF(locals_clr_loader$mono$$$class__1_Mono_18);
locals_clr_loader$mono$$$class__1_Mono_18 = NULL;
goto try_return_handler_5;
try_except_handler_6:;
exception_keeper_lineno_4 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_clr_loader$mono$$$class__1_Mono_18);
locals_clr_loader$mono$$$class__1_Mono_18 = NULL;
exception_state = exception_keeper_name_4;
exception_lineno_1 = exception_keeper_lineno_4;

goto try_except_handler_5;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_5:;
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
try_except_handler_5:;
exception_keeper_lineno_5 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(outline_0_var_classdict$);
assert(PyCell_Check((PyObject *)outline_0_var_classdict$));
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
exception_state = exception_keeper_name_5;
exception_lineno_1 = exception_keeper_lineno_5;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_4;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_Mono, tmp_assign_source_30);
}
goto try_end_4;
try_except_handler_4:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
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
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto frame_exception_exit_1;
try_end_4:;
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
PyObject *tmp_assign_source_35;
tmp_assign_source_35 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__class_decl_dict == NULL);
tmp_class_container$class_creation_2__class_decl_dict = tmp_assign_source_35;
}
{
PyObject *tmp_assign_source_36;
outline_1_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_assign_source_37;
tmp_assign_source_37 = DICT_COPY(tstate, mod_consts.const_dict_04aef7408d474619b7094374a5a32a09);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_37);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_38;
PyObject *tmp_annotations_5;
struct Nuitka_CellObject *tmp_closure_4[1];
tmp_closure_4[0] = (struct Nuitka_CellObject *)outline_1_var_classdict$;
Py_INCREF(tmp_closure_4[0]);
tmp_annotations_5 = MAKE_FUNCTION_clr_loader$mono$$$function__10___annotate__(tstate, tmp_closure_4);

assert(tmp_annotations_5 != NULL);

tmp_assign_source_38 = MAKE_FUNCTION_clr_loader$mono$$$function__9___init__(tstate, tmp_annotations_5);

assert(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__ == NULL);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__ = tmp_assign_source_38;
}
{
PyObject *tmp_assign_source_39;
PyObject *tmp_annotations_6;
struct Nuitka_CellObject *tmp_closure_5[1];
tmp_closure_5[0] = (struct Nuitka_CellObject *)outline_1_var_classdict$;
Py_INCREF(tmp_closure_5[0]);
tmp_annotations_6 = MAKE_FUNCTION_clr_loader$mono$$$function__12___annotate__(tstate, tmp_closure_5);

assert(tmp_annotations_6 != NULL);

tmp_assign_source_39 = MAKE_FUNCTION_clr_loader$mono$$$function__11_search(tstate, tmp_annotations_6);

assert(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search == NULL);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search = tmp_assign_source_39;
}
{
PyObject *tmp_assign_source_40;

tmp_assign_source_40 = MAKE_FUNCTION_clr_loader$mono$$$function__13___del__(tstate);

assert(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__ == NULL);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__ = tmp_assign_source_40;
}
{
PyObject *tmp_assign_source_41;
PyObject *tmp_metaclass_value_3;
PyObject *tmp_name_value_9;
PyObject *tmp_bases_value_3;
PyObject *tmp_dict_arg_value_2;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_class_decl_dict_value_2;
PyObject *tmp_metaclass_args_2;
tmp_metaclass_value_3 = (PyObject *)&PyType_Type;
tmp_name_value_9 = mod_consts.const_str_plain_MethodDesc;
tmp_bases_value_3 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877;
tmp_dict_arg_value_2 = MAKE_DICT_PRESIZED_UNICODE(tstate, 7);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_MethodDesc;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = mod_consts.const_int_pos_92;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___init__;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
tmp_dict_value_1 = tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_search;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
tmp_dict_value_1 = tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___del__;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
tmp_dict_value_1 = tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_decl_dict_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
tmp_metaclass_args_2 = MAKE_TUPLE3(tstate, tmp_name_value_9, tmp_bases_value_3, tmp_dict_arg_value_2);
tmp_assign_source_41 = CALL_FUNCTION(tstate, tmp_metaclass_value_3, tmp_metaclass_args_2, tmp_class_decl_dict_value_2);
CHECK_OBJECT(tmp_dict_arg_value_2);
Py_DECREF(tmp_dict_arg_value_2);
CHECK_OBJECT(tmp_metaclass_args_2);
Py_DECREF(tmp_metaclass_args_2);
if (tmp_assign_source_41 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 92;
    goto try_except_handler_9;
}
assert(outline_1_var___class__ == NULL);
outline_1_var___class__ = tmp_assign_source_41;
}
{
bool tmp_condition_result_6;
PyObject *tmp_type_check_cls_2;
CHECK_OBJECT(outline_1_var___class__);
tmp_type_check_cls_2 = outline_1_var___class__;
tmp_res = PyType_Check(tmp_type_check_cls_2);
tmp_condition_result_6 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_6 != false) {
    goto branch_yes_5;
} else {
    goto branch_no_5;
}
}
branch_yes_5:;
{
PyObject *tmp_assign_source_42;
tmp_assign_source_42 = (PyObject *)(((PyTypeObject *)outline_1_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_42);
Py_INCREF(tmp_assign_source_42);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_42);
    Py_XDECREF(old);
}

}
goto branch_end_5;
branch_no_5:;
{
PyObject *tmp_assign_source_43;
PyObject *tmp_dict_key_2;
PyObject *tmp_dict_value_2;
tmp_dict_key_2 = const_str_plain___module__;
tmp_dict_value_2 = mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877;
tmp_assign_source_43 = MAKE_DICT_PRESIZED_UNICODE(tstate, 7);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___qualname__;
tmp_dict_value_2 = mod_consts.const_str_plain_MethodDesc;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_2 = mod_consts.const_int_pos_92;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___init__;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
tmp_dict_value_2 = tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain_search;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
tmp_dict_value_2 = tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___del__;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
tmp_dict_value_2 = tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_2 = mod_consts.const_tuple_str_plain__desc_str_plain__ptr_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_43, tmp_dict_key_2, tmp_dict_value_2);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_43);
    Py_XDECREF(old);
}

}
branch_end_5:;
CHECK_OBJECT(outline_1_var___class__);
tmp_assign_source_36 = outline_1_var___class__;
Py_INCREF(tmp_assign_source_36);
goto try_return_handler_9;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_9:;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
Py_DECREF(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__ = NULL;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
Py_DECREF(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search = NULL;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
Py_DECREF(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__ = NULL;
goto try_return_handler_8;
try_except_handler_9:;
exception_keeper_lineno_7 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
Py_DECREF(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___init__ = NULL;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
Py_DECREF(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key_search = NULL;
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
CHECK_OBJECT(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
Py_DECREF(tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__);
tmp_MethodDesc_1__locals_clr_loader$mono$$$class__2_MethodDesc_92_key___del__ = NULL;
exception_state = exception_keeper_name_7;
exception_lineno_2 = exception_keeper_lineno_7;

goto try_except_handler_8;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_8:;
CHECK_OBJECT(outline_1_var___class__);
CHECK_OBJECT(outline_1_var___class__);
Py_DECREF(outline_1_var___class__);
outline_1_var___class__ = NULL;
CHECK_OBJECT(outline_1_var_classdict$);
assert(PyCell_Check((PyObject *)outline_1_var_classdict$));
CHECK_OBJECT(outline_1_var_classdict$);
Py_DECREF(outline_1_var_classdict$);
outline_1_var_classdict$ = NULL;
goto outline_result_4;
try_except_handler_8:;
exception_keeper_lineno_8 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(outline_1_var_classdict$);
assert(PyCell_Check((PyObject *)outline_1_var_classdict$));
CHECK_OBJECT(outline_1_var_classdict$);
Py_DECREF(outline_1_var_classdict$);
outline_1_var_classdict$ = NULL;
exception_state = exception_keeper_name_8;
exception_lineno_2 = exception_keeper_lineno_8;

goto outline_exception_2;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_2:;
exception_lineno = exception_lineno_2;
goto try_except_handler_7;
outline_result_4:;
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MethodDesc, tmp_assign_source_36);
}
goto try_end_5;
try_except_handler_7:;
exception_keeper_lineno_9 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_9 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_container$class_creation_2__class_decl_dict = NULL;
exception_state = exception_keeper_name_9;
exception_lineno = exception_keeper_lineno_9;

goto frame_exception_exit_1;
try_end_5:;
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_container$class_creation_2__class_decl_dict = NULL;
tmp_outline_return_value_2 = Py_None;
Py_INCREF_IMMORTAL(tmp_outline_return_value_2);
goto outline_result_3;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_result_3:;
CHECK_OBJECT(tmp_outline_return_value_2);
Py_DECREF(tmp_outline_return_value_2);
}
{
PyObject *tmp_outline_return_value_3;
{
PyObject *tmp_assign_source_44;
tmp_assign_source_44 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_3__class_decl_dict == NULL);
tmp_class_container$class_creation_3__class_decl_dict = tmp_assign_source_44;
}
{
PyObject *tmp_assign_source_45;
{
PyObject *tmp_assign_source_46;

tmp_assign_source_46 = MAKE_FUNCTION_clr_loader$mono$$$function__14___init__(tstate);

assert(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__ == NULL);
tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__ = tmp_assign_source_46;
}
{
PyObject *tmp_assign_source_47;

tmp_assign_source_47 = MAKE_FUNCTION_clr_loader$mono$$$function__15___call__(tstate);

assert(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__ == NULL);
tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__ = tmp_assign_source_47;
}
{
PyObject *tmp_assign_source_48;
PyObject *tmp_metaclass_value_4;
PyObject *tmp_name_value_10;
PyObject *tmp_bases_value_4;
PyObject *tmp_dict_arg_value_3;
PyObject *tmp_dict_key_3;
PyObject *tmp_dict_value_3;
PyObject *tmp_class_decl_dict_value_3;
PyObject *tmp_metaclass_args_3;
tmp_metaclass_value_4 = (PyObject *)&PyType_Type;
tmp_name_value_10 = mod_consts.const_str_plain_MonoMethod;
tmp_bases_value_4 = const_tuple_empty;
tmp_dict_key_3 = const_str_plain___module__;
tmp_dict_value_3 = mod_consts.const_str_digest_447270a238fa54ad7df67c938a59a877;
tmp_dict_arg_value_3 = MAKE_DICT_PRESIZED_UNICODE(tstate, 6);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_3, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = const_str_plain___qualname__;
tmp_dict_value_3 = mod_consts.const_str_plain_MonoMethod;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_3, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_3 = mod_consts.const_int_pos_108;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_3, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = const_str_plain___init__;
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
tmp_dict_value_3 = tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_3, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___call__;
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
tmp_dict_value_3 = tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_3, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_3 = mod_consts.const_tuple_str_plain__ptr_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_3, tmp_dict_key_3, tmp_dict_value_3);
CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
tmp_class_decl_dict_value_3 = tmp_class_container$class_creation_3__class_decl_dict;
tmp_metaclass_args_3 = MAKE_TUPLE3(tstate, tmp_name_value_10, tmp_bases_value_4, tmp_dict_arg_value_3);
tmp_assign_source_48 = CALL_FUNCTION(tstate, tmp_metaclass_value_4, tmp_metaclass_args_3, tmp_class_decl_dict_value_3);
CHECK_OBJECT(tmp_dict_arg_value_3);
Py_DECREF(tmp_dict_arg_value_3);
CHECK_OBJECT(tmp_metaclass_args_3);
Py_DECREF(tmp_metaclass_args_3);
if (tmp_assign_source_48 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_3 = 108;
    goto try_except_handler_12;
}
assert(outline_2_var___class__ == NULL);
outline_2_var___class__ = tmp_assign_source_48;
}
CHECK_OBJECT(outline_2_var___class__);
tmp_assign_source_45 = outline_2_var___class__;
Py_INCREF(tmp_assign_source_45);
goto try_return_handler_12;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_12:;
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
Py_DECREF(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__ = NULL;
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
Py_DECREF(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__ = NULL;
goto try_return_handler_11;
try_except_handler_12:;
exception_keeper_lineno_10 = exception_lineno_3;
exception_lineno_3 = 0;
exception_keeper_name_10 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
Py_DECREF(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__);
tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___init__ = NULL;
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
CHECK_OBJECT(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
Py_DECREF(tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__);
tmp_MonoMethod_1__locals_clr_loader$mono$$$class__3_MonoMethod_108_key___call__ = NULL;
exception_state = exception_keeper_name_10;
exception_lineno_3 = exception_keeper_lineno_10;

goto try_except_handler_11;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_11:;
CHECK_OBJECT(outline_2_var___class__);
CHECK_OBJECT(outline_2_var___class__);
Py_DECREF(outline_2_var___class__);
outline_2_var___class__ = NULL;
goto outline_result_6;
try_except_handler_11:;
exception_keeper_lineno_11 = exception_lineno_3;
exception_lineno_3 = 0;
exception_keeper_name_11 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_11;
exception_lineno_3 = exception_keeper_lineno_11;

goto outline_exception_3;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_3:;
exception_lineno = exception_lineno_3;
goto try_except_handler_10;
outline_result_6:;
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_MonoMethod, tmp_assign_source_45);
}
goto try_end_6;
try_except_handler_10:;
exception_keeper_lineno_12 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_12 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_3__class_decl_dict);
tmp_class_container$class_creation_3__class_decl_dict = NULL;
exception_state = exception_keeper_name_12;
exception_lineno = exception_keeper_lineno_12;

goto frame_exception_exit_1;
try_end_6:;
CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_3__class_decl_dict);
tmp_class_container$class_creation_3__class_decl_dict = NULL;
tmp_outline_return_value_3 = Py_None;
Py_INCREF_IMMORTAL(tmp_outline_return_value_3);
goto outline_result_5;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_result_5:;
CHECK_OBJECT(tmp_outline_return_value_3);
Py_DECREF(tmp_outline_return_value_3);
}


popFrameStack(tstate);

goto frame_no_exception_2;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$mono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$mono->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$mono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$mono);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_2:;
{
PyObject *tmp_assign_source_49;
PyObject *tmp_defaults_1;
PyObject *tmp_annotations_7;
tmp_defaults_1 = mod_consts.const_tuple_false_none_none_none_none_none_false_none_none_tuple;

tmp_annotations_7 = MAKE_FUNCTION_clr_loader$mono$$$function__17___annotate__(tstate);

assert(tmp_annotations_7 != NULL);
Py_INCREF(tmp_defaults_1);

tmp_assign_source_49 = MAKE_FUNCTION_clr_loader$mono$$$function__16_initialize(tstate, tmp_defaults_1, tmp_annotations_7);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain_initialize, tmp_assign_source_49);
}
{
PyObject *tmp_assign_source_50;
PyObject *tmp_annotations_8;

tmp_annotations_8 = MAKE_FUNCTION_clr_loader$mono$$$function__19___annotate__(tstate);

assert(tmp_annotations_8 != NULL);

tmp_assign_source_50 = MAKE_FUNCTION_clr_loader$mono$$$function__18__release(tstate, tmp_annotations_8);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__release, tmp_assign_source_50);
}
{
PyObject *tmp_assign_source_51;
PyObject *tmp_annotations_9;

tmp_annotations_9 = MAKE_FUNCTION_clr_loader$mono$$$function__21___annotate__(tstate);

assert(tmp_annotations_9 != NULL);

tmp_assign_source_51 = MAKE_FUNCTION_clr_loader$mono$$$function__20__check_result(tstate, tmp_annotations_9);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)mod_consts.const_str_plain__check_result, tmp_assign_source_51);
}

    PGO_onModuleExit("clr_loader.mono", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$mono.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$mono);
    }
#endif

    Py_INCREF(module_clr_loader$mono);
    return module_clr_loader$mono;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$mono, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$mono = NULL;

        module_set_published_value_clr_loader$mono(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.mono", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader;

static PyThreadState *module_owner_clr_loader$mono = NULL;
static PyObject *module_value_clr_loader$mono = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$mono(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$mono;

    Py_XINCREF(module);
    module_value_clr_loader$mono = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$mono(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$mono;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$mono;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$mono(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$mono, &module_clr_loader$mono, &module_owner_clr_loader$mono, &module_value_clr_loader$mono, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$mono = {
    "clr_loader.mono", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader, module_code_clr_loader$mono, module_import_clr_loader$mono, &module_clr_loader$mono, &module_owner_clr_loader$mono, module_get_value_clr_loader$mono, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
