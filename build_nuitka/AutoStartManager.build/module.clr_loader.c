/* Generated code for Python module 'clr_loader'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader(PyObject *module);
#endif

PyObject *module_clr_loader;
PyDictObject *moduledict_clr_loader;

static struct ModuleConstants {
PyObject * const_codeobj_500433723b9b930811bdd1bcf6a2e06d;
PyObject * const_str_plain_mono;
PyObject * const_tuple_str_plain_Mono_tuple;
PyObject * const_str_plain_Mono;
PyObject * const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple;
PyObject * const_tuple_dd4de5740fde401fe3280113231df5d8_tuple;
PyObject * const_str_digest_bdbc11396b068d24b5b91d7ed8973a06;
PyObject * const_codeobj_82c966b9f01606668aa6bd6de0c41833;
PyObject * const_str_plain_hostfxr;
PyObject * const_tuple_str_plain_DotnetCoreRuntime_tuple;
PyObject * const_str_plain_DotnetCoreRuntime;
PyObject * const_str_digest_d8a54837b88ce1104f454d2578550c1e;
PyObject * const_str_plain_version_info;
PyObject * const_str_plain_sort;
PyObject * const_str_angle_lambda;
PyObject * const_str_digest_61aeff8e8fbe47db2427573781ac72e6;
PyObject * const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8;
PyObject * const_tuple_str_plain_key_str_plain_reverse_tuple;
PyObject * const_str_digest_2754214c50fc4aa5cd5f64251a306a3e;
PyObject * const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a;
PyObject * const_str_plain_write_config;
PyObject * const_tuple_none_none_none_tuple;
PyObject * const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple;
PyObject * const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple;
PyObject * const_str_plain_items;
PyObject * const_str_plain_cleanup;
PyObject * const_str_digest_b33c3ceb356fb34457a860293eee5051;
PyObject * const_codeobj_aaa9a53ec75a33fab867c367f1692cc1;
PyObject * const_str_plain_netfx;
PyObject * const_tuple_str_plain_NetFx_tuple;
PyObject * const_str_plain_NetFx;
PyObject * const_tuple_str_plain_domain_str_plain_config_file_tuple;
PyObject * const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8;
PyObject * const_codeobj_86847a66c1fbab4f157322c2604c41e2;
PyObject * const_str_digest_e6e106649cf5b56ae1cce429c7b0591b;
PyObject * const_module_codeobj_69a250bf6c738552b61552e3605179fb;
PyObject * const_tuple_75def71a936f408fce9cc9c128c15e15_tuple;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_submodule_search_locations;
PyObject * const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
PyObject * const_tuple_str_plain_Sequence_tuple;
PyObject * const_str_plain_Sequence;
PyObject * const_str_plain_Path;
PyObject * const_str_plain_tempfile;
PyObject * const_tuple_str_plain_TemporaryDirectory_tuple;
PyObject * const_str_plain_TemporaryDirectory;
PyObject * const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple;
PyObject * const_str_plain_Assembly;
PyObject * const_str_plain_Runtime;
PyObject * const_str_plain_RuntimeInfo;
PyObject * const_str_plain_StrOrPath;
PyObject * const_str_digest_f574763a7c3d47a6144982808db5528c;
PyObject * const_tuple_1021af16a93b80470968662dad15c217_tuple;
PyObject * const_str_plain_find_dotnet_root;
PyObject * const_str_plain_find_libmono;
PyObject * const_str_plain_find_runtimes;
PyObject * const_str_digest_e8507f4c32b4f49b7056373592bb02b9;
PyObject * const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple;
PyObject * const_str_plain_DotnetCoreRuntimeSpec;
PyObject * const_list_aa8eb58639e628752e9b8ccceac1cd37_list;
PyObject * const_dict_241d3d97d68abfbb13072eebd9c97743;
char const * const_blob_digest_8bc78d32f2c4506d287d4cf05339fb8a;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_get_mono;
PyObject * const_dict_626bb324be6d319d1d8596de6d2bfc45;
char const * const_blob_digest_774e8212c574b24a5b6a5fef05619a9b;
PyObject * const_str_plain_get_coreclr;
PyObject * const_dict_e7242a8b4ae1cc2514fa7edb58a3182b;
char const * const_blob_digest_5565f55145118169ff65c625df13eeb7;
PyObject * const_str_plain_get_netfx;
char const * const_blob_digest_a0ad51ef6305377ebff2f11264351122;
PyObject * const_str_plain__maybe_path;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[73];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_2d5e24a0e8b91ec60a17799182170c50_bin,
    module_clr_loader_2d5e24a0e8b91ec60a17799182170c50_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_2d5e24a0e8b91ec60a17799182170c50_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d", mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono", mod_consts.const_str_plain_mono);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Mono_tuple", mod_consts.const_tuple_str_plain_Mono_tuple);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Mono_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Mono", mod_consts.const_str_plain_Mono);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_Mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple", mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple", mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06", mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833", mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hostfxr", mod_consts.const_str_plain_hostfxr);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_hostfxr);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple", mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntime", mod_consts.const_str_plain_DotnetCoreRuntime);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntime);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e", mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_version_info", mod_consts.const_str_plain_version_info);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_version_info);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sort", mod_consts.const_str_plain_sort);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_sort);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_lambda", mod_consts.const_str_angle_lambda);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_angle_lambda);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6", mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8", mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple", mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e", mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a", mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_write_config", mod_consts.const_str_plain_write_config);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_write_config);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_none_tuple", mod_consts.const_tuple_none_none_none_tuple);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_tuple_none_none_none_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple", mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple", mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_items", mod_consts.const_str_plain_items);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_items);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cleanup", mod_consts.const_str_plain_cleanup);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_cleanup);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051", mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1", mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_netfx", mod_consts.const_str_plain_netfx);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_netfx);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_NetFx_tuple", mod_consts.const_tuple_str_plain_NetFx_tuple);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_NetFx_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NetFx", mod_consts.const_str_plain_NetFx);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain_NetFx);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple", mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8", mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2", mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b", mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb", mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple", mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Sequence_tuple", mod_consts.const_tuple_str_plain_Sequence_tuple);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Sequence_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Sequence", mod_consts.const_str_plain_Sequence);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_Sequence);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_tempfile", mod_consts.const_str_plain_tempfile);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_plain_tempfile);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple", mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TemporaryDirectory", mod_consts.const_str_plain_TemporaryDirectory);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_TemporaryDirectory);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple", mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Assembly", mod_consts.const_str_plain_Assembly);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_Assembly);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Runtime", mod_consts.const_str_plain_Runtime);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain_Runtime);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeInfo", mod_consts.const_str_plain_RuntimeInfo);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeInfo);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c", mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple", mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_root", mod_consts.const_str_plain_find_dotnet_root);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_root);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_libmono", mod_consts.const_str_plain_find_libmono);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_libmono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes", mod_consts.const_str_plain_find_runtimes);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9", mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple", mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntimeSpec", mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list", mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743", mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743);
mod_consts_hash[62] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[62], mod_consts.const_blob_digest_8bc78d32f2c4506d287d4cf05339fb8a, 886);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_mono", mod_consts.const_str_plain_get_mono);
mod_consts_hash[64] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45", mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45);
mod_consts_hash[65] = DEEP_HASH(tstate, mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45);
mod_consts_hash[66] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[66], mod_consts.const_blob_digest_774e8212c574b24a5b6a5fef05619a9b, 684);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_coreclr", mod_consts.const_str_plain_get_coreclr);
mod_consts_hash[67] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_coreclr);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b", mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b);
mod_consts_hash[68] = DEEP_HASH(tstate, mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b);
mod_consts_hash[69] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[69], mod_consts.const_blob_digest_5565f55145118169ff65c625df13eeb7, 315);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_netfx", mod_consts.const_str_plain_get_netfx);
mod_consts_hash[70] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_netfx);
mod_consts_hash[71] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[71], mod_consts.const_blob_digest_a0ad51ef6305377ebff2f11264351122, 272);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__maybe_path", mod_consts.const_str_plain__maybe_path);
mod_consts_hash[72] = DEEP_HASH(tstate, mod_consts.const_str_plain__maybe_path);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d", mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d) && "mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono", mod_consts.const_str_plain_mono);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono) && "mod_consts.const_str_plain_mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Mono_tuple", mod_consts.const_tuple_str_plain_Mono_tuple);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Mono_tuple) && "mod_consts.const_tuple_str_plain_Mono_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Mono", mod_consts.const_str_plain_Mono);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_Mono) && "mod_consts.const_str_plain_Mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple", mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple) && "mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple", mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple) && "mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06", mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06) && "mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833", mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833) && "mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hostfxr", mod_consts.const_str_plain_hostfxr);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_hostfxr) && "mod_consts.const_str_plain_hostfxr");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple", mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple) && "mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntime", mod_consts.const_str_plain_DotnetCoreRuntime);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntime) && "mod_consts.const_str_plain_DotnetCoreRuntime");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e", mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e) && "mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_version_info", mod_consts.const_str_plain_version_info);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_version_info) && "mod_consts.const_str_plain_version_info");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sort", mod_consts.const_str_plain_sort);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_sort) && "mod_consts.const_str_plain_sort");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_lambda", mod_consts.const_str_angle_lambda);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_angle_lambda) && "mod_consts.const_str_angle_lambda");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6", mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6) && "mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8", mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8) && "mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple", mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple) && "mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e", mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e) && "mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a", mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a) && "mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_write_config", mod_consts.const_str_plain_write_config);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_write_config) && "mod_consts.const_str_plain_write_config");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_none_tuple", mod_consts.const_tuple_none_none_none_tuple);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_tuple_none_none_none_tuple) && "mod_consts.const_tuple_none_none_none_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple", mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple) && "mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple", mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple) && "mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_items", mod_consts.const_str_plain_items);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_items) && "mod_consts.const_str_plain_items");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cleanup", mod_consts.const_str_plain_cleanup);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_cleanup) && "mod_consts.const_str_plain_cleanup");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051", mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051) && "mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1", mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1) && "mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_netfx", mod_consts.const_str_plain_netfx);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_netfx) && "mod_consts.const_str_plain_netfx");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_NetFx_tuple", mod_consts.const_tuple_str_plain_NetFx_tuple);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_NetFx_tuple) && "mod_consts.const_tuple_str_plain_NetFx_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_NetFx", mod_consts.const_str_plain_NetFx);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain_NetFx) && "mod_consts.const_str_plain_NetFx");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple", mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple) && "mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8", mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8) && "mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2", mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2) && "mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b", mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b) && "mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb", mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb) && "mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple", mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple) && "mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations) && "mod_consts.const_str_plain_submodule_search_locations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e) && "mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Sequence_tuple", mod_consts.const_tuple_str_plain_Sequence_tuple);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Sequence_tuple) && "mod_consts.const_tuple_str_plain_Sequence_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Sequence", mod_consts.const_str_plain_Sequence);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_Sequence) && "mod_consts.const_str_plain_Sequence");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_tempfile", mod_consts.const_str_plain_tempfile);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_plain_tempfile) && "mod_consts.const_str_plain_tempfile");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple", mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple) && "mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TemporaryDirectory", mod_consts.const_str_plain_TemporaryDirectory);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_TemporaryDirectory) && "mod_consts.const_str_plain_TemporaryDirectory");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple", mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple) && "mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Assembly", mod_consts.const_str_plain_Assembly);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_Assembly) && "mod_consts.const_str_plain_Assembly");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Runtime", mod_consts.const_str_plain_Runtime);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain_Runtime) && "mod_consts.const_str_plain_Runtime");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_RuntimeInfo", mod_consts.const_str_plain_RuntimeInfo);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_RuntimeInfo) && "mod_consts.const_str_plain_RuntimeInfo");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath) && "mod_consts.const_str_plain_StrOrPath");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c", mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c) && "mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple", mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple) && "mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_root", mod_consts.const_str_plain_find_dotnet_root);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_root) && "mod_consts.const_str_plain_find_dotnet_root");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_libmono", mod_consts.const_str_plain_find_libmono);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_libmono) && "mod_consts.const_str_plain_find_libmono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes", mod_consts.const_str_plain_find_runtimes);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes) && "mod_consts.const_str_plain_find_runtimes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9", mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9) && "mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple", mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple) && "mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntimeSpec", mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntimeSpec) && "mod_consts.const_str_plain_DotnetCoreRuntimeSpec");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list", mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list) && "mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743", mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743) && "mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_8bc78d32f2c4506d287d4cf05339fb8a, 886);
    assert(mod_consts_hash[62] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_mono", mod_consts.const_str_plain_get_mono);
assert(mod_consts_hash[64] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_mono) && "mod_consts.const_str_plain_get_mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45", mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45);
assert(mod_consts_hash[65] == DEEP_HASH(tstate, mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45) && "mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_774e8212c574b24a5b6a5fef05619a9b, 684);
    assert(mod_consts_hash[66] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_coreclr", mod_consts.const_str_plain_get_coreclr);
assert(mod_consts_hash[67] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_coreclr) && "mod_consts.const_str_plain_get_coreclr");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b", mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b);
assert(mod_consts_hash[68] == DEEP_HASH(tstate, mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b) && "mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_5565f55145118169ff65c625df13eeb7, 315);
    assert(mod_consts_hash[69] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_netfx", mod_consts.const_str_plain_get_netfx);
assert(mod_consts_hash[70] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_netfx) && "mod_consts.const_str_plain_get_netfx");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_a0ad51ef6305377ebff2f11264351122, 272);
    assert(mod_consts_hash[71] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__maybe_path", mod_consts.const_str_plain__maybe_path);
assert(mod_consts_hash[72] == DEEP_HASH(tstate, mod_consts.const_str_plain__maybe_path) && "mod_consts.const_str_plain__maybe_path");
}
#endif

#if 16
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

static PyObject *module_var_accessor_clr_loader$Path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$Path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$Path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$TemporaryDirectory(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_TemporaryDirectory);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_TemporaryDirectory, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_TemporaryDirectory);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_TemporaryDirectory, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$TemporaryDirectory$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$TemporaryDirectory(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_TemporaryDirectory);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$__path__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___path__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___path__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___path__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___path__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$__path__$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$__path__(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain___path__);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$_maybe_path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__maybe_path);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__maybe_path, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__maybe_path);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__maybe_path, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$_maybe_path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$_maybe_path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__maybe_path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$find_dotnet_root(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_dotnet_root);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_dotnet_root, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_dotnet_root);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_dotnet_root, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$find_dotnet_root$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$find_dotnet_root(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_dotnet_root);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$find_libmono(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_libmono);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_libmono, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_libmono);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_libmono, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$find_libmono$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$find_libmono(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_libmono);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$find_runtimes(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_runtimes);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_runtimes, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_runtimes);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_runtimes, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$find_runtimes$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$find_runtimes(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_runtimes);
    }

    return result;
}


static PyObject *MAKE_FUNCTION_clr_loader$$$function__1_get_mono(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$$$function__2___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$$$function__3_get_coreclr(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$$$function__3_get_coreclr$$$function__1_lambda(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$$$function__4___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$$$function__5_get_netfx(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$$$function__6___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$$$function__7__maybe_path(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$$$function__8___annotate__(PyThreadState *tstate);

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern char const * const type_description_o;

extern char const * const type_description_oooo;

extern char const * const type_description_ooooooooooooo;

struct clr_loader$$$function__1_get_mono_locals {
PyObject *par_config_file;
PyObject *par_global_config_file;
PyObject *par_libmono;
PyObject *par_sgen;
PyObject *par_debug;
PyObject *par_jit_options;
PyObject *par_assembly_dir;
PyObject *par_config_dir;
PyObject *par_set_signal_chaining;
PyObject *par_trace_mask;
PyObject *par_trace_level;
PyObject *var_Mono;
PyObject *var_impl;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$$$function__1_get_mono(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$$$function__1_get_mono_locals local_vars_clr_loader$$$function__1_get_mono;
local_vars_clr_loader$$$function__1_get_mono.par_config_file = python_pars[0];
local_vars_clr_loader$$$function__1_get_mono.par_global_config_file = python_pars[1];
local_vars_clr_loader$$$function__1_get_mono.par_libmono = python_pars[2];
local_vars_clr_loader$$$function__1_get_mono.par_sgen = python_pars[3];
local_vars_clr_loader$$$function__1_get_mono.par_debug = python_pars[4];
local_vars_clr_loader$$$function__1_get_mono.par_jit_options = python_pars[5];
local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir = python_pars[6];
local_vars_clr_loader$$$function__1_get_mono.par_config_dir = python_pars[7];
local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining = python_pars[8];
local_vars_clr_loader$$$function__1_get_mono.par_trace_mask = python_pars[9];
local_vars_clr_loader$$$function__1_get_mono.par_trace_level = python_pars[10];
local_vars_clr_loader$$$function__1_get_mono.var_Mono = NULL;
local_vars_clr_loader$$$function__1_get_mono.var_impl = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$$$function__1_get_mono;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$$$function__1_get_mono = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$$$function__1_get_mono;

cache_claim_frame_frame_clr_loader$$$function__1_get_mono = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$$$function__1_get_mono, &frame_frame_clr_loader$$$function__1_get_mono);

if (cache_claim_frame_frame_clr_loader$$$function__1_get_mono == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$$$function__1_get_mono = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__1_get_mono), NULL);
} else if (frame_frame_clr_loader$$$function__1_get_mono == NULL) {
    frame_frame_clr_loader$$$function__1_get_mono = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__1_get_mono), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$$$function__1_get_mono, frame_frame_clr_loader$$$function__1_get_mono);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$$$function__1_get_mono);
assert(Py_REFCNT(frame_frame_clr_loader$$$function__1_get_mono) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_mono;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_Mono_tuple;
tmp_level_value_1 = const_int_pos_1;
frame_frame_clr_loader$$$function__1_get_mono->m_frame.f_lineno = 72;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_1 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_Mono,
        const_int_0
    );
} else {
    tmp_assign_source_1 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Mono);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__1_get_mono.var_Mono == NULL);
local_vars_clr_loader$$$function__1_get_mono.var_Mono = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 74;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
tmp_args_element_value_1 = local_vars_clr_loader$$$function__1_get_mono.par_libmono;
frame_frame_clr_loader$$$function__1_get_mono->m_frame.f_lineno = 74;
tmp_assign_source_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 74;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__1_get_mono.par_libmono;
    assert(old != NULL);
    local_vars_clr_loader$$$function__1_get_mono.par_libmono = tmp_assign_source_2;
    Py_DECREF(old);
}

}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
tmp_cmp_expr_left_1 = local_vars_clr_loader$$$function__1_get_mono.par_libmono;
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
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_2;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_kw_call_value_1_1;
tmp_called_value_2 = module_var_accessor_clr_loader$find_libmono$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 76;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_sgen);
tmp_kw_call_value_0_1 = local_vars_clr_loader$$$function__1_get_mono.par_sgen;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir);
tmp_kw_call_value_1_1 = local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir;
frame_frame_clr_loader$$$function__1_get_mono->m_frame.f_lineno = 76;
{
    PyObject *kw_values[2] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1};

    tmp_assign_source_3 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_2, kw_values, mod_consts.const_tuple_str_plain_sgen_str_plain_assembly_dir_tuple);
}

if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__1_get_mono.par_libmono;
    assert(old != NULL);
    local_vars_clr_loader$$$function__1_get_mono.par_libmono = tmp_assign_source_3;
    Py_DECREF(old);
}

}
branch_no_1:;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_value_3;
PyObject *tmp_kw_call_value_0_2;
PyObject *tmp_kw_call_value_1_2;
PyObject *tmp_kw_call_value_2_1;
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_2;
PyObject *tmp_kw_call_value_3_1;
PyObject *tmp_called_value_5;
PyObject *tmp_args_element_value_3;
PyObject *tmp_kw_call_value_4_1;
PyObject *tmp_kw_call_value_5_1;
PyObject *tmp_kw_call_value_6_1;
PyObject *tmp_kw_call_value_7_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.var_Mono);
tmp_called_value_3 = local_vars_clr_loader$$$function__1_get_mono.var_Mono;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_debug);
tmp_kw_call_value_0_2 = local_vars_clr_loader$$$function__1_get_mono.par_debug;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_jit_options);
tmp_kw_call_value_1_2 = local_vars_clr_loader$$$function__1_get_mono.par_jit_options;
tmp_called_value_4 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 82;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_config_file);
tmp_args_element_value_2 = local_vars_clr_loader$$$function__1_get_mono.par_config_file;
frame_frame_clr_loader$$$function__1_get_mono->m_frame.f_lineno = 82;
tmp_kw_call_value_2_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_2);
if (tmp_kw_call_value_2_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 82;
    goto frame_exception_exit_1;
}
tmp_called_value_5 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_kw_call_value_2_1);

exception_lineno = 83;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_global_config_file);
tmp_args_element_value_3 = local_vars_clr_loader$$$function__1_get_mono.par_global_config_file;
frame_frame_clr_loader$$$function__1_get_mono->m_frame.f_lineno = 83;
tmp_kw_call_value_3_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_5, tmp_args_element_value_3);
if (tmp_kw_call_value_3_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_kw_call_value_2_1);

exception_lineno = 83;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
tmp_kw_call_value_4_1 = local_vars_clr_loader$$$function__1_get_mono.par_libmono;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir);
tmp_kw_call_value_5_1 = local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_config_dir);
tmp_kw_call_value_6_1 = local_vars_clr_loader$$$function__1_get_mono.par_config_dir;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining);
tmp_kw_call_value_7_1 = local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining;
frame_frame_clr_loader$$$function__1_get_mono->m_frame.f_lineno = 78;
{
    PyObject *kw_values[8] = {tmp_kw_call_value_0_2, tmp_kw_call_value_1_2, tmp_kw_call_value_2_1, tmp_kw_call_value_3_1, tmp_kw_call_value_4_1, tmp_kw_call_value_5_1, tmp_kw_call_value_6_1, tmp_kw_call_value_7_1};

    tmp_assign_source_4 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_3, kw_values, mod_consts.const_tuple_dd4de5740fde401fe3280113231df5d8_tuple);
}

CHECK_OBJECT(tmp_kw_call_value_2_1);
Py_DECREF(tmp_kw_call_value_2_1);
CHECK_OBJECT(tmp_kw_call_value_3_1);
Py_DECREF(tmp_kw_call_value_3_1);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 78;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__1_get_mono.var_impl == NULL);
local_vars_clr_loader$$$function__1_get_mono.var_impl = tmp_assign_source_4;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__1_get_mono);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$$$function__1_get_mono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$$$function__1_get_mono->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$$$function__1_get_mono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$$$function__1_get_mono_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$$$function__1_get_mono) = local_vars_clr_loader$$$function__1_get_mono;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$$$function__1_get_mono,
    type_description_ooooooooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$$$function__1_get_mono);

assertFrameObject(frame_frame_clr_loader$$$function__1_get_mono);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.var_impl);
tmp_return_value = local_vars_clr_loader$$$function__1_get_mono.var_impl;
Py_INCREF(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
local_vars_clr_loader$$$function__1_get_mono.par_libmono = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.var_Mono);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.var_Mono);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.var_Mono);
local_vars_clr_loader$$$function__1_get_mono.var_Mono = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.var_impl);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.var_impl);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.var_impl);
local_vars_clr_loader$$$function__1_get_mono.var_impl = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_libmono);
local_vars_clr_loader$$$function__1_get_mono.par_libmono = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__1_get_mono.var_Mono);
local_vars_clr_loader$$$function__1_get_mono.var_Mono = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_config_file);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_config_file);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_global_config_file);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_global_config_file);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_sgen);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_sgen);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_debug);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_debug);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_jit_options);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_jit_options);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_config_dir);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_config_dir);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_trace_mask);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_trace_mask);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_trace_level);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_trace_level);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_config_file);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_config_file);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_global_config_file);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_global_config_file);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_sgen);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_sgen);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_debug);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_debug);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_jit_options);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_jit_options);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_config_dir);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_config_dir);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_set_signal_chaining);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_trace_mask);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_trace_mask);
CHECK_OBJECT(local_vars_clr_loader$$$function__1_get_mono.par_trace_level);
Py_DECREF(local_vars_clr_loader$$$function__1_get_mono.par_trace_level);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$$$function__3_get_coreclr_locals {
PyObject *par_runtime_config;
PyObject *par_entry_dll;
PyObject *par_dotnet_root;
PyObject *par_properties;
PyObject *par_runtime_spec;
PyObject *par_runtime_version;
PyObject *var_DotnetCoreRuntime;
PyObject *var_temp_dir;
PyObject *var_candidates;
PyObject *var_f;
PyObject *var_impl;
PyObject *var_key;
PyObject *var_value;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$$$function__3_get_coreclr(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$$$function__3_get_coreclr_locals local_vars_clr_loader$$$function__3_get_coreclr;
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config = python_pars[0];
local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll = python_pars[1];
local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root = python_pars[2];
local_vars_clr_loader$$$function__3_get_coreclr.par_properties = python_pars[3];
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec = python_pars[4];
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version = python_pars[5];
local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime = NULL;
local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir = NULL;
local_vars_clr_loader$$$function__3_get_coreclr.var_candidates = NULL;
local_vars_clr_loader$$$function__3_get_coreclr.var_f = NULL;
local_vars_clr_loader$$$function__3_get_coreclr.var_impl = NULL;
local_vars_clr_loader$$$function__3_get_coreclr.var_key = NULL;
local_vars_clr_loader$$$function__3_get_coreclr.var_value = NULL;
PyObject *outline_0_var_rt = NULL;
PyObject *outline_1_var_rt = NULL;
PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
PyObject *tmp_listcomp_1__$0 = NULL;
PyObject *tmp_listcomp_1__contraction = NULL;
PyObject *tmp_listcomp_1__iter_value_0 = NULL;
PyObject *tmp_listcomp_2__$0 = NULL;
PyObject *tmp_listcomp_2__contraction = NULL;
PyObject *tmp_listcomp_2__iter_value_0 = NULL;
PyObject *tmp_tuple_unpack_1__element_1 = NULL;
PyObject *tmp_tuple_unpack_1__element_2 = NULL;
PyObject *tmp_tuple_unpack_1__source_iter = NULL;
PyObject *tmp_with_1__enter = NULL;
PyObject *tmp_with_1__exit = NULL;
nuitka_bool tmp_with_1__indicator = NUITKA_BOOL_UNASSIGNED;
PyObject *tmp_with_1__source = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$$$function__3_get_coreclr;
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
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionStackItem exception_preserved_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_9;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_9;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_10;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_10;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_11;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_11;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$$$function__3_get_coreclr = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_12;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_12;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr;

cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$$$function__3_get_coreclr, &frame_frame_clr_loader$$$function__3_get_coreclr);

if (cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$$$function__3_get_coreclr = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__3_get_coreclr), NULL);
} else if (frame_frame_clr_loader$$$function__3_get_coreclr == NULL) {
    frame_frame_clr_loader$$$function__3_get_coreclr = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__3_get_coreclr), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr, frame_frame_clr_loader$$$function__3_get_coreclr);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$$$function__3_get_coreclr);
assert(Py_REFCNT(frame_frame_clr_loader$$$function__3_get_coreclr) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_hostfxr;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_DotnetCoreRuntime_tuple;
tmp_level_value_1 = const_int_pos_1;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 131;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 131;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_1 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_DotnetCoreRuntime,
        const_int_0
    );
} else {
    tmp_assign_source_1 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_DotnetCoreRuntime);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 131;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime == NULL);
local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 133;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
tmp_args_element_value_1 = local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 133;
tmp_assign_source_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 133;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root = tmp_assign_source_2;
    Py_DECREF(old);
}

}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
tmp_cmp_expr_left_1 = local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root;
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
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_2;
tmp_called_value_2 = module_var_accessor_clr_loader$find_dotnet_root$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 135;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 135;
tmp_assign_source_3 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_2);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 135;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root = tmp_assign_source_3;
    Py_DECREF(old);
}

}
branch_no_1:;
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Py_None;
assert(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir == NULL);
Py_INCREF(tmp_assign_source_4);
local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir = tmp_assign_source_4;
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_2;
tmp_called_value_3 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 138;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
tmp_args_element_value_2 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 138;
tmp_assign_source_5 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_2);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 138;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config = tmp_assign_source_5;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_3;
tmp_called_value_4 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 139;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
tmp_args_element_value_3 = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 139;
tmp_assign_source_6 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_3);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 139;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll = tmp_assign_source_6;
    Py_DECREF(old);
}

}
{
bool tmp_condition_result_2;
int tmp_and_left_truth_1;
bool tmp_and_left_value_1;
bool tmp_and_right_value_1;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
PyObject *tmp_cmp_expr_left_3;
PyObject *tmp_cmp_expr_right_3;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
tmp_cmp_expr_left_2 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config;
tmp_cmp_expr_right_2 = Py_None;
tmp_and_left_value_1 = (tmp_cmp_expr_left_2 == tmp_cmp_expr_right_2) ? true : false;
tmp_and_left_truth_1 = tmp_and_left_value_1 != false ? 1 : 0;
if (tmp_and_left_truth_1 == 1) {
    goto and_right_1;
} else {
    goto and_left_1;
}
and_right_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
tmp_cmp_expr_left_3 = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
tmp_cmp_expr_right_3 = Py_None;
tmp_and_right_value_1 = (tmp_cmp_expr_left_3 == tmp_cmp_expr_right_3) ? true : false;
tmp_condition_result_2 = tmp_and_right_value_1;
goto and_end_1;
and_left_1:;
tmp_condition_result_2 = tmp_and_left_value_1;
and_end_1:;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_4;
PyObject *tmp_cmp_expr_right_4;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
tmp_cmp_expr_left_4 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec;
tmp_cmp_expr_right_4 = Py_None;
tmp_condition_result_3 = (tmp_cmp_expr_left_4 == tmp_cmp_expr_right_4) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_assign_source_7;
{
PyObject *tmp_assign_source_8;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_value_5;
tmp_called_value_5 = module_var_accessor_clr_loader$find_runtimes$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 143;
    goto try_except_handler_2;
}
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 144;
tmp_iter_arg_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_5);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 144;
    goto try_except_handler_2;
}
tmp_assign_source_8 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 144;
    goto try_except_handler_2;
}
assert(tmp_listcomp_1__$0 == NULL);
tmp_listcomp_1__$0 = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
tmp_assign_source_9 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_1__contraction == NULL);
tmp_listcomp_1__contraction = tmp_assign_source_9;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_10;
CHECK_OBJECT(tmp_listcomp_1__$0);
tmp_next_source_1 = tmp_listcomp_1__$0;
tmp_assign_source_10 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_10 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_1 = 143;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = tmp_listcomp_1__iter_value_0;
    tmp_listcomp_1__iter_value_0 = tmp_assign_source_10;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_11;
CHECK_OBJECT(tmp_listcomp_1__iter_value_0);
tmp_assign_source_11 = tmp_listcomp_1__iter_value_0;
{
    PyObject *old = outline_0_var_rt;
    outline_0_var_rt = tmp_assign_source_11;
    Py_INCREF(outline_0_var_rt);
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_cmp_expr_left_5;
PyObject *tmp_cmp_expr_right_5;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(outline_0_var_rt);
tmp_expression_value_1 = outline_0_var_rt;
tmp_cmp_expr_left_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_name);
if (tmp_cmp_expr_left_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 144;
    goto try_except_handler_3;
}
tmp_cmp_expr_right_5 = mod_consts.const_str_digest_d8a54837b88ce1104f454d2578550c1e;
tmp_condition_result_4 = RICH_COMPARE_EQ_NBOOL_OBJECT_UNICODE(tmp_cmp_expr_left_5, tmp_cmp_expr_right_5);
CHECK_OBJECT(tmp_cmp_expr_left_5);
Py_DECREF(tmp_cmp_expr_left_5);
if (tmp_condition_result_4 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 144;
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
PyObject *tmp_append_list_1;
PyObject *tmp_append_value_1;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_append_list_1 = tmp_listcomp_1__contraction;
CHECK_OBJECT(outline_0_var_rt);
tmp_append_value_1 = outline_0_var_rt;
tmp_result = LIST_APPEND0(tmp_append_list_1, tmp_append_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 143;
    goto try_except_handler_3;
}
}
branch_no_4:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 143;
    goto try_except_handler_3;
}
goto loop_start_1;
loop_end_1:;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_assign_source_7 = tmp_listcomp_1__contraction;
Py_INCREF(tmp_assign_source_7);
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
Py_XDECREF(outline_0_var_rt);
outline_0_var_rt = NULL;
goto outline_result_1;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_0_var_rt);
outline_0_var_rt = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto frame_exception_exit_1;
outline_result_1:;
assert(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates == NULL);
local_vars_clr_loader$$$function__3_get_coreclr.var_candidates = tmp_assign_source_7;
}
{
bool tmp_condition_result_5;
PyObject *tmp_cmp_expr_left_6;
PyObject *tmp_cmp_expr_right_6;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version);
tmp_cmp_expr_left_6 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version;
tmp_cmp_expr_right_6 = Py_None;
tmp_condition_result_5 = (tmp_cmp_expr_left_6 != tmp_cmp_expr_right_6) ? true : false;
if (tmp_condition_result_5 != false) {
    goto branch_yes_5;
} else {
    goto branch_no_5;
}
}
branch_yes_5:;
{
PyObject *tmp_assign_source_12;
{
PyObject *tmp_assign_source_13;
PyObject *tmp_iter_arg_2;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates);
tmp_iter_arg_2 = local_vars_clr_loader$$$function__3_get_coreclr.var_candidates;
tmp_assign_source_13 = MAKE_ITERATOR(tstate, tmp_iter_arg_2);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 149;
    goto try_except_handler_4;
}
assert(tmp_listcomp_2__$0 == NULL);
tmp_listcomp_2__$0 = tmp_assign_source_13;
}
{
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_2__contraction == NULL);
tmp_listcomp_2__contraction = tmp_assign_source_14;
}
loop_start_2:;
{
PyObject *tmp_next_source_2;
PyObject *tmp_assign_source_15;
CHECK_OBJECT(tmp_listcomp_2__$0);
tmp_next_source_2 = tmp_listcomp_2__$0;
tmp_assign_source_15 = ITERATOR_NEXT_ITERATOR(tmp_next_source_2);
if (tmp_assign_source_15 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_2;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_2 = 147;
        goto try_except_handler_5;
    }
}

{
    PyObject *old = tmp_listcomp_2__iter_value_0;
    tmp_listcomp_2__iter_value_0 = tmp_assign_source_15;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_16;
CHECK_OBJECT(tmp_listcomp_2__iter_value_0);
tmp_assign_source_16 = tmp_listcomp_2__iter_value_0;
{
    PyObject *old = outline_1_var_rt;
    outline_1_var_rt = tmp_assign_source_16;
    Py_INCREF(outline_1_var_rt);
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_6;
PyObject *tmp_cmp_expr_left_7;
PyObject *tmp_cmp_expr_right_7;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_subscript_value_1;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(outline_1_var_rt);
tmp_expression_value_3 = outline_1_var_rt;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_version_info);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto try_except_handler_5;
}
tmp_subscript_value_1 = const_int_0;
tmp_format_value_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_2, tmp_subscript_value_1, 0);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto try_except_handler_5;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto try_except_handler_5;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_format_value_2;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_subscript_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = const_str_dot;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(outline_1_var_rt);
tmp_expression_value_5 = outline_1_var_rt;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_version_info);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto tuple_build_exception_1;
}
tmp_subscript_value_2 = const_int_pos_1;
tmp_format_value_2 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_4, tmp_subscript_value_2, 1);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_format_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto tuple_build_exception_1;
}
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
CHECK_OBJECT(tmp_format_value_2);
Py_DECREF(tmp_format_value_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_string_concat_values_1);
goto try_except_handler_5;
}
tmp_cmp_expr_left_7 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_cmp_expr_left_7 == NULL));
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version);
tmp_cmp_expr_right_7 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version;
tmp_condition_result_6 = RICH_COMPARE_EQ_NBOOL_UNICODE_OBJECT(tmp_cmp_expr_left_7, tmp_cmp_expr_right_7);
CHECK_OBJECT(tmp_cmp_expr_left_7);
Py_DECREF(tmp_cmp_expr_left_7);
if (tmp_condition_result_6 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 150;
    goto try_except_handler_5;
}
if (tmp_condition_result_6 == NUITKA_BOOL_TRUE) {
    goto branch_yes_6;
} else {
    goto branch_no_6;
}
}
branch_yes_6:;
{
PyObject *tmp_append_list_2;
PyObject *tmp_append_value_2;
CHECK_OBJECT(tmp_listcomp_2__contraction);
tmp_append_list_2 = tmp_listcomp_2__contraction;
CHECK_OBJECT(outline_1_var_rt);
tmp_append_value_2 = outline_1_var_rt;
tmp_result = LIST_APPEND0(tmp_append_list_2, tmp_append_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 147;
    goto try_except_handler_5;
}
}
branch_no_6:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 147;
    goto try_except_handler_5;
}
goto loop_start_2;
loop_end_2:;
CHECK_OBJECT(tmp_listcomp_2__contraction);
tmp_assign_source_12 = tmp_listcomp_2__contraction;
Py_INCREF(tmp_assign_source_12);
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
Py_XDECREF(outline_1_var_rt);
outline_1_var_rt = NULL;
goto outline_result_2;
try_except_handler_4:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_1_var_rt);
outline_1_var_rt = NULL;
exception_state = exception_keeper_name_4;
exception_lineno_2 = exception_keeper_lineno_4;

goto outline_exception_2;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_2:;
exception_lineno = exception_lineno_2;
goto frame_exception_exit_1;
outline_result_2:;
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.var_candidates;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.var_candidates = tmp_assign_source_12;
    Py_DECREF(old);
}

}
branch_no_5:;
{
PyObject *tmp_called_value_6;
PyObject *tmp_expression_value_6;
PyObject *tmp_call_result_1;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_kw_call_value_1_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates);
tmp_expression_value_6 = local_vars_clr_loader$$$function__3_get_coreclr.var_candidates;
tmp_called_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_sort);
if (tmp_called_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 152;
    goto frame_exception_exit_1;
}

tmp_kw_call_value_0_1 = MAKE_FUNCTION_clr_loader$$$function__3_get_coreclr$$$function__1_lambda(tstate);

tmp_kw_call_value_1_1 = Py_True;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 152;
{
    PyObject *kw_values[2] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1};

    tmp_call_result_1 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_6, kw_values, mod_consts.const_tuple_str_plain_key_str_plain_reverse_tuple);
}

CHECK_OBJECT(tmp_called_value_6);
Py_DECREF(tmp_called_value_6);
CHECK_OBJECT(tmp_kw_call_value_0_1);
Py_DECREF(tmp_kw_call_value_0_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 152;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
bool tmp_condition_result_7;
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates);
tmp_operand_value_1 = local_vars_clr_loader$$$function__3_get_coreclr.var_candidates;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 153;
    goto frame_exception_exit_1;
}
tmp_condition_result_7 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_7 != false) {
    goto branch_yes_7;
} else {
    goto branch_no_7;
}
}
branch_yes_7:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
tmp_make_exception_arg_1 = mod_consts.const_str_digest_2754214c50fc4aa5cd5f64251a306a3e;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 154;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 154;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_7:;
{
PyObject *tmp_assign_source_17;
PyObject *tmp_expression_value_7;
PyObject *tmp_subscript_value_3;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates);
tmp_expression_value_7 = local_vars_clr_loader$$$function__3_get_coreclr.var_candidates;
tmp_subscript_value_3 = const_int_0;
tmp_assign_source_17 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_7, tmp_subscript_value_3, 0);
if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 156;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec = tmp_assign_source_17;
    Py_DECREF(old);
}

}
branch_no_3:;
{
PyObject *tmp_assign_source_18;
PyObject *tmp_called_value_7;
tmp_called_value_7 = module_var_accessor_clr_loader$TemporaryDirectory$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 158;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 158;
tmp_assign_source_18 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_7);
if (tmp_assign_source_18 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 158;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir = tmp_assign_source_18;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
PyObject *tmp_called_value_8;
PyObject *tmp_args_element_value_4;
PyObject *tmp_expression_value_8;
tmp_called_value_8 = module_var_accessor_clr_loader$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 159;
    goto frame_exception_exit_1;
}
Py_INCREF(tmp_called_value_8);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
tmp_expression_value_8 = local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir;
tmp_args_element_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, const_str_plain_name);
if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_8);

exception_lineno = 159;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 159;
tmp_truediv_expr_left_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_8, tmp_args_element_value_4);
CHECK_OBJECT(tmp_called_value_8);
Py_DECREF(tmp_called_value_8);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_truediv_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 159;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_right_1 = mod_consts.const_str_digest_8bec45c6fe2d27651fc6b8ce6acb4a9a;
tmp_assign_source_19 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
CHECK_OBJECT(tmp_truediv_expr_left_1);
Py_DECREF(tmp_truediv_expr_left_1);
if (tmp_assign_source_19 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 159;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config = tmp_assign_source_19;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_file_value_1;
PyObject *tmp_mode_value_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
tmp_file_value_1 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config;
tmp_mode_value_1 = const_str_plain_w;
tmp_assign_source_20 = BUILTIN_OPEN(tstate, tmp_file_value_1, tmp_mode_value_1, NULL, NULL, NULL, NULL, NULL, NULL);
if (tmp_assign_source_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_6;
}
assert(tmp_with_1__source == NULL);
tmp_with_1__source = tmp_assign_source_20;
}
{
PyObject *tmp_assign_source_21;
PyObject *tmp_expression_value_9;
CHECK_OBJECT(tmp_with_1__source);
tmp_expression_value_9 = tmp_with_1__source;
tmp_assign_source_21 = LOOKUP_SPECIAL(tstate, tmp_expression_value_9, const_str_plain___exit__);
if (tmp_assign_source_21 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_6;
}
assert(tmp_with_1__exit == NULL);
tmp_with_1__exit = tmp_assign_source_21;
}
{
PyObject *tmp_assign_source_22;
PyObject *tmp_expression_value_10;
CHECK_OBJECT(tmp_with_1__source);
tmp_expression_value_10 = tmp_with_1__source;
tmp_assign_source_22 = LOOKUP_SPECIAL(tstate, tmp_expression_value_10, const_str_plain___enter__);
if (tmp_assign_source_22 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_6;
}
assert(tmp_with_1__enter == NULL);
tmp_with_1__enter = tmp_assign_source_22;
}
{
PyObject *tmp_assign_source_23;
PyObject *tmp_called_value_9;
CHECK_OBJECT(tmp_with_1__enter);
tmp_called_value_9 = tmp_with_1__enter;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 161;
tmp_assign_source_23 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_9);
if (tmp_assign_source_23 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_6;
}
{
    PyObject *old = tmp_with_1__enter;
    assert(old != NULL);
    tmp_with_1__enter = tmp_assign_source_23;
    Py_DECREF(old);
}

}
{
nuitka_bool tmp_assign_source_24;
tmp_assign_source_24 = NUITKA_BOOL_TRUE;
tmp_with_1__indicator = tmp_assign_source_24;
}
{
PyObject *tmp_assign_source_25;
CHECK_OBJECT(tmp_with_1__enter);
tmp_assign_source_25 = tmp_with_1__enter;
assert(local_vars_clr_loader$$$function__3_get_coreclr.var_f == NULL);
Py_INCREF(tmp_assign_source_25);
local_vars_clr_loader$$$function__3_get_coreclr.var_f = tmp_assign_source_25;
}
{
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_5;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
tmp_called_instance_1 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_f);
tmp_args_element_value_5 = local_vars_clr_loader$$$function__3_get_coreclr.var_f;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 162;
tmp_call_result_2 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_write_config, tmp_args_element_value_5);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 162;
    goto try_except_handler_8;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
goto try_end_1;
try_except_handler_8:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_5);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$$$function__3_get_coreclr, exception_keeper_lineno_5);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_5, exception_tb);
    } else if (exception_keeper_lineno_5 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$$$function__3_get_coreclr, exception_keeper_lineno_5);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_5, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_5);
{
bool tmp_condition_result_8;
PyObject *tmp_cmp_expr_left_8;
PyObject *tmp_cmp_expr_right_8;
tmp_cmp_expr_left_8 = EXC_TYPE(tstate);
tmp_cmp_expr_right_8 = PyExc_BaseException;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_8, tmp_cmp_expr_right_8);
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
nuitka_bool tmp_assign_source_26;
tmp_assign_source_26 = NUITKA_BOOL_FALSE;
tmp_with_1__indicator = tmp_assign_source_26;
}
{
bool tmp_condition_result_9;
PyObject *tmp_operand_value_2;
PyObject *tmp_called_value_10;
PyObject *tmp_args_element_value_6;
PyObject *tmp_args_element_value_7;
PyObject *tmp_args_element_value_8;
CHECK_OBJECT(tmp_with_1__exit);
tmp_called_value_10 = tmp_with_1__exit;
tmp_args_element_value_6 = EXC_TYPE(tstate);
tmp_args_element_value_7 = EXC_VALUE(tstate);
CHECK_OBJECT(tmp_args_element_value_7); 
tmp_args_element_value_8 = (PyObject *)GET_EXCEPTION_TRACEBACK(EXC_VALUE(tstate));
if (tmp_args_element_value_8 == NULL) {
    tmp_args_element_value_8 = Py_None;
}
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 161;
{
    PyObject *call_args[] = {tmp_args_element_value_6, tmp_args_element_value_7, tmp_args_element_value_8};
    tmp_operand_value_2 = CALL_FUNCTION_WITH_ARGS3(tstate, tmp_called_value_10, call_args);
}

if (tmp_operand_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_9;
}
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
CHECK_OBJECT(tmp_operand_value_2);
Py_DECREF(tmp_operand_value_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_9;
}
tmp_condition_result_9 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_9 != false) {
    goto branch_yes_9;
} else {
    goto branch_no_9;
}
}
branch_yes_9:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 161;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_clr_loader$$$function__3_get_coreclr->m_frame)) {
        frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_9;
branch_no_9:;
goto branch_end_8;
branch_no_8:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 161;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_clr_loader$$$function__3_get_coreclr->m_frame)) {
        frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_9;
branch_end_8:;
goto try_end_2;
try_except_handler_9:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto try_except_handler_7;
try_end_2:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_1;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_1:;
goto try_end_3;
try_except_handler_7:;
exception_keeper_lineno_7 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

{
bool tmp_condition_result_10;
nuitka_bool tmp_cmp_expr_left_9;
nuitka_bool tmp_cmp_expr_right_9;
assert(tmp_with_1__indicator != NUITKA_BOOL_UNASSIGNED);
tmp_cmp_expr_left_9 = tmp_with_1__indicator;
tmp_cmp_expr_right_9 = NUITKA_BOOL_TRUE;
tmp_condition_result_10 = (tmp_cmp_expr_left_9 == tmp_cmp_expr_right_9) ? true : false;
if (tmp_condition_result_10 != false) {
    goto branch_yes_10;
} else {
    goto branch_no_10;
}
}
branch_yes_10:;
{
PyObject *tmp_called_value_11;
PyObject *tmp_call_result_3;
CHECK_OBJECT(tmp_with_1__exit);
tmp_called_value_11 = tmp_with_1__exit;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 161;
tmp_call_result_3 = CALL_FUNCTION_WITH_POS_ARGS3(tstate, tmp_called_value_11, mod_consts.const_tuple_none_none_none_tuple);

if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);

RELEASE_ERROR_OCCURRED_STATE(&exception_keeper_name_7);

exception_lineno = 161;
    goto try_except_handler_6;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}
branch_no_10:;
exception_state = exception_keeper_name_7;
exception_lineno = exception_keeper_lineno_7;

goto try_except_handler_6;
try_end_3:;
{
bool tmp_condition_result_11;
nuitka_bool tmp_cmp_expr_left_10;
nuitka_bool tmp_cmp_expr_right_10;
assert(tmp_with_1__indicator != NUITKA_BOOL_UNASSIGNED);
tmp_cmp_expr_left_10 = tmp_with_1__indicator;
tmp_cmp_expr_right_10 = NUITKA_BOOL_TRUE;
tmp_condition_result_11 = (tmp_cmp_expr_left_10 == tmp_cmp_expr_right_10) ? true : false;
if (tmp_condition_result_11 != false) {
    goto branch_yes_11;
} else {
    goto branch_no_11;
}
}
branch_yes_11:;
{
PyObject *tmp_called_value_12;
PyObject *tmp_call_result_4;
CHECK_OBJECT(tmp_with_1__exit);
tmp_called_value_12 = tmp_with_1__exit;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 161;
tmp_call_result_4 = CALL_FUNCTION_WITH_POS_ARGS3(tstate, tmp_called_value_12, mod_consts.const_tuple_none_none_none_tuple);

if (tmp_call_result_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 161;
    goto try_except_handler_6;
}
CHECK_OBJECT(tmp_call_result_4);
Py_DECREF(tmp_call_result_4);
}
branch_no_11:;
goto try_end_4;
try_except_handler_6:;
exception_keeper_lineno_8 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_with_1__source);
tmp_with_1__source = NULL;
Py_XDECREF(tmp_with_1__enter);
tmp_with_1__enter = NULL;
Py_XDECREF(tmp_with_1__exit);
tmp_with_1__exit = NULL;
exception_state = exception_keeper_name_8;
exception_lineno = exception_keeper_lineno_8;

goto frame_exception_exit_1;
try_end_4:;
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
branch_no_2:;
{
bool tmp_condition_result_12;
PyObject *tmp_cmp_expr_left_11;
PyObject *tmp_cmp_expr_right_11;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
tmp_cmp_expr_left_11 = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
tmp_cmp_expr_right_11 = Py_None;
tmp_condition_result_12 = (tmp_cmp_expr_left_11 != tmp_cmp_expr_right_11) ? true : false;
if (tmp_condition_result_12 != false) {
    goto branch_yes_12;
} else {
    goto branch_no_12;
}
}
branch_yes_12:;
{
PyObject *tmp_assign_source_27;
PyObject *tmp_called_value_13;
PyObject *tmp_args_element_value_9;
tmp_called_value_13 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_13 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 165;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
tmp_args_element_value_9 = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 165;
tmp_assign_source_27 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_13, tmp_args_element_value_9);
if (tmp_assign_source_27 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 165;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
    assert(old != NULL);
    local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll = tmp_assign_source_27;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_28;
PyObject *tmp_called_value_14;
PyObject *tmp_kw_call_value_0_2;
PyObject *tmp_kw_call_value_1_2;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime);
tmp_called_value_14 = local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
tmp_kw_call_value_0_2 = local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
tmp_kw_call_value_1_2 = local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 166;
{
    PyObject *kw_values[2] = {tmp_kw_call_value_0_2, tmp_kw_call_value_1_2};

    tmp_assign_source_28 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_14, kw_values, mod_consts.const_tuple_str_plain_entry_dll_str_plain_dotnet_root_tuple);
}

if (tmp_assign_source_28 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 166;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__3_get_coreclr.var_impl == NULL);
local_vars_clr_loader$$$function__3_get_coreclr.var_impl = tmp_assign_source_28;
}
goto branch_end_12;
branch_no_12:;
{
PyObject *tmp_assign_source_29;
PyObject *tmp_called_value_15;
PyObject *tmp_kw_call_value_0_3;
PyObject *tmp_kw_call_value_1_3;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime);
tmp_called_value_15 = local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
tmp_kw_call_value_0_3 = local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
tmp_kw_call_value_1_3 = local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 168;
{
    PyObject *kw_values[2] = {tmp_kw_call_value_0_3, tmp_kw_call_value_1_3};

    tmp_assign_source_29 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_15, kw_values, mod_consts.const_tuple_str_plain_runtime_config_str_plain_dotnet_root_tuple);
}

if (tmp_assign_source_29 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 168;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__3_get_coreclr.var_impl == NULL);
local_vars_clr_loader$$$function__3_get_coreclr.var_impl = tmp_assign_source_29;
}
branch_end_12:;
{
nuitka_bool tmp_condition_result_13;
int tmp_truth_name_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
tmp_truth_name_1 = CHECK_IF_TRUE(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 170;
    goto frame_exception_exit_1;
}
tmp_condition_result_13 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_13 == NUITKA_BOOL_TRUE) {
    goto branch_yes_13;
} else {
    goto branch_no_13;
}
}
branch_yes_13:;
{
PyObject *tmp_assign_source_30;
PyObject *tmp_iter_arg_3;
PyObject *tmp_called_value_16;
PyObject *tmp_expression_value_11;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
tmp_expression_value_11 = local_vars_clr_loader$$$function__3_get_coreclr.par_properties;
tmp_called_value_16 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_11, mod_consts.const_str_plain_items);
if (tmp_called_value_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 171;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 171;
tmp_iter_arg_3 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_16);
CHECK_OBJECT(tmp_called_value_16);
Py_DECREF(tmp_called_value_16);
if (tmp_iter_arg_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 171;
    goto frame_exception_exit_1;
}
tmp_assign_source_30 = MAKE_ITERATOR(tstate, tmp_iter_arg_3);
CHECK_OBJECT(tmp_iter_arg_3);
Py_DECREF(tmp_iter_arg_3);
if (tmp_assign_source_30 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 171;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_30;
}
loop_start_3:;
{
PyObject *tmp_next_source_3;
PyObject *tmp_assign_source_31;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_3 = tmp_for_loop_1__for_iterator;
tmp_assign_source_31 = ITERATOR_NEXT_ITERATOR(tmp_next_source_3);
if (tmp_assign_source_31 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_3;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 171;
        goto try_except_handler_10;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_31;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_32;
PyObject *tmp_iter_arg_4;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_iter_arg_4 = tmp_for_loop_1__iter_value;
tmp_assign_source_32 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_4);
if (tmp_assign_source_32 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 171;
    goto try_except_handler_11;
}
{
    PyObject *old = tmp_tuple_unpack_1__source_iter;
    tmp_tuple_unpack_1__source_iter = tmp_assign_source_32;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_33;
PyObject *tmp_unpack_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_1 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_33 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_1, 0, 2);
if (unlikely(tmp_assign_source_33 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 171;
    goto try_except_handler_12;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_1;
    tmp_tuple_unpack_1__element_1 = tmp_assign_source_33;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_34;
PyObject *tmp_unpack_2;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_2 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_34 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_2, 1, 2);
if (unlikely(tmp_assign_source_34 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 171;
    goto try_except_handler_12;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_2;
    tmp_tuple_unpack_1__element_2 = tmp_assign_source_34;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_iterator_name_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_iterator_name_1 = tmp_tuple_unpack_1__source_iter;
tmp_result = UNPACK_ITERATOR_CHECK(tstate, &exception_state, tmp_iterator_name_1, 2);
if (unlikely(tmp_result == false)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 171;
    goto try_except_handler_12;
}
}
goto try_end_5;
try_except_handler_12:;
exception_keeper_lineno_9 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_9 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
exception_state = exception_keeper_name_9;
exception_lineno = exception_keeper_lineno_9;

goto try_except_handler_11;
try_end_5:;
goto try_end_6;
try_except_handler_11:;
exception_keeper_lineno_10 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_10 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;
exception_state = exception_keeper_name_10;
exception_lineno = exception_keeper_lineno_10;

goto try_except_handler_10;
try_end_6:;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
{
PyObject *tmp_assign_source_35;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_35 = tmp_tuple_unpack_1__element_1;
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.var_key;
    local_vars_clr_loader$$$function__3_get_coreclr.var_key = tmp_assign_source_35;
    Py_INCREF(local_vars_clr_loader$$$function__3_get_coreclr.var_key);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_36;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_36 = tmp_tuple_unpack_1__element_2;
{
    PyObject *old = local_vars_clr_loader$$$function__3_get_coreclr.var_value;
    local_vars_clr_loader$$$function__3_get_coreclr.var_value = tmp_assign_source_36;
    Py_INCREF(local_vars_clr_loader$$$function__3_get_coreclr.var_value);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

{
PyObject *tmp_ass_subvalue_1;
PyObject *tmp_ass_subscribed_1;
PyObject *tmp_ass_subscript_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_value);
tmp_ass_subvalue_1 = local_vars_clr_loader$$$function__3_get_coreclr.var_value;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_impl);
tmp_ass_subscribed_1 = local_vars_clr_loader$$$function__3_get_coreclr.var_impl;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_key);
tmp_ass_subscript_1 = local_vars_clr_loader$$$function__3_get_coreclr.var_key;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_1, tmp_ass_subscript_1, tmp_ass_subvalue_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 172;
    goto try_except_handler_10;
}
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 171;
    goto try_except_handler_10;
}
goto loop_start_3;
loop_end_3:;
goto try_end_7;
try_except_handler_10:;
exception_keeper_lineno_11 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_11 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_11;
exception_lineno = exception_keeper_lineno_11;

goto frame_exception_exit_1;
try_end_7:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
branch_no_13:;
{
nuitka_bool tmp_condition_result_14;
int tmp_truth_name_2;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
tmp_truth_name_2 = CHECK_IF_TRUE(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 174;
    goto frame_exception_exit_1;
}
tmp_condition_result_14 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_14 == NUITKA_BOOL_TRUE) {
    goto branch_yes_14;
} else {
    goto branch_no_14;
}
}
branch_yes_14:;
{
PyObject *tmp_called_instance_2;
PyObject *tmp_call_result_5;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
tmp_called_instance_2 = local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir;
frame_frame_clr_loader$$$function__3_get_coreclr->m_frame.f_lineno = 175;
tmp_call_result_5 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_2, mod_consts.const_str_plain_cleanup);
if (tmp_call_result_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 175;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_5);
Py_DECREF(tmp_call_result_5);
}
branch_no_14:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__3_get_coreclr);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$$$function__3_get_coreclr, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$$$function__3_get_coreclr->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$$$function__3_get_coreclr, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$$$function__3_get_coreclr_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$$$function__3_get_coreclr) = local_vars_clr_loader$$$function__3_get_coreclr;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$$$function__3_get_coreclr,
    type_description_ooooooooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$$$function__3_get_coreclr);

assertFrameObject(frame_frame_clr_loader$$$function__3_get_coreclr);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_impl);
tmp_return_value = local_vars_clr_loader$$$function__3_get_coreclr.var_impl;
Py_INCREF(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime);
local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates);
local_vars_clr_loader$$$function__3_get_coreclr.var_candidates = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_f);
local_vars_clr_loader$$$function__3_get_coreclr.var_f = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_impl);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.var_impl);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_impl);
local_vars_clr_loader$$$function__3_get_coreclr.var_impl = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_key);
local_vars_clr_loader$$$function__3_get_coreclr.var_key = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_value);
local_vars_clr_loader$$$function__3_get_coreclr.var_value = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_12 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_12 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config);
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_config = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll);
local_vars_clr_loader$$$function__3_get_coreclr.par_entry_dll = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root);
local_vars_clr_loader$$$function__3_get_coreclr.par_dotnet_root = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec);
local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_spec = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime);
local_vars_clr_loader$$$function__3_get_coreclr.var_DotnetCoreRuntime = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir);
local_vars_clr_loader$$$function__3_get_coreclr.var_temp_dir = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_candidates);
local_vars_clr_loader$$$function__3_get_coreclr.var_candidates = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_f);
local_vars_clr_loader$$$function__3_get_coreclr.var_f = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_impl);
local_vars_clr_loader$$$function__3_get_coreclr.var_impl = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_key);
local_vars_clr_loader$$$function__3_get_coreclr.var_key = NULL;
Py_XDECREF(local_vars_clr_loader$$$function__3_get_coreclr.var_value);
local_vars_clr_loader$$$function__3_get_coreclr.var_value = NULL;
exception_state = exception_keeper_name_12;
exception_lineno = exception_keeper_lineno_12;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_properties);
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr.par_runtime_version);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$$$function__3_get_coreclr$$$function__1_lambda_locals {
PyObject *par_spec;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$$$function__3_get_coreclr$$$function__1_lambda(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$$$function__3_get_coreclr$$$function__1_lambda_locals local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda;
local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda;

cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda, &frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);

if (cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda), NULL);
} else if (frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda == NULL) {
    frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda, frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);
assert(Py_REFCNT(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda) == 2);

{
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec);
tmp_expression_value_1 = local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec;
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_version_info);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 152;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$$$function__3_get_coreclr$$$function__1_lambda_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda) = local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);

assertFrameObject(frame_frame_clr_loader$$$function__3_get_coreclr$$$function__1_lambda);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec);
Py_DECREF(local_vars_clr_loader$$$function__3_get_coreclr$$$function__1_lambda.par_spec);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$$$function__5_get_netfx_locals {
PyObject *par_domain;
PyObject *par_config_file;
PyObject *var_NetFx;
PyObject *var_impl;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$$$function__5_get_netfx(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$$$function__5_get_netfx_locals local_vars_clr_loader$$$function__5_get_netfx;
local_vars_clr_loader$$$function__5_get_netfx.par_domain = python_pars[0];
local_vars_clr_loader$$$function__5_get_netfx.par_config_file = python_pars[1];
local_vars_clr_loader$$$function__5_get_netfx.var_NetFx = NULL;
local_vars_clr_loader$$$function__5_get_netfx.var_impl = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$$$function__5_get_netfx;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$$$function__5_get_netfx = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$$$function__5_get_netfx;

cache_claim_frame_frame_clr_loader$$$function__5_get_netfx = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$$$function__5_get_netfx, &frame_frame_clr_loader$$$function__5_get_netfx);

if (cache_claim_frame_frame_clr_loader$$$function__5_get_netfx == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$$$function__5_get_netfx = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__5_get_netfx), NULL);
} else if (frame_frame_clr_loader$$$function__5_get_netfx == NULL) {
    frame_frame_clr_loader$$$function__5_get_netfx = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__5_get_netfx), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$$$function__5_get_netfx, frame_frame_clr_loader$$$function__5_get_netfx);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$$$function__5_get_netfx);
assert(Py_REFCNT(frame_frame_clr_loader$$$function__5_get_netfx) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_netfx;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_NetFx_tuple;
tmp_level_value_1 = const_int_pos_1;
frame_frame_clr_loader$$$function__5_get_netfx->m_frame.f_lineno = 193;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 193;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_1 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_NetFx,
        const_int_0
    );
} else {
    tmp_assign_source_1 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_NetFx);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 193;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__5_get_netfx.var_NetFx == NULL);
local_vars_clr_loader$$$function__5_get_netfx.var_NetFx = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_1;
PyObject *tmp_kw_call_value_0_1;
PyObject *tmp_kw_call_value_1_1;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.var_NetFx);
tmp_called_value_1 = local_vars_clr_loader$$$function__5_get_netfx.var_NetFx;
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.par_domain);
tmp_kw_call_value_0_1 = local_vars_clr_loader$$$function__5_get_netfx.par_domain;
tmp_called_value_2 = module_var_accessor_clr_loader$_maybe_path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 195;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.par_config_file);
tmp_args_element_value_1 = local_vars_clr_loader$$$function__5_get_netfx.par_config_file;
frame_frame_clr_loader$$$function__5_get_netfx->m_frame.f_lineno = 195;
tmp_kw_call_value_1_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
if (tmp_kw_call_value_1_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 195;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$$$function__5_get_netfx->m_frame.f_lineno = 195;
{
    PyObject *kw_values[2] = {tmp_kw_call_value_0_1, tmp_kw_call_value_1_1};

    tmp_assign_source_2 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_1, kw_values, mod_consts.const_tuple_str_plain_domain_str_plain_config_file_tuple);
}

CHECK_OBJECT(tmp_kw_call_value_1_1);
Py_DECREF(tmp_kw_call_value_1_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 195;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$$$function__5_get_netfx.var_impl == NULL);
local_vars_clr_loader$$$function__5_get_netfx.var_impl = tmp_assign_source_2;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__5_get_netfx);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$$$function__5_get_netfx, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$$$function__5_get_netfx->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$$$function__5_get_netfx, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$$$function__5_get_netfx_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$$$function__5_get_netfx) = local_vars_clr_loader$$$function__5_get_netfx;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$$$function__5_get_netfx,
    type_description_oooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$$$function__5_get_netfx);

assertFrameObject(frame_frame_clr_loader$$$function__5_get_netfx);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.var_impl);
tmp_return_value = local_vars_clr_loader$$$function__5_get_netfx.var_impl;
Py_INCREF(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.var_NetFx);
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.var_NetFx);
Py_DECREF(local_vars_clr_loader$$$function__5_get_netfx.var_NetFx);
local_vars_clr_loader$$$function__5_get_netfx.var_NetFx = NULL;
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.var_impl);
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.var_impl);
Py_DECREF(local_vars_clr_loader$$$function__5_get_netfx.var_impl);
local_vars_clr_loader$$$function__5_get_netfx.var_impl = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$$$function__5_get_netfx.var_NetFx);
local_vars_clr_loader$$$function__5_get_netfx.var_NetFx = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.par_domain);
Py_DECREF(local_vars_clr_loader$$$function__5_get_netfx.par_domain);
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.par_config_file);
Py_DECREF(local_vars_clr_loader$$$function__5_get_netfx.par_config_file);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.par_domain);
Py_DECREF(local_vars_clr_loader$$$function__5_get_netfx.par_domain);
CHECK_OBJECT(local_vars_clr_loader$$$function__5_get_netfx.par_config_file);
Py_DECREF(local_vars_clr_loader$$$function__5_get_netfx.par_config_file);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$$$function__7__maybe_path_locals {
PyObject *par_p;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$$$function__7__maybe_path(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$$$function__7__maybe_path_locals local_vars_clr_loader$$$function__7__maybe_path;
local_vars_clr_loader$$$function__7__maybe_path.par_p = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$$$function__7__maybe_path;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$$$function__7__maybe_path = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$$$function__7__maybe_path;

cache_claim_frame_frame_clr_loader$$$function__7__maybe_path = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$$$function__7__maybe_path, &frame_frame_clr_loader$$$function__7__maybe_path);

if (cache_claim_frame_frame_clr_loader$$$function__7__maybe_path == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$$$function__7__maybe_path = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__7__maybe_path), NULL);
} else if (frame_frame_clr_loader$$$function__7__maybe_path == NULL) {
    frame_frame_clr_loader$$$function__7__maybe_path = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2, module_filename_obj), module_clr_loader, sizeof(local_vars_clr_loader$$$function__7__maybe_path), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$$$function__7__maybe_path, frame_frame_clr_loader$$$function__7__maybe_path);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$$$function__7__maybe_path);
assert(Py_REFCNT(frame_frame_clr_loader$$$function__7__maybe_path) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$$$function__7__maybe_path.par_p);
tmp_cmp_expr_left_1 = local_vars_clr_loader$$$function__7__maybe_path.par_p;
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
goto frame_return_exit_1;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 203;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$$$function__7__maybe_path.par_p);
tmp_args_element_value_1 = local_vars_clr_loader$$$function__7__maybe_path.par_p;
frame_frame_clr_loader$$$function__7__maybe_path->m_frame.f_lineno = 203;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 203;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__7__maybe_path);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$$$function__7__maybe_path);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$$$function__7__maybe_path, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$$$function__7__maybe_path->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$$$function__7__maybe_path, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$$$function__7__maybe_path_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$$$function__7__maybe_path) = local_vars_clr_loader$$$function__7__maybe_path;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$$$function__7__maybe_path,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$$$function__7__maybe_path);

assertFrameObject(frame_frame_clr_loader$$$function__7__maybe_path);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__7__maybe_path.par_p);
Py_DECREF(local_vars_clr_loader$$$function__7__maybe_path.par_p);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$$$function__7__maybe_path.par_p);
Py_DECREF(local_vars_clr_loader$$$function__7__maybe_path.par_p);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_clr_loader$$$function__1_get_mono(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$$$function__1_get_mono,
        mod_consts.const_str_plain_get_mono,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_500433723b9b930811bdd1bcf6a2e06d, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        kw_defaults,
        annotations,
#endif
        module_clr_loader,
        mod_consts.const_str_digest_bdbc11396b068d24b5b91d7ed8973a06,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$$$function__2___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_8bc78d32f2c4506d287d4cf05339fb8a,
        886);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 23);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$$$function__3_get_coreclr(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$$$function__3_get_coreclr,
        mod_consts.const_str_plain_get_coreclr,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_82c966b9f01606668aa6bd6de0c41833, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        kw_defaults,
        annotations,
#endif
        module_clr_loader,
        mod_consts.const_str_digest_b33c3ceb356fb34457a860293eee5051,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$$$function__3_get_coreclr$$$function__1_lambda(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$$$function__3_get_coreclr$$$function__1_lambda,
        mod_consts.const_str_angle_lambda,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_61aeff8e8fbe47db2427573781ac72e6,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2dd31c50686cbb77ef794f61b2ca8ab8, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$$$function__4___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_774e8212c574b24a5b6a5fef05619a9b,
        684);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 92);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$$$function__5_get_netfx(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$$$function__5_get_netfx,
        mod_consts.const_str_plain_get_netfx,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_aaa9a53ec75a33fab867c367f1692cc1, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        kw_defaults,
        annotations,
#endif
        module_clr_loader,
        mod_consts.const_str_digest_1cc90e84cee4aa0c8d0c66032eadf7e8,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$$$function__6___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_5565f55145118169ff65c625df13eeb7,
        315);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 180);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$$$function__7__maybe_path(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$$$function__7__maybe_path,
        mod_consts.const_str_plain__maybe_path,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_86847a66c1fbab4f157322c2604c41e2, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$$$function__8___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_a0ad51ef6305377ebff2f11264351122,
        272);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 199);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader, mod_consts.const_str_plain___annotate__);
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

static function_impl_code const function_table_clr_loader[] = {
impl_clr_loader$$$function__3_get_coreclr$$$function__1_lambda,
impl_clr_loader$$$function__1_get_mono,
impl_clr_loader$$$function__3_get_coreclr,
impl_clr_loader$$$function__5_get_netfx,
impl_clr_loader$$$function__7__maybe_path,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader);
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
        module_clr_loader,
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
        function_table_clr_loader,
        sizeof(function_table_clr_loader) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader";
#endif

static PyObject *module_code_clr_loader(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader == module;

    if (module_state_was_set == false && module_clr_loader != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader);
    }
#endif

    module_clr_loader = module;
    moduledict_clr_loader = MODULE_DICT(module_clr_loader);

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
                "clr_loader",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader = NULL;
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
        PRINT_STRING("clr_loader: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !1
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 1
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *tmp_import_from_1__module = NULL;
PyObject *tmp_import_from_2__module = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_69a250bf6c738552b61552e3605179fb, module_filename_obj), module_clr_loader);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader);
assert(Py_REFCNT(frame_frame_clr_loader) == 2);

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
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);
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
tmp_list_element_1 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_2, mod_consts.const_tuple_75def71a936f408fce9cc9c128c15e15_tuple);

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
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___path__, tmp_assign_source_3);
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_e6e106649cf5b56ae1cce429c7b0591b);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$__spec__$infallible(tstate);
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
tmp_ass_attr_value_3 = module_var_accessor_clr_loader$__path__$checked(tstate, &exception_state);
if (unlikely(tmp_ass_attr_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));




    goto frame_exception_exit_1;
}
tmp_ass_attr_target_3 = module_var_accessor_clr_loader$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_Sequence_tuple;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader->m_frame.f_lineno = 1;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_Sequence,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Sequence);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Sequence, tmp_assign_source_6);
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
        (PyObject *)moduledict_clr_loader,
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


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_3;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_tempfile;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_TemporaryDirectory_tuple;
tmp_level_value_2 = const_int_0;
frame_frame_clr_loader->m_frame.f_lineno = 3;
tmp_import_name_from_3 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_TemporaryDirectory,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_TemporaryDirectory);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_TemporaryDirectory, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = const_str_plain_types;
tmp_globals_arg_value_3 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_13190661ae6e44b8ed3f7171d0bd5f6f_tuple;
tmp_level_value_3 = const_int_pos_1;
frame_frame_clr_loader->m_frame.f_lineno = 5;
tmp_assign_source_9 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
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
PyObject *tmp_import_name_from_4;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_4 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_Assembly,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_Assembly);
}

if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Assembly, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_5;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_5 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_Runtime,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_Runtime);
}

if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_Runtime, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_import_name_from_6;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_6 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_6)) {
    tmp_assign_source_12 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_6,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_RuntimeInfo,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_6, mod_consts.const_str_plain_RuntimeInfo);
}

if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_RuntimeInfo, tmp_assign_source_12);
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_import_name_from_7;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_7 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_7)) {
    tmp_assign_source_13 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_7,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_StrOrPath,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_7, mod_consts.const_str_plain_StrOrPath);
}

if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_StrOrPath, tmp_assign_source_13);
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
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_4;
PyObject *tmp_locals_arg_value_4;
PyObject *tmp_fromlist_value_4;
PyObject *tmp_level_value_4;
tmp_name_value_4 = mod_consts.const_str_digest_f574763a7c3d47a6144982808db5528c;
tmp_globals_arg_value_4 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_4 = Py_None;
tmp_fromlist_value_4 = mod_consts.const_tuple_1021af16a93b80470968662dad15c217_tuple;
tmp_level_value_4 = const_int_pos_1;
frame_frame_clr_loader->m_frame.f_lineno = 6;
tmp_assign_source_14 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_4, tmp_locals_arg_value_4, tmp_fromlist_value_4, tmp_level_value_4);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
assert(tmp_import_from_2__module == NULL);
tmp_import_from_2__module = tmp_assign_source_14;
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_import_name_from_8;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_8 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_8)) {
    tmp_assign_source_15 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_8,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_find_dotnet_root,
        const_int_0
    );
} else {
    tmp_assign_source_15 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_8, mod_consts.const_str_plain_find_dotnet_root);
}

if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
PyObject *tmp_import_name_from_9;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_9 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_9)) {
    tmp_assign_source_16 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_9,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_find_libmono,
        const_int_0
    );
} else {
    tmp_assign_source_16 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_9, mod_consts.const_str_plain_find_libmono);
}

if (tmp_assign_source_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono, tmp_assign_source_16);
}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_import_name_from_10;
CHECK_OBJECT(tmp_import_from_2__module);
tmp_import_name_from_10 = tmp_import_from_2__module;
if (PyModule_Check(tmp_import_name_from_10)) {
    tmp_assign_source_17 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_10,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_find_runtimes,
        const_int_0
    );
} else {
    tmp_assign_source_17 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_10, mod_consts.const_str_plain_find_runtimes);
}

if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes, tmp_assign_source_17);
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
PyObject *tmp_import_name_from_11;
PyObject *tmp_name_value_5;
PyObject *tmp_globals_arg_value_5;
PyObject *tmp_locals_arg_value_5;
PyObject *tmp_fromlist_value_5;
PyObject *tmp_level_value_5;
tmp_name_value_5 = mod_consts.const_str_digest_e8507f4c32b4f49b7056373592bb02b9;
tmp_globals_arg_value_5 = (PyObject *)moduledict_clr_loader;
tmp_locals_arg_value_5 = Py_None;
tmp_fromlist_value_5 = mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple;
tmp_level_value_5 = const_int_pos_1;
frame_frame_clr_loader->m_frame.f_lineno = 7;
tmp_import_name_from_11 = IMPORT_MODULE5(tstate, tmp_name_value_5, tmp_globals_arg_value_5, tmp_locals_arg_value_5, tmp_fromlist_value_5, tmp_level_value_5);
if (tmp_import_name_from_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_11)) {
    tmp_assign_source_18 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_11,
        (PyObject *)moduledict_clr_loader,
        mod_consts.const_str_plain_DotnetCoreRuntimeSpec,
        const_int_0
    );
} else {
    tmp_assign_source_18 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_11, mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
}

CHECK_OBJECT(tmp_import_name_from_11);
Py_DECREF(tmp_import_name_from_11);
if (tmp_assign_source_18 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec, tmp_assign_source_18);
}


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
{
PyObject *tmp_assign_source_19;
tmp_assign_source_19 = MAKE_LIST10(tstate, mod_consts.const_list_aa8eb58639e628752e9b8ccceac1cd37_list);
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___all__, tmp_assign_source_19);
}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_kw_defaults_1;
PyObject *tmp_annotations_1;
tmp_kw_defaults_1 = DICT_COPY(tstate, mod_consts.const_dict_241d3d97d68abfbb13072eebd9c97743);

tmp_annotations_1 = MAKE_FUNCTION_clr_loader$$$function__2___annotate__(tstate);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_20 = MAKE_FUNCTION_clr_loader$$$function__1_get_mono(tstate, tmp_kw_defaults_1, tmp_annotations_1);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_get_mono, tmp_assign_source_20);
}
{
PyObject *tmp_assign_source_21;
PyObject *tmp_kw_defaults_2;
PyObject *tmp_annotations_2;
tmp_kw_defaults_2 = DICT_COPY(tstate, mod_consts.const_dict_626bb324be6d319d1d8596de6d2bfc45);

tmp_annotations_2 = MAKE_FUNCTION_clr_loader$$$function__4___annotate__(tstate);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_21 = MAKE_FUNCTION_clr_loader$$$function__3_get_coreclr(tstate, tmp_kw_defaults_2, tmp_annotations_2);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_get_coreclr, tmp_assign_source_21);
}
{
PyObject *tmp_assign_source_22;
PyObject *tmp_kw_defaults_3;
PyObject *tmp_annotations_3;
tmp_kw_defaults_3 = DICT_COPY(tstate, mod_consts.const_dict_e7242a8b4ae1cc2514fa7edb58a3182b);

tmp_annotations_3 = MAKE_FUNCTION_clr_loader$$$function__6___annotate__(tstate);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_22 = MAKE_FUNCTION_clr_loader$$$function__5_get_netfx(tstate, tmp_kw_defaults_3, tmp_annotations_3);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain_get_netfx, tmp_assign_source_22);
}
{
PyObject *tmp_assign_source_23;
PyObject *tmp_annotations_4;

tmp_annotations_4 = MAKE_FUNCTION_clr_loader$$$function__8___annotate__(tstate);

assert(tmp_annotations_4 != NULL);

tmp_assign_source_23 = MAKE_FUNCTION_clr_loader$$$function__7__maybe_path(tstate, tmp_annotations_4);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)mod_consts.const_str_plain__maybe_path, tmp_assign_source_23);
}

    PGO_onModuleExit("clr_loader", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader);
    }
#endif

    Py_INCREF(module_clr_loader);
    return module_clr_loader;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader = NULL;

        module_set_published_value_clr_loader(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}



static PyThreadState *module_owner_clr_loader = NULL;
static PyObject *module_value_clr_loader = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader(PyObject *module) {
    PyObject *old_value = module_value_clr_loader;

    Py_XINCREF(module);
    module_value_clr_loader = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader;

    if (value == NULL && include_loaded) {
        value = module_clr_loader;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader, &module_clr_loader, &module_owner_clr_loader, &module_value_clr_loader, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader = {
    "clr_loader", NULL, NULL, NULL, NULL, NULL, NULL, module_code_clr_loader, module_import_clr_loader, &module_clr_loader, &module_owner_clr_loader, module_get_value_clr_loader, NULL, 0, 0, NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
