/* Generated code for Python module 'clr_loader$util$find'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$find;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util$find(PyObject *module);
#endif

PyObject *module_clr_loader$util$find;
PyDictObject *moduledict_clr_loader$util$find;

static struct ModuleConstants {
PyObject * const_codeobj_0d217fb3312798006ac4cb8854fbd3a4;
PyObject * const_str_plain_which;
PyObject * const_tuple_str_plain_dotnet_tuple;
PyObject * const_codeobj_0b070b3487e2776a9a331503584f355d;
PyObject * const_tuple_str_plain_DOTNET_ROOT_none_tuple;
PyObject * const_tuple_str_plain_ProgramFiles_tuple;
PyObject * const_str_digest_64fe4f87b07d421450ae65b4ffc2f167;
PyObject * const_str_plain_dotnet;
PyObject * const_str_plain_is_dir;
PyObject * const_str_digest_53e3dea3f3ffb02e344b296b6b14c987;
PyObject * const_str_plain_resolve;
PyObject * const_str_digest_866d1122908cc49ad36964f5e64c1181;
PyObject * const_codeobj_1bb32c129792dc520b99ce66ec141253;
PyObject * const_str_plain_re;
PyObject * const_str_plain_subprocess;
PyObject * const_tuple_str_plain_check_output_tuple;
PyObject * const_str_plain_check_output;
PyObject * const_str_digest_852162ddcf96f26f0c68be890d140150;
PyObject * const_tuple_str_plain_UTF8_tuple;
PyObject * const_tuple_str_plain_encoding_tuple;
PyObject * const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple;
PyObject * const_str_plain_splitlines;
PyObject * const_str_plain_match;
PyObject * const_str_plain_group;
PyObject * const_tuple_str_plain_path_tuple;
PyObject * const_tuple_str_plain_version_tuple;
PyObject * const_tuple_str_plain_name_tuple;
PyObject * const_str_plain_find_runtimes_using_cli;
PyObject * const_codeobj_201157ba76e101806a324a0dd5218115;
PyObject * const_str_plain_shared;
PyObject * const_str_plain_iterdir;
PyObject * const_str_plain_find_runtimes_in_root;
PyObject * const_codeobj_58eb33125114c22d2eaddc45ca9ce58e;
PyObject * const_str_digest_c78b96cde6d38503801c32270f02edd2;
PyObject * const_codeobj_459101cd17c199dba46fbd13efe33ba2;
PyObject * const_str_digest_3a862abdf3a294e7c2db75f63059d224;
PyObject * const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9;
PyObject * const_str_digest_ff5644c29df32cbe40824563a47a3984;
PyObject * const_str_digest_c5c5abbca455abe3b37737e00e4eac44;
PyObject * const_codeobj_251eb01ca34cb043689e84facd1381d3;
PyObject * const_str_plain_mono;
PyObject * const_str_plain_sgen;
PyObject * const_str_digest_7304358b2f4362e836fc61350e643f16;
PyObject * const_str_plain_lib;
PyObject * const_str_digest_51413cc978f33e227c30df621531c35f;
PyObject * const_str_digest_594eab68a4403d968710b0f623ce94c1;
PyObject * const_str_digest_d6315a0e5807b061660eb28b784b1825;
PyObject * const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_os;
PyObject * const_str_plain_platform;
PyObject * const_str_plain_shutil;
PyObject * const_str_plain_sys;
PyObject * const_str_plain_Path;
PyObject * const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
PyObject * const_tuple_str_plain_Iterator_tuple;
PyObject * const_str_plain_Iterator;
PyObject * const_str_plain_find_library;
PyObject * const_tuple_str_plain_StrOrPath_tuple;
PyObject * const_int_pos_2;
PyObject * const_str_plain_StrOrPath;
PyObject * const_str_plain_runtime_spec;
PyObject * const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple;
PyObject * const_str_plain_DotnetCoreRuntimeSpec;
char const * const_blob_digest_0663ac01a05afea983bb15f7d53d0e4e;
PyObject * const_str_plain___annotate__;
PyObject * const_str_plain_find_dotnet_cli;
char const * const_blob_digest_5f5991a1e7f71c53159bfdfde336b1c7;
PyObject * const_str_plain_find_dotnet_root;
char const * const_blob_digest_aab910f97c775c07585d45a2c409d3e0;
char const * const_blob_digest_2ab4ee7f43f445bb0ec477e04cc8b668;
char const * const_blob_digest_cb52f300ae38784db41bff656820ddfa;
PyObject * const_str_plain_find_runtimes;
PyObject * const_dict_f2add129a905600d83a4adef5375f57a;
char const * const_blob_digest_1db4ecace5d2b0cabbad99b578b9993e;
PyObject * const_str_plain_find_libmono;
PyObject * const_str_plain__find_mono_windows;
PyObject * const_str_plain__find_mono_unix;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[79];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_util_find_645f7a5d5442082f3c95b322ae31b694_bin,
    module_clr_loader_util_find_645f7a5d5442082f3c95b322ae31b694_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_util_find_645f7a5d5442082f3c95b322ae31b694_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.util.find"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4", mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_which", mod_consts.const_str_plain_which);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_which);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_dotnet_tuple", mod_consts.const_tuple_str_plain_dotnet_tuple);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_dotnet_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d", mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple", mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ProgramFiles_tuple", mod_consts.const_tuple_str_plain_ProgramFiles_tuple);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ProgramFiles_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167", mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dotnet", mod_consts.const_str_plain_dotnet);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_plain_dotnet);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_dir", mod_consts.const_str_plain_is_dir);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_is_dir);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987", mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_resolve", mod_consts.const_str_plain_resolve);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_resolve);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181", mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253", mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_re", mod_consts.const_str_plain_re);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_re);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_subprocess", mod_consts.const_str_plain_subprocess);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_subprocess);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_check_output_tuple", mod_consts.const_tuple_str_plain_check_output_tuple);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_check_output_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_check_output", mod_consts.const_str_plain_check_output);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_check_output);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150", mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_UTF8_tuple", mod_consts.const_tuple_str_plain_UTF8_tuple);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_UTF8_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_encoding_tuple", mod_consts.const_tuple_str_plain_encoding_tuple);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_encoding_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple", mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_splitlines", mod_consts.const_str_plain_splitlines);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_splitlines);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_match", mod_consts.const_str_plain_match);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_match);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_group", mod_consts.const_str_plain_group);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain_group);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_path_tuple", mod_consts.const_tuple_str_plain_path_tuple);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_path_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_version_tuple", mod_consts.const_tuple_str_plain_version_tuple);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_version_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_name_tuple", mod_consts.const_tuple_str_plain_name_tuple);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_name_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes_using_cli", mod_consts.const_str_plain_find_runtimes_using_cli);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes_using_cli);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115", mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shared", mod_consts.const_str_plain_shared);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_shared);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_iterdir", mod_consts.const_str_plain_iterdir);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain_iterdir);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes_in_root", mod_consts.const_str_plain_find_runtimes_in_root);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes_in_root);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e", mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2", mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2", mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224", mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9", mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984", mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44", mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3", mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono", mod_consts.const_str_plain_mono);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_mono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sgen", mod_consts.const_str_plain_sgen);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain_sgen);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16", mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_lib", mod_consts.const_str_plain_lib);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_lib);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f", mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1", mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825", mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb", mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_os);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_platform", mod_consts.const_str_plain_platform);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_plain_platform);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shutil", mod_consts.const_str_plain_shutil);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain_shutil);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_str_plain_sys);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_Path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Iterator_tuple", mod_consts.const_tuple_str_plain_Iterator_tuple);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Iterator_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Iterator", mod_consts.const_str_plain_Iterator);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_plain_Iterator);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_library", mod_consts.const_str_plain_find_library);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_library);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_StrOrPath_tuple);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_StrOrPath_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_2", mod_consts.const_int_pos_2);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_int_pos_2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_runtime_spec", mod_consts.const_str_plain_runtime_spec);
mod_consts_hash[62] = DEEP_HASH(tstate, mod_consts.const_str_plain_runtime_spec);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple", mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntimeSpec", mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
mod_consts_hash[64] = DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
mod_consts_hash[65] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[65], mod_consts.const_blob_digest_0663ac01a05afea983bb15f7d53d0e4e, 223);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
mod_consts_hash[66] = DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_cli", mod_consts.const_str_plain_find_dotnet_cli);
mod_consts_hash[67] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_cli);
mod_consts_hash[68] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[68], mod_consts.const_blob_digest_5f5991a1e7f71c53159bfdfde336b1c7, 204);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_root", mod_consts.const_str_plain_find_dotnet_root);
mod_consts_hash[69] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_root);
mod_consts_hash[70] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[70], mod_consts.const_blob_digest_aab910f97c775c07585d45a2c409d3e0, 293);
mod_consts_hash[71] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[71], mod_consts.const_blob_digest_2ab4ee7f43f445bb0ec477e04cc8b668, 294);
mod_consts_hash[72] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[72], mod_consts.const_blob_digest_cb52f300ae38784db41bff656820ddfa, 259);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes", mod_consts.const_str_plain_find_runtimes);
mod_consts_hash[73] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_f2add129a905600d83a4adef5375f57a", mod_consts.const_dict_f2add129a905600d83a4adef5375f57a);
mod_consts_hash[74] = DEEP_HASH(tstate, mod_consts.const_dict_f2add129a905600d83a4adef5375f57a);
mod_consts_hash[75] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[75], mod_consts.const_blob_digest_1db4ecace5d2b0cabbad99b578b9993e, 312);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_libmono", mod_consts.const_str_plain_find_libmono);
mod_consts_hash[76] = DEEP_HASH(tstate, mod_consts.const_str_plain_find_libmono);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__find_mono_windows", mod_consts.const_str_plain__find_mono_windows);
mod_consts_hash[77] = DEEP_HASH(tstate, mod_consts.const_str_plain__find_mono_windows);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__find_mono_unix", mod_consts.const_str_plain__find_mono_unix);
mod_consts_hash[78] = DEEP_HASH(tstate, mod_consts.const_str_plain__find_mono_unix);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$util$find(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4", mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4) && "mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_which", mod_consts.const_str_plain_which);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_which) && "mod_consts.const_str_plain_which");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_dotnet_tuple", mod_consts.const_tuple_str_plain_dotnet_tuple);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_dotnet_tuple) && "mod_consts.const_tuple_str_plain_dotnet_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d", mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d) && "mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple", mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple) && "mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ProgramFiles_tuple", mod_consts.const_tuple_str_plain_ProgramFiles_tuple);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ProgramFiles_tuple) && "mod_consts.const_tuple_str_plain_ProgramFiles_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167", mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167) && "mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dotnet", mod_consts.const_str_plain_dotnet);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_plain_dotnet) && "mod_consts.const_str_plain_dotnet");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_dir", mod_consts.const_str_plain_is_dir);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_is_dir) && "mod_consts.const_str_plain_is_dir");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987", mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987) && "mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_resolve", mod_consts.const_str_plain_resolve);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_resolve) && "mod_consts.const_str_plain_resolve");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181", mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181) && "mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253", mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253) && "mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_re", mod_consts.const_str_plain_re);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_re) && "mod_consts.const_str_plain_re");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_subprocess", mod_consts.const_str_plain_subprocess);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_subprocess) && "mod_consts.const_str_plain_subprocess");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_check_output_tuple", mod_consts.const_tuple_str_plain_check_output_tuple);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_check_output_tuple) && "mod_consts.const_tuple_str_plain_check_output_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_check_output", mod_consts.const_str_plain_check_output);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_check_output) && "mod_consts.const_str_plain_check_output");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150", mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150) && "mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_UTF8_tuple", mod_consts.const_tuple_str_plain_UTF8_tuple);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_UTF8_tuple) && "mod_consts.const_tuple_str_plain_UTF8_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_encoding_tuple", mod_consts.const_tuple_str_plain_encoding_tuple);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_encoding_tuple) && "mod_consts.const_tuple_str_plain_encoding_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple", mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple) && "mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_splitlines", mod_consts.const_str_plain_splitlines);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_splitlines) && "mod_consts.const_str_plain_splitlines");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_match", mod_consts.const_str_plain_match);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_match) && "mod_consts.const_str_plain_match");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_group", mod_consts.const_str_plain_group);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain_group) && "mod_consts.const_str_plain_group");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_path_tuple", mod_consts.const_tuple_str_plain_path_tuple);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_path_tuple) && "mod_consts.const_tuple_str_plain_path_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_version_tuple", mod_consts.const_tuple_str_plain_version_tuple);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_version_tuple) && "mod_consts.const_tuple_str_plain_version_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_name_tuple", mod_consts.const_tuple_str_plain_name_tuple);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_name_tuple) && "mod_consts.const_tuple_str_plain_name_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes_using_cli", mod_consts.const_str_plain_find_runtimes_using_cli);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes_using_cli) && "mod_consts.const_str_plain_find_runtimes_using_cli");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115", mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115) && "mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shared", mod_consts.const_str_plain_shared);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_shared) && "mod_consts.const_str_plain_shared");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_iterdir", mod_consts.const_str_plain_iterdir);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain_iterdir) && "mod_consts.const_str_plain_iterdir");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes_in_root", mod_consts.const_str_plain_find_runtimes_in_root);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes_in_root) && "mod_consts.const_str_plain_find_runtimes_in_root");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e", mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e) && "mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2", mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2) && "mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2", mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2) && "mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224", mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224) && "mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9", mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9) && "mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984", mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984) && "mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44", mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44) && "mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3", mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3) && "mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_mono", mod_consts.const_str_plain_mono);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_mono) && "mod_consts.const_str_plain_mono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sgen", mod_consts.const_str_plain_sgen);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain_sgen) && "mod_consts.const_str_plain_sgen");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16", mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16) && "mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_lib", mod_consts.const_str_plain_lib);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_lib) && "mod_consts.const_str_plain_lib");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f", mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f) && "mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1", mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1) && "mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825", mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825) && "mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb", mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb) && "mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_os) && "mod_consts.const_str_plain_os");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_platform", mod_consts.const_str_plain_platform);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_plain_platform) && "mod_consts.const_str_plain_platform");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_shutil", mod_consts.const_str_plain_shutil);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain_shutil) && "mod_consts.const_str_plain_shutil");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_str_plain_sys) && "mod_consts.const_str_plain_sys");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Path", mod_consts.const_str_plain_Path);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_Path) && "mod_consts.const_str_plain_Path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e) && "mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Iterator_tuple", mod_consts.const_tuple_str_plain_Iterator_tuple);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Iterator_tuple) && "mod_consts.const_tuple_str_plain_Iterator_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Iterator", mod_consts.const_str_plain_Iterator);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_plain_Iterator) && "mod_consts.const_str_plain_Iterator");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_library", mod_consts.const_str_plain_find_library);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_library) && "mod_consts.const_str_plain_find_library");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_StrOrPath_tuple", mod_consts.const_tuple_str_plain_StrOrPath_tuple);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_StrOrPath_tuple) && "mod_consts.const_tuple_str_plain_StrOrPath_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_2", mod_consts.const_int_pos_2);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_int_pos_2) && "mod_consts.const_int_pos_2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StrOrPath", mod_consts.const_str_plain_StrOrPath);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_str_plain_StrOrPath) && "mod_consts.const_str_plain_StrOrPath");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_runtime_spec", mod_consts.const_str_plain_runtime_spec);
assert(mod_consts_hash[62] == DEEP_HASH(tstate, mod_consts.const_str_plain_runtime_spec) && "mod_consts.const_str_plain_runtime_spec");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple", mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple) && "mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DotnetCoreRuntimeSpec", mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
assert(mod_consts_hash[64] == DEEP_HASH(tstate, mod_consts.const_str_plain_DotnetCoreRuntimeSpec) && "mod_consts.const_str_plain_DotnetCoreRuntimeSpec");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_0663ac01a05afea983bb15f7d53d0e4e, 223);
    assert(mod_consts_hash[65] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___annotate__", mod_consts.const_str_plain___annotate__);
assert(mod_consts_hash[66] == DEEP_HASH(tstate, mod_consts.const_str_plain___annotate__) && "mod_consts.const_str_plain___annotate__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_cli", mod_consts.const_str_plain_find_dotnet_cli);
assert(mod_consts_hash[67] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_cli) && "mod_consts.const_str_plain_find_dotnet_cli");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_5f5991a1e7f71c53159bfdfde336b1c7, 204);
    assert(mod_consts_hash[68] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_dotnet_root", mod_consts.const_str_plain_find_dotnet_root);
assert(mod_consts_hash[69] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_dotnet_root) && "mod_consts.const_str_plain_find_dotnet_root");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_aab910f97c775c07585d45a2c409d3e0, 293);
    assert(mod_consts_hash[70] == h);
}
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_2ab4ee7f43f445bb0ec477e04cc8b668, 294);
    assert(mod_consts_hash[71] == h);
}
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_cb52f300ae38784db41bff656820ddfa, 259);
    assert(mod_consts_hash[72] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_runtimes", mod_consts.const_str_plain_find_runtimes);
assert(mod_consts_hash[73] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_runtimes) && "mod_consts.const_str_plain_find_runtimes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_f2add129a905600d83a4adef5375f57a", mod_consts.const_dict_f2add129a905600d83a4adef5375f57a);
assert(mod_consts_hash[74] == DEEP_HASH(tstate, mod_consts.const_dict_f2add129a905600d83a4adef5375f57a) && "mod_consts.const_dict_f2add129a905600d83a4adef5375f57a");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_1db4ecace5d2b0cabbad99b578b9993e, 312);
    assert(mod_consts_hash[75] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_find_libmono", mod_consts.const_str_plain_find_libmono);
assert(mod_consts_hash[76] == DEEP_HASH(tstate, mod_consts.const_str_plain_find_libmono) && "mod_consts.const_str_plain_find_libmono");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__find_mono_windows", mod_consts.const_str_plain__find_mono_windows);
assert(mod_consts_hash[77] == DEEP_HASH(tstate, mod_consts.const_str_plain__find_mono_windows) && "mod_consts.const_str_plain__find_mono_windows");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__find_mono_unix", mod_consts.const_str_plain__find_mono_unix);
assert(mod_consts_hash[78] == DEEP_HASH(tstate, mod_consts.const_str_plain__find_mono_unix) && "mod_consts.const_str_plain__find_mono_unix");
}
#endif

#if 20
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

static PyObject *module_var_accessor_clr_loader$util$find$DotnetCoreRuntimeSpec(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_DotnetCoreRuntimeSpec, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_DotnetCoreRuntimeSpec, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$DotnetCoreRuntimeSpec$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$DotnetCoreRuntimeSpec(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$Path(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Path);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$Path$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$Path(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_Path);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$util$find$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$_find_mono_windows(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__find_mono_windows);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__find_mono_windows, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__find_mono_windows);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__find_mono_windows, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$_find_mono_windows$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$_find_mono_windows(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__find_mono_windows);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$find_dotnet_cli(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_dotnet_cli);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_dotnet_cli, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_dotnet_cli);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_dotnet_cli, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$find_dotnet_cli$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$find_dotnet_cli(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_dotnet_cli);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$find_dotnet_root(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$find_dotnet_root$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$find_dotnet_root(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_dotnet_root);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$find_library(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_library);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_library, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_library);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_library, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$find_library$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$find_library(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_library);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$find_runtimes_in_root(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_runtimes_in_root);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_runtimes_in_root, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_runtimes_in_root);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_runtimes_in_root, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$find_runtimes_in_root$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$find_runtimes_in_root(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_runtimes_in_root);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$find_runtimes_using_cli(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_runtimes_using_cli);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_runtimes_using_cli, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_find_runtimes_using_cli);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_find_runtimes_using_cli, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$find_runtimes_using_cli$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$find_runtimes_using_cli(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_find_runtimes_using_cli);
    }

    return result;
}

static PyObject *module_var_accessor_clr_loader$util$find$shutil(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$find->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$find->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$find->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_shutil);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_shutil, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_shutil);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_shutil, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$find$shutil$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_clr_loader$util$find$shutil(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_shutil);
    }

    return result;
}


static PyObject *MAKE_GENERATOR_clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli(PyThreadState *tstate, struct Nuitka_CellObject **closure);


static PyObject *MAKE_GENERATOR_clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root(PyThreadState *tstate, struct Nuitka_CellObject **closure);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__10___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__11_find_libmono(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__12___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__13__find_mono_windows(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__14___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__15__find_mono_unix(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__16___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__1_find_dotnet_cli(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__2___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__3_find_dotnet_root(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__4___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__5_find_runtimes_using_cli(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__6___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__7_find_runtimes_in_root(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__8___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__9_find_runtimes(PyThreadState *tstate, PyObject *annotations);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_ctypes$util;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_pathlib;

extern char const * const type_description_o;

extern char const * const type_description_oo;

extern char const * const type_description_ooNoNoooN;

extern char const * const type_description_ooo;

struct clr_loader$util$find$$$function__1_find_dotnet_cli_locals {
PyObject *var_dotnet_path;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__1_find_dotnet_cli(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__1_find_dotnet_cli_locals local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli;
local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli;

cache_claim_frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli, &frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);

if (cache_claim_frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli), NULL);
} else if (frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli == NULL) {
    frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli, frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);
assert(Py_REFCNT(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
tmp_called_instance_1 = module_var_accessor_clr_loader$util$find$shutil$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 16;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli->m_frame.f_lineno = 16;
tmp_assign_source_1 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_1,
    mod_consts.const_str_plain_which,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_dotnet_tuple, 0)
);

if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 16;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path == NULL);
local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path = tmp_assign_source_1;
}
{
bool tmp_condition_result_1;
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path);
tmp_operand_value_1 = local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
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
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto frame_return_exit_1;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 20;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path);
tmp_args_element_value_1 = local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path;
frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli->m_frame.f_lineno = 20;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$find$$$function__1_find_dotnet_cli_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli) = local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);

assertFrameObject(frame_frame_clr_loader$util$find$$$function__1_find_dotnet_cli);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path);
Py_DECREF(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path);
local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path);
local_vars_clr_loader$util$find$$$function__1_find_dotnet_cli.var_dotnet_path = NULL;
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


struct clr_loader$util$find$$$function__3_find_dotnet_root_locals {
PyObject *var_dotnet_root;
PyObject *var_prog_files;
PyObject *var_dotnet_cli;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__3_find_dotnet_root(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__3_find_dotnet_root_locals local_vars_clr_loader$util$find$$$function__3_find_dotnet_root;
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root = NULL;
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files = NULL;
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
int tmp_res;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root;

cache_claim_frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root, &frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);

if (cache_claim_frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root), NULL);
} else if (frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root == NULL) {
    frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root, frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);
assert(Py_REFCNT(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
tmp_expression_value_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_2 == NULL));
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 37;
tmp_assign_source_1 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_1, mod_consts.const_tuple_str_plain_DOTNET_ROOT_none_tuple);

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root == NULL);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root = tmp_assign_source_1;
}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
tmp_cmp_expr_left_1 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root;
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
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
tmp_called_value_2 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 39;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
tmp_args_element_value_1 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root;
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 39;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 39;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_no_1:;
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
tmp_expression_value_4 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_4 == NULL));
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 43;
    goto frame_exception_exit_1;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 43;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 43;
tmp_assign_source_2 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_3, mod_consts.const_tuple_str_plain_ProgramFiles_tuple);

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 43;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files == NULL);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files = tmp_assign_source_2;
}
{
bool tmp_condition_result_2;
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files);
tmp_operand_value_1 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 44;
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
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
tmp_make_exception_arg_1 = mod_consts.const_str_digest_64fe4f87b07d421450ae65b4ffc2f167;
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 45;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 45;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_2:;
{
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_2;
tmp_called_value_4 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 46;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files);
tmp_args_element_value_2 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files;
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 46;
tmp_assign_source_3 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_2);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files;
    assert(old != NULL);
    local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files = tmp_assign_source_3;
    Py_DECREF(old);
}

}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files);
tmp_truediv_expr_left_1 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files;
tmp_truediv_expr_right_1 = mod_consts.const_str_plain_dotnet;
tmp_assign_source_4 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 47;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root;
    assert(old != NULL);
    local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root = tmp_assign_source_4;
    Py_DECREF(old);
}

}
{
nuitka_bool tmp_condition_result_3;
int tmp_and_left_truth_1;
nuitka_bool tmp_and_left_value_1;
nuitka_bool tmp_and_right_value_1;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_1;
int tmp_truth_name_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
tmp_cmp_expr_left_2 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root;
tmp_cmp_expr_right_2 = Py_None;
tmp_and_left_value_1 = (tmp_cmp_expr_left_2 != tmp_cmp_expr_right_2) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
tmp_and_left_truth_1 = tmp_and_left_value_1 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_and_left_truth_1 == 1) {
    goto and_right_1;
} else {
    goto and_left_1;
}
and_right_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
tmp_called_instance_1 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root;
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 55;
tmp_call_result_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_is_dir);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 55;
    goto frame_exception_exit_1;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_1);

exception_lineno = 55;
    goto frame_exception_exit_1;
}
tmp_and_right_value_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
tmp_condition_result_3 = tmp_and_right_value_1;
goto and_end_1;
and_left_1:;
tmp_condition_result_3 = tmp_and_left_value_1;
and_end_1:;
if (tmp_condition_result_3 == NUITKA_BOOL_TRUE) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
tmp_return_value = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root;
Py_INCREF(tmp_return_value);
goto frame_return_exit_1;
branch_no_3:;
{
PyObject *tmp_assign_source_5;
PyObject *tmp_called_value_5;
tmp_called_value_5 = module_var_accessor_clr_loader$util$find$find_dotnet_cli$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 59;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 59;
tmp_assign_source_5 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_5);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli == NULL);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli = tmp_assign_source_5;
}
{
bool tmp_condition_result_4;
PyObject *tmp_operand_value_2;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli);
tmp_operand_value_2 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 60;
    goto frame_exception_exit_1;
}
tmp_condition_result_4 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_4 != false) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_raise_type_2;
PyObject *tmp_make_exception_arg_2;
tmp_make_exception_arg_2 = mod_consts.const_str_digest_53e3dea3f3ffb02e344b296b6b14c987;
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 61;
tmp_raise_type_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_2);
assert(!(tmp_raise_type_2 == NULL));
exception_state.exception_value = tmp_raise_type_2;
exception_lineno = 61;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_4:;
{
PyObject *tmp_expression_value_5;
PyObject *tmp_called_instance_2;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli);
tmp_called_instance_2 = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli;
frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame.f_lineno = 63;
tmp_expression_value_5 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_2, mod_consts.const_str_plain_resolve);
if (tmp_expression_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, const_str_plain_parent);
CHECK_OBJECT(tmp_expression_value_5);
Py_DECREF(tmp_expression_value_5);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$find$$$function__3_find_dotnet_root_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root) = local_vars_clr_loader$util$find$$$function__3_find_dotnet_root;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);

assertFrameObject(frame_frame_clr_loader$util$find$$$function__3_find_dotnet_root);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
Py_DECREF(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_root = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_prog_files = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli);
local_vars_clr_loader$util$find$$$function__3_find_dotnet_root.var_dotnet_cli = NULL;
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


struct clr_loader$util$find$$$function__5_find_runtimes_using_cli_locals {
struct Nuitka_CellObject *par_dotnet_cli;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__5_find_runtimes_using_cli(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__5_find_runtimes_using_cli_locals local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli;
local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli.par_dotnet_cli = Nuitka_Cell_New1(python_pars[0]);
PyObject *tmp_return_value = NULL;

{
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_closure_1[0] = local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli.par_dotnet_cli;
Py_INCREF(tmp_closure_1[0]);
tmp_return_value = MAKE_GENERATOR_clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli(tstate, tmp_closure_1);

goto try_return_handler_1;
}
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli.par_dotnet_cli);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli.par_dotnet_cli);
Py_DECREF(local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli.par_dotnet_cli);
local_vars_clr_loader$util$find$$$function__5_find_runtimes_using_cli.par_dotnet_cli = NULL;
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;


function_return_exit:


   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



#if 1
struct clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli_locals {
PyObject *tmp_for_loop_1__for_iterator;
PyObject *tmp_for_loop_1__iter_value;
struct Nuitka_CellObject *closure_dotnet_cli;
PyObject *var_re;
PyObject *var_check_output;
PyObject *var_out;
PyObject *var_runtime_re;
PyObject *var_line;
PyObject *var_m;
PyObject *var_path;
PyObject *var_version;
struct Nuitka_ExceptionPreservationItem exception_state;
int exception_lineno;
union {
char yield_tmps_1[sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *)];
} yield_tmps;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
int exception_keeper_lineno_2;
};
#endif

static PyObject *clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli_context(PyThreadState *tstate, struct Nuitka_GeneratorObject *generator, PyObject *yield_return_value) {
    CHECK_OBJECT(generator);
    assert(Nuitka_Generator_Check((PyObject *)generator));
    CHECK_OBJECT_X(yield_return_value);

#if 1
struct clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli_locals *generator_heap = (struct clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli_locals *)generator->m_heap_storage;
#endif

switch(generator->m_yield_return_index) {
case 1: goto yield_return_1;
}

NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_m_frame = {NULL, 0};
generator_heap->tmp_for_loop_1__for_iterator = NULL;
generator_heap->tmp_for_loop_1__iter_value = NULL;
generator_heap->closure_dotnet_cli = generator->m_closure[0];
generator_heap->var_re = NULL;
generator_heap->var_check_output = NULL;
generator_heap->var_out = NULL;
generator_heap->var_runtime_re = NULL;
generator_heap->var_line = NULL;
generator_heap->var_m = NULL;
generator_heap->var_path = NULL;
generator_heap->var_version = NULL;
generator_heap->exception_state = Empty_Nuitka_ExceptionPreservationItem;
generator_heap->exception_lineno = 0;

{
struct Nuitka_FrameCacheHandle *cache_claim_m_frame;

cache_claim_m_frame = Nuitka_FrameCache_Take(&cache_m_frame, &generator->m_frame);

if (cache_claim_m_frame == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    generator->m_frame = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253, module_filename_obj), module_clr_loader$util$find, 0, NULL);
} else if (generator->m_frame == NULL) {
    generator->m_frame = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253, module_filename_obj), module_clr_loader$util$find, 0, NULL);
    Nuitka_FrameCache_Attach(cache_claim_m_frame, generator->m_frame);
}
// The generator owns a reference only when it claimed the cache. For an
// uncached frame, the initial reference already belongs to the generator.
if (cache_claim_m_frame != NULL) {
    Py_INCREF(generator->m_frame);
}

Nuitka_SetFrameGenerator(generator->m_frame, (PyObject *)generator);

assert(generator->m_frame->m_frame.f_back == NULL);

pushFrameStackGeneratorCompiledFrame(tstate, generator->m_frame);
assert(Py_REFCNT(generator->m_frame) == (cache_claim_m_frame != NULL ? 2 : 1));

{
PyObject *tmp_assign_source_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_re;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
generator->m_frame->m_frame.f_lineno = 67;
tmp_assign_source_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 67;
    goto frame_exception_exit_1;
}
assert(generator_heap->var_re == NULL);
generator_heap->var_re = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_subprocess;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_check_output_tuple;
tmp_level_value_2 = const_int_0;
generator->m_frame->m_frame.f_lineno = 68;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 68;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_2 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader$util$find,
        mod_consts.const_str_plain_check_output,
        const_int_0
    );
} else {
    tmp_assign_source_2 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_check_output);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 68;
    goto frame_exception_exit_1;
}
assert(generator_heap->var_check_output == NULL);
generator_heap->var_check_output = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_1;
PyObject *tmp_kw_call_arg_value_0_1;
PyObject *tmp_list_element_1;
PyObject *tmp_unicode_arg_1;
CHECK_OBJECT(generator_heap->var_check_output);
tmp_called_value_1 = generator_heap->var_check_output;
if (Nuitka_Cell_GET(generator->m_closure[0]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &generator_heap->exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

generator_heap->exception_lineno = 70;
    goto frame_exception_exit_1;
}

tmp_unicode_arg_1 = Nuitka_Cell_GET(generator->m_closure[0]);
tmp_list_element_1 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_list_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 70;
    goto frame_exception_exit_1;
}
tmp_kw_call_arg_value_0_1 = MAKE_LIST_EMPTY(tstate, 2);
PyList_SET_ITEM(tmp_kw_call_arg_value_0_1, 0, tmp_list_element_1);
tmp_list_element_1 = mod_consts.const_str_digest_852162ddcf96f26f0c68be890d140150;
PyList_SET_ITEM0(tmp_kw_call_arg_value_0_1, 1, tmp_list_element_1);
generator->m_frame->m_frame.f_lineno = 70;
{
    PyObject *args[] = {tmp_kw_call_arg_value_0_1};
    tmp_assign_source_3 = CALL_FUNCTION_WITH_ARGS1_KW_SPLIT(
        tstate,
        tmp_called_value_1,
        args,
        &PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_UTF8_tuple, 0),
        mod_consts.const_tuple_str_plain_encoding_tuple
    );
}

CHECK_OBJECT(tmp_kw_call_arg_value_0_1);
Py_DECREF(tmp_kw_call_arg_value_0_1);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 70;
    goto frame_exception_exit_1;
}
assert(generator_heap->var_out == NULL);
generator_heap->var_out = tmp_assign_source_3;
}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(generator_heap->var_re);
tmp_called_instance_1 = generator_heap->var_re;
generator->m_frame->m_frame.f_lineno = 71;
tmp_assign_source_4 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_1,
    const_str_plain_compile,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_digest_93f1f86ea5222b9f2c0f65f36922302d_tuple, 0)
);

if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 71;
    goto frame_exception_exit_1;
}
assert(generator_heap->var_runtime_re == NULL);
generator_heap->var_runtime_re = tmp_assign_source_4;
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(generator_heap->var_out);
tmp_expression_value_1 = generator_heap->var_out;
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_splitlines);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 73;
    goto frame_exception_exit_1;
}
generator->m_frame->m_frame.f_lineno = 73;
tmp_iter_arg_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_2);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 73;
    goto frame_exception_exit_1;
}
tmp_assign_source_5 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 73;
    goto frame_exception_exit_1;
}
assert(generator_heap->tmp_for_loop_1__for_iterator == NULL);
generator_heap->tmp_for_loop_1__for_iterator = tmp_assign_source_5;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_6;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
tmp_next_source_1 = generator_heap->tmp_for_loop_1__for_iterator;
tmp_assign_source_6 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_6 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
generator_heap->exception_lineno = 73;
        goto try_except_handler_2;
    }
}

{
    PyObject *old = generator_heap->tmp_for_loop_1__iter_value;
    generator_heap->tmp_for_loop_1__iter_value = tmp_assign_source_6;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_7;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__iter_value);
tmp_assign_source_7 = generator_heap->tmp_for_loop_1__iter_value;
{
    PyObject *old = generator_heap->var_line;
    generator_heap->var_line = tmp_assign_source_7;
    Py_INCREF(generator_heap->var_line);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_called_instance_2;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
CHECK_OBJECT(generator_heap->var_re);
tmp_called_instance_2 = generator_heap->var_re;
CHECK_OBJECT(generator_heap->var_runtime_re);
tmp_args_element_value_1 = generator_heap->var_runtime_re;
CHECK_OBJECT(generator_heap->var_line);
tmp_args_element_value_2 = generator_heap->var_line;
generator->m_frame->m_frame.f_lineno = 74;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_assign_source_8 = CALL_METHOD_WITH_ARGS2(
        tstate,
        tmp_called_instance_2,
        mod_consts.const_str_plain_match,
        call_args
    );
}

if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 74;
    goto try_except_handler_2;
}
{
    PyObject *old = generator_heap->var_m;
    generator_heap->var_m = tmp_assign_source_8;
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
CHECK_OBJECT(generator_heap->var_m);
tmp_truth_name_1 = CHECK_IF_TRUE(generator_heap->var_m);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 75;
    goto try_except_handler_2;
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
PyObject *tmp_assign_source_9;
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_called_instance_3;
tmp_called_value_3 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &generator_heap->exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&generator_heap->exception_state));



generator_heap->exception_lineno = 76;
    goto try_except_handler_2;
}
Py_INCREF(tmp_called_value_3);
CHECK_OBJECT(generator_heap->var_m);
tmp_called_instance_3 = generator_heap->var_m;
generator->m_frame->m_frame.f_lineno = 76;
tmp_args_element_value_3 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_3,
    mod_consts.const_str_plain_group,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_path_tuple, 0)
);

if (tmp_args_element_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_called_value_3);

generator_heap->exception_lineno = 76;
    goto try_except_handler_2;
}
generator->m_frame->m_frame.f_lineno = 76;
tmp_assign_source_9 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_3);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_3);
Py_DECREF(tmp_args_element_value_3);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 76;
    goto try_except_handler_2;
}
{
    PyObject *old = generator_heap->var_path;
    generator_heap->var_path = tmp_assign_source_9;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_called_instance_4;
CHECK_OBJECT(generator_heap->var_m);
tmp_called_instance_4 = generator_heap->var_m;
generator->m_frame->m_frame.f_lineno = 77;
tmp_assign_source_10 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_4,
    mod_consts.const_str_plain_group,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_version_tuple, 0)
);

if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 77;
    goto try_except_handler_2;
}
{
    PyObject *old = generator_heap->var_version;
    generator_heap->var_version = tmp_assign_source_10;
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_called_instance_5;
PyObject *tmp_call_result_1;
int tmp_truth_name_2;
CHECK_OBJECT(generator_heap->var_path);
tmp_called_instance_5 = generator_heap->var_path;
generator->m_frame->m_frame.f_lineno = 78;
tmp_call_result_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_5, mod_consts.const_str_plain_is_dir);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 78;
    goto try_except_handler_2;
}
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_call_result_1);

generator_heap->exception_lineno = 78;
    goto try_except_handler_2;
}
tmp_condition_result_2 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_expression_value_2;
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_4;
PyObject *tmp_called_instance_6;
PyObject *tmp_args_element_value_5;
PyObject *tmp_args_element_value_6;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
NUITKA_MAY_BE_UNUSED PyObject *tmp_yield_result_1;
tmp_called_value_4 = module_var_accessor_clr_loader$util$find$DotnetCoreRuntimeSpec$checked(tstate, &generator_heap->exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&generator_heap->exception_state));



generator_heap->exception_lineno = 79;
    goto try_except_handler_2;
}
Py_INCREF(tmp_called_value_4);
CHECK_OBJECT(generator_heap->var_m);
tmp_called_instance_6 = generator_heap->var_m;
generator->m_frame->m_frame.f_lineno = 79;
tmp_args_element_value_4 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_6,
    mod_consts.const_str_plain_group,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_name_tuple, 0)
);

if (tmp_args_element_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_called_value_4);

generator_heap->exception_lineno = 79;
    goto try_except_handler_2;
}
CHECK_OBJECT(generator_heap->var_version);
tmp_args_element_value_5 = generator_heap->var_version;
CHECK_OBJECT(generator_heap->var_path);
tmp_truediv_expr_left_1 = generator_heap->var_path;
CHECK_OBJECT(generator_heap->var_version);
tmp_truediv_expr_right_1 = generator_heap->var_version;
tmp_args_element_value_6 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
if (tmp_args_element_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_called_value_4);
Py_DECREF(tmp_args_element_value_4);

generator_heap->exception_lineno = 79;
    goto try_except_handler_2;
}
generator->m_frame->m_frame.f_lineno = 79;
{
    PyObject *call_args[] = {tmp_args_element_value_4, tmp_args_element_value_5, tmp_args_element_value_6};
    tmp_expression_value_2 = CALL_FUNCTION_WITH_ARGS3(tstate, tmp_called_value_4, call_args);
}

CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
CHECK_OBJECT(tmp_args_element_value_6);
Py_DECREF(tmp_args_element_value_6);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 79;
    goto try_except_handler_2;
}
NUITKA_PRESERVE_HEAP(generator_heap->yield_tmps.yield_tmps_1, sizeof(generator_heap->yield_tmps.yield_tmps_1), &tmp_called_value_4, sizeof(PyObject *), &tmp_args_element_value_4, sizeof(PyObject *), &tmp_called_instance_6, sizeof(PyObject *), &tmp_args_element_value_5, sizeof(PyObject *), &tmp_args_element_value_6, sizeof(PyObject *), &tmp_truediv_expr_left_1, sizeof(PyObject *), &tmp_truediv_expr_right_1, sizeof(PyObject *), NULL);
generator->m_yield_return_index = 1;
return tmp_expression_value_2;
yield_return_1:
NUITKA_RESTORE_HEAP(generator_heap->yield_tmps.yield_tmps_1, sizeof(generator_heap->yield_tmps.yield_tmps_1), &tmp_called_value_4, sizeof(PyObject *), &tmp_args_element_value_4, sizeof(PyObject *), &tmp_called_instance_6, sizeof(PyObject *), &tmp_args_element_value_5, sizeof(PyObject *), &tmp_args_element_value_6, sizeof(PyObject *), &tmp_truediv_expr_left_1, sizeof(PyObject *), &tmp_truediv_expr_right_1, sizeof(PyObject *), NULL);
if (yield_return_value != NULL && unlikely(CONSIDER_THREADING(tstate) == false)) {
    Py_DECREF(yield_return_value);
    yield_return_value = NULL;
}
if (yield_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 79;
    goto try_except_handler_2;
}
tmp_yield_result_1 = yield_return_value;
CHECK_OBJECT(tmp_yield_result_1);
Py_DECREF(tmp_yield_result_1);
}
branch_no_2:;
branch_no_1:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 73;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_1;
try_except_handler_2:;
generator_heap->exception_keeper_lineno_1 = generator_heap->exception_lineno;
generator_heap->exception_lineno = 0;
generator_heap->exception_keeper_name_1 = generator_heap->exception_state;
INIT_ERROR_OCCURRED_STATE(&generator_heap->exception_state);

Py_XDECREF(generator_heap->tmp_for_loop_1__iter_value);
generator_heap->tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
Py_DECREF(generator_heap->tmp_for_loop_1__for_iterator);
generator_heap->tmp_for_loop_1__for_iterator = NULL;
generator_heap->exception_state = generator_heap->exception_keeper_name_1;
generator_heap->exception_lineno = generator_heap->exception_keeper_lineno_1;

goto frame_exception_exit_1;
try_end_1:;



goto frame_no_exception_1;
}
frame_exception_exit_1:;

if (!EXCEPTION_STATE_MATCH_GENERATOR(tstate, &generator_heap->exception_state)) {
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&generator_heap->exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(generator->m_frame, generator_heap->exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&generator_heap->exception_state, exception_tb);
    } else if ((generator_heap->exception_lineno != 0) && (exception_tb->tb_frame != &generator->m_frame->m_frame)) {
        exception_tb = ADD_TRACEBACK(exception_tb, generator->m_frame, generator_heap->exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&generator_heap->exception_state, exception_tb);
    }

Nuitka_Frame_AttachLocals(
    generator->m_frame
);


    // Release the cache reference; the generator keeps its own reference.
    Nuitka_FrameCache_DropCache(generator->m_frame);

    assertFrameObject(generator->m_frame);
}

goto try_except_handler_1;
frame_no_exception_1:;
goto try_end_2;
try_except_handler_1:;
generator_heap->exception_keeper_lineno_2 = generator_heap->exception_lineno;
generator_heap->exception_lineno = 0;
generator_heap->exception_keeper_name_2 = generator_heap->exception_state;
INIT_ERROR_OCCURRED_STATE(&generator_heap->exception_state);

Py_XDECREF(generator_heap->var_re);
generator_heap->var_re = NULL;
Py_XDECREF(generator_heap->var_check_output);
generator_heap->var_check_output = NULL;
Py_XDECREF(generator_heap->var_out);
generator_heap->var_out = NULL;
Py_XDECREF(generator_heap->var_runtime_re);
generator_heap->var_runtime_re = NULL;
Py_XDECREF(generator_heap->var_line);
generator_heap->var_line = NULL;
Py_XDECREF(generator_heap->var_m);
generator_heap->var_m = NULL;
Py_XDECREF(generator_heap->var_path);
generator_heap->var_path = NULL;
Py_XDECREF(generator_heap->var_version);
generator_heap->var_version = NULL;
generator_heap->exception_state = generator_heap->exception_keeper_name_2;
generator_heap->exception_lineno = generator_heap->exception_keeper_lineno_2;

goto function_exception_exit;
try_end_2:;
Py_XDECREF(generator_heap->tmp_for_loop_1__iter_value);
generator_heap->tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
Py_DECREF(generator_heap->tmp_for_loop_1__for_iterator);
generator_heap->tmp_for_loop_1__for_iterator = NULL;
CHECK_OBJECT(generator_heap->var_re);
CHECK_OBJECT(generator_heap->var_re);
Py_DECREF(generator_heap->var_re);
generator_heap->var_re = NULL;
CHECK_OBJECT(generator_heap->var_check_output);
CHECK_OBJECT(generator_heap->var_check_output);
Py_DECREF(generator_heap->var_check_output);
generator_heap->var_check_output = NULL;
CHECK_OBJECT(generator_heap->var_out);
CHECK_OBJECT(generator_heap->var_out);
Py_DECREF(generator_heap->var_out);
generator_heap->var_out = NULL;
CHECK_OBJECT(generator_heap->var_runtime_re);
CHECK_OBJECT(generator_heap->var_runtime_re);
Py_DECREF(generator_heap->var_runtime_re);
generator_heap->var_runtime_re = NULL;
Py_XDECREF(generator_heap->var_line);
generator_heap->var_line = NULL;
Py_XDECREF(generator_heap->var_m);
generator_heap->var_m = NULL;
Py_XDECREF(generator_heap->var_path);
generator_heap->var_path = NULL;
Py_XDECREF(generator_heap->var_version);
generator_heap->var_version = NULL;


    return NULL;

    function_exception_exit:

    CHECK_EXCEPTION_STATE(&generator_heap->exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);

    return NULL;

}

static PyObject *MAKE_GENERATOR_clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    return Nuitka_Generator_New(
        clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli_context,
        module_clr_loader$util$find,
        mod_consts.const_str_plain_find_runtimes_using_cli,
#if PYTHON_VERSION >= 0x350
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253, module_filename_obj),
        closure,
        1,
#if 1
        sizeof(struct clr_loader$util$find$$$function__5_find_runtimes_using_cli$$$genobj__1_find_runtimes_using_cli_locals)
#else
        0
#endif
    );
}


struct clr_loader$util$find$$$function__7_find_runtimes_in_root_locals {
struct Nuitka_CellObject *par_dotnet_root;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__7_find_runtimes_in_root(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__7_find_runtimes_in_root_locals local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root;
local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root.par_dotnet_root = Nuitka_Cell_New1(python_pars[0]);
PyObject *tmp_return_value = NULL;

{
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_closure_1[0] = local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root.par_dotnet_root;
Py_INCREF(tmp_closure_1[0]);
tmp_return_value = MAKE_GENERATOR_clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root(tstate, tmp_closure_1);

goto try_return_handler_1;
}
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root.par_dotnet_root);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root.par_dotnet_root);
Py_DECREF(local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root.par_dotnet_root);
local_vars_clr_loader$util$find$$$function__7_find_runtimes_in_root.par_dotnet_root = NULL;
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;


function_return_exit:


   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



#if 1
struct clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root_locals {
PyObject *tmp_for_loop_1__for_iterator;
PyObject *tmp_for_loop_1__iter_value;
PyObject *tmp_for_loop_2__for_iterator;
PyObject *tmp_for_loop_2__iter_value;
struct Nuitka_CellObject *closure_dotnet_root;
PyObject *var_shared;
PyObject *var_runtime;
PyObject *var_name;
PyObject *var_version_path;
struct Nuitka_ExceptionPreservationItem exception_state;
int exception_lineno;
union {
char yield_tmps_1[sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *) + sizeof(PyObject *)];
} yield_tmps;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
int exception_keeper_lineno_3;
};
#endif

static PyObject *clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root_context(PyThreadState *tstate, struct Nuitka_GeneratorObject *generator, PyObject *yield_return_value) {
    CHECK_OBJECT(generator);
    assert(Nuitka_Generator_Check((PyObject *)generator));
    CHECK_OBJECT_X(yield_return_value);

#if 1
struct clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root_locals *generator_heap = (struct clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root_locals *)generator->m_heap_storage;
#endif

switch(generator->m_yield_return_index) {
case 1: goto yield_return_1;
}

NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_m_frame = {NULL, 0};
generator_heap->tmp_for_loop_1__for_iterator = NULL;
generator_heap->tmp_for_loop_1__iter_value = NULL;
generator_heap->tmp_for_loop_2__for_iterator = NULL;
generator_heap->tmp_for_loop_2__iter_value = NULL;
generator_heap->closure_dotnet_root = generator->m_closure[0];
generator_heap->var_shared = NULL;
generator_heap->var_runtime = NULL;
generator_heap->var_name = NULL;
generator_heap->var_version_path = NULL;
generator_heap->exception_state = Empty_Nuitka_ExceptionPreservationItem;
generator_heap->exception_lineno = 0;

{
struct Nuitka_FrameCacheHandle *cache_claim_m_frame;

cache_claim_m_frame = Nuitka_FrameCache_Take(&cache_m_frame, &generator->m_frame);

if (cache_claim_m_frame == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    generator->m_frame = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115, module_filename_obj), module_clr_loader$util$find, 0, NULL);
} else if (generator->m_frame == NULL) {
    generator->m_frame = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115, module_filename_obj), module_clr_loader$util$find, 0, NULL);
    Nuitka_FrameCache_Attach(cache_claim_m_frame, generator->m_frame);
}
// The generator owns a reference only when it claimed the cache. For an
// uncached frame, the initial reference already belongs to the generator.
if (cache_claim_m_frame != NULL) {
    Py_INCREF(generator->m_frame);
}

Nuitka_SetFrameGenerator(generator->m_frame, (PyObject *)generator);

assert(generator->m_frame->m_frame.f_back == NULL);

pushFrameStackGeneratorCompiledFrame(tstate, generator->m_frame);
assert(Py_REFCNT(generator->m_frame) == (cache_claim_m_frame != NULL ? 2 : 1));

{
PyObject *tmp_assign_source_1;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
if (Nuitka_Cell_GET(generator->m_closure[0]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &generator_heap->exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

generator_heap->exception_lineno = 83;
    goto frame_exception_exit_1;
}

tmp_truediv_expr_left_1 = Nuitka_Cell_GET(generator->m_closure[0]);
tmp_truediv_expr_right_1 = mod_consts.const_str_plain_shared;
tmp_assign_source_1 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 83;
    goto frame_exception_exit_1;
}
assert(generator_heap->var_shared == NULL);
generator_heap->var_shared = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(generator_heap->var_shared);
tmp_called_instance_1 = generator_heap->var_shared;
generator->m_frame->m_frame.f_lineno = 84;
tmp_iter_arg_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_iterdir);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 84;
    goto frame_exception_exit_1;
}
tmp_assign_source_2 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 84;
    goto frame_exception_exit_1;
}
assert(generator_heap->tmp_for_loop_1__for_iterator == NULL);
generator_heap->tmp_for_loop_1__for_iterator = tmp_assign_source_2;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_3;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
tmp_next_source_1 = generator_heap->tmp_for_loop_1__for_iterator;
tmp_assign_source_3 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_3 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
generator_heap->exception_lineno = 84;
        goto try_except_handler_2;
    }
}

{
    PyObject *old = generator_heap->tmp_for_loop_1__iter_value;
    generator_heap->tmp_for_loop_1__iter_value = tmp_assign_source_3;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_4;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__iter_value);
tmp_assign_source_4 = generator_heap->tmp_for_loop_1__iter_value;
{
    PyObject *old = generator_heap->var_runtime;
    generator_heap->var_runtime = tmp_assign_source_4;
    Py_INCREF(generator_heap->var_runtime);
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_called_instance_2;
PyObject *tmp_call_result_1;
int tmp_truth_name_1;
CHECK_OBJECT(generator_heap->var_runtime);
tmp_called_instance_2 = generator_heap->var_runtime;
generator->m_frame->m_frame.f_lineno = 85;
tmp_call_result_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_2, mod_consts.const_str_plain_is_dir);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 85;
    goto try_except_handler_2;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_call_result_1);

generator_heap->exception_lineno = 85;
    goto try_except_handler_2;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_5;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(generator_heap->var_runtime);
tmp_expression_value_1 = generator_heap->var_runtime;
tmp_assign_source_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_name);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 86;
    goto try_except_handler_2;
}
{
    PyObject *old = generator_heap->var_name;
    generator_heap->var_name = tmp_assign_source_5;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_iter_arg_2;
PyObject *tmp_called_instance_3;
CHECK_OBJECT(generator_heap->var_runtime);
tmp_called_instance_3 = generator_heap->var_runtime;
generator->m_frame->m_frame.f_lineno = 87;
tmp_iter_arg_2 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_3, mod_consts.const_str_plain_iterdir);
if (tmp_iter_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 87;
    goto try_except_handler_2;
}
tmp_assign_source_6 = MAKE_ITERATOR(tstate, tmp_iter_arg_2);
CHECK_OBJECT(tmp_iter_arg_2);
Py_DECREF(tmp_iter_arg_2);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 87;
    goto try_except_handler_2;
}
{
    PyObject *old = generator_heap->tmp_for_loop_2__for_iterator;
    generator_heap->tmp_for_loop_2__for_iterator = tmp_assign_source_6;
    Py_XDECREF(old);
}

}
loop_start_2:;
{
PyObject *tmp_next_source_2;
PyObject *tmp_assign_source_7;
CHECK_OBJECT(generator_heap->tmp_for_loop_2__for_iterator);
tmp_next_source_2 = generator_heap->tmp_for_loop_2__for_iterator;
tmp_assign_source_7 = ITERATOR_NEXT_ITERATOR(tmp_next_source_2);
if (tmp_assign_source_7 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_2;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
generator_heap->exception_lineno = 87;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = generator_heap->tmp_for_loop_2__iter_value;
    generator_heap->tmp_for_loop_2__iter_value = tmp_assign_source_7;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_8;
CHECK_OBJECT(generator_heap->tmp_for_loop_2__iter_value);
tmp_assign_source_8 = generator_heap->tmp_for_loop_2__iter_value;
{
    PyObject *old = generator_heap->var_version_path;
    generator_heap->var_version_path = tmp_assign_source_8;
    Py_INCREF(generator_heap->var_version_path);
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_called_instance_4;
PyObject *tmp_call_result_2;
int tmp_truth_name_2;
CHECK_OBJECT(generator_heap->var_version_path);
tmp_called_instance_4 = generator_heap->var_version_path;
generator->m_frame->m_frame.f_lineno = 88;
tmp_call_result_2 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_4, mod_consts.const_str_plain_is_dir);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 88;
    goto try_except_handler_3;
}
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_call_result_2);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_call_result_2);

generator_heap->exception_lineno = 88;
    goto try_except_handler_3;
}
tmp_condition_result_2 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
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
PyObject *tmp_expression_value_2;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_element_value_3;
NUITKA_MAY_BE_UNUSED PyObject *tmp_yield_result_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$find$DotnetCoreRuntimeSpec$checked(tstate, &generator_heap->exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&generator_heap->exception_state));



generator_heap->exception_lineno = 89;
    goto try_except_handler_3;
}
Py_INCREF(tmp_called_value_1);
CHECK_OBJECT(generator_heap->var_name);
tmp_args_element_value_1 = generator_heap->var_name;
CHECK_OBJECT(generator_heap->var_version_path);
tmp_expression_value_3 = generator_heap->var_version_path;
tmp_args_element_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain_name);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);
Py_DECREF(tmp_called_value_1);

generator_heap->exception_lineno = 89;
    goto try_except_handler_3;
}
CHECK_OBJECT(generator_heap->var_version_path);
tmp_args_element_value_3 = generator_heap->var_version_path;
generator->m_frame->m_frame.f_lineno = 89;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2, tmp_args_element_value_3};
    tmp_expression_value_2 = CALL_FUNCTION_WITH_ARGS3(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 89;
    goto try_except_handler_3;
}
NUITKA_PRESERVE_HEAP(generator_heap->yield_tmps.yield_tmps_1, sizeof(generator_heap->yield_tmps.yield_tmps_1), &tmp_called_value_1, sizeof(PyObject *), &tmp_args_element_value_1, sizeof(PyObject *), &tmp_args_element_value_2, sizeof(PyObject *), &tmp_expression_value_3, sizeof(PyObject *), &tmp_args_element_value_3, sizeof(PyObject *), NULL);
generator->m_yield_return_index = 1;
return tmp_expression_value_2;
yield_return_1:
NUITKA_RESTORE_HEAP(generator_heap->yield_tmps.yield_tmps_1, sizeof(generator_heap->yield_tmps.yield_tmps_1), &tmp_called_value_1, sizeof(PyObject *), &tmp_args_element_value_1, sizeof(PyObject *), &tmp_args_element_value_2, sizeof(PyObject *), &tmp_expression_value_3, sizeof(PyObject *), &tmp_args_element_value_3, sizeof(PyObject *), NULL);
if (yield_return_value != NULL && unlikely(CONSIDER_THREADING(tstate) == false)) {
    Py_DECREF(yield_return_value);
    yield_return_value = NULL;
}
if (yield_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 89;
    goto try_except_handler_3;
}
tmp_yield_result_1 = yield_return_value;
CHECK_OBJECT(tmp_yield_result_1);
Py_DECREF(tmp_yield_result_1);
}
branch_no_2:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 87;
    goto try_except_handler_3;
}
goto loop_start_2;
loop_end_2:;
goto try_end_1;
try_except_handler_3:;
generator_heap->exception_keeper_lineno_1 = generator_heap->exception_lineno;
generator_heap->exception_lineno = 0;
generator_heap->exception_keeper_name_1 = generator_heap->exception_state;
INIT_ERROR_OCCURRED_STATE(&generator_heap->exception_state);

Py_XDECREF(generator_heap->tmp_for_loop_2__iter_value);
generator_heap->tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(generator_heap->tmp_for_loop_2__for_iterator);
CHECK_OBJECT(generator_heap->tmp_for_loop_2__for_iterator);
Py_DECREF(generator_heap->tmp_for_loop_2__for_iterator);
generator_heap->tmp_for_loop_2__for_iterator = NULL;
generator_heap->exception_state = generator_heap->exception_keeper_name_1;
generator_heap->exception_lineno = generator_heap->exception_keeper_lineno_1;

goto try_except_handler_2;
try_end_1:;
Py_XDECREF(generator_heap->tmp_for_loop_2__iter_value);
generator_heap->tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(generator_heap->tmp_for_loop_2__for_iterator);
CHECK_OBJECT(generator_heap->tmp_for_loop_2__for_iterator);
Py_DECREF(generator_heap->tmp_for_loop_2__for_iterator);
generator_heap->tmp_for_loop_2__for_iterator = NULL;
branch_no_1:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);


generator_heap->exception_lineno = 84;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_2;
try_except_handler_2:;
generator_heap->exception_keeper_lineno_2 = generator_heap->exception_lineno;
generator_heap->exception_lineno = 0;
generator_heap->exception_keeper_name_2 = generator_heap->exception_state;
INIT_ERROR_OCCURRED_STATE(&generator_heap->exception_state);

Py_XDECREF(generator_heap->tmp_for_loop_1__iter_value);
generator_heap->tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
Py_DECREF(generator_heap->tmp_for_loop_1__for_iterator);
generator_heap->tmp_for_loop_1__for_iterator = NULL;
generator_heap->exception_state = generator_heap->exception_keeper_name_2;
generator_heap->exception_lineno = generator_heap->exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;



goto frame_no_exception_1;
}
frame_exception_exit_1:;

if (!EXCEPTION_STATE_MATCH_GENERATOR(tstate, &generator_heap->exception_state)) {
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&generator_heap->exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(generator->m_frame, generator_heap->exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&generator_heap->exception_state, exception_tb);
    } else if ((generator_heap->exception_lineno != 0) && (exception_tb->tb_frame != &generator->m_frame->m_frame)) {
        exception_tb = ADD_TRACEBACK(exception_tb, generator->m_frame, generator_heap->exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&generator_heap->exception_state, exception_tb);
    }

Nuitka_Frame_AttachLocals(
    generator->m_frame
);


    // Release the cache reference; the generator keeps its own reference.
    Nuitka_FrameCache_DropCache(generator->m_frame);

    assertFrameObject(generator->m_frame);
}

goto try_except_handler_1;
frame_no_exception_1:;
goto try_end_3;
try_except_handler_1:;
generator_heap->exception_keeper_lineno_3 = generator_heap->exception_lineno;
generator_heap->exception_lineno = 0;
generator_heap->exception_keeper_name_3 = generator_heap->exception_state;
INIT_ERROR_OCCURRED_STATE(&generator_heap->exception_state);

Py_XDECREF(generator_heap->var_shared);
generator_heap->var_shared = NULL;
Py_XDECREF(generator_heap->var_runtime);
generator_heap->var_runtime = NULL;
Py_XDECREF(generator_heap->var_name);
generator_heap->var_name = NULL;
Py_XDECREF(generator_heap->var_version_path);
generator_heap->var_version_path = NULL;
generator_heap->exception_state = generator_heap->exception_keeper_name_3;
generator_heap->exception_lineno = generator_heap->exception_keeper_lineno_3;

goto function_exception_exit;
try_end_3:;
Py_XDECREF(generator_heap->tmp_for_loop_1__iter_value);
generator_heap->tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
CHECK_OBJECT(generator_heap->tmp_for_loop_1__for_iterator);
Py_DECREF(generator_heap->tmp_for_loop_1__for_iterator);
generator_heap->tmp_for_loop_1__for_iterator = NULL;
CHECK_OBJECT(generator_heap->var_shared);
CHECK_OBJECT(generator_heap->var_shared);
Py_DECREF(generator_heap->var_shared);
generator_heap->var_shared = NULL;
Py_XDECREF(generator_heap->var_runtime);
generator_heap->var_runtime = NULL;
Py_XDECREF(generator_heap->var_name);
generator_heap->var_name = NULL;
Py_XDECREF(generator_heap->var_version_path);
generator_heap->var_version_path = NULL;


    return NULL;

    function_exception_exit:

    CHECK_EXCEPTION_STATE(&generator_heap->exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &generator_heap->exception_state);

    return NULL;

}

static PyObject *MAKE_GENERATOR_clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    return Nuitka_Generator_New(
        clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root_context,
        module_clr_loader$util$find,
        mod_consts.const_str_plain_find_runtimes_in_root,
#if PYTHON_VERSION >= 0x350
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115, module_filename_obj),
        closure,
        1,
#if 1
        sizeof(struct clr_loader$util$find$$$function__7_find_runtimes_in_root$$$genobj__1_find_runtimes_in_root_locals)
#else
        0
#endif
    );
}


struct clr_loader$util$find$$$function__9_find_runtimes_locals {
PyObject *var_dotnet_cli;
PyObject *var_dotnet_root;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__9_find_runtimes(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__9_find_runtimes_locals local_vars_clr_loader$util$find$$$function__9_find_runtimes;
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli = NULL;
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$find$$$function__9_find_runtimes;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$find$$$function__9_find_runtimes = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$find$$$function__9_find_runtimes;

cache_claim_frame_frame_clr_loader$util$find$$$function__9_find_runtimes = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$find$$$function__9_find_runtimes, &frame_frame_clr_loader$util$find$$$function__9_find_runtimes);

if (cache_claim_frame_frame_clr_loader$util$find$$$function__9_find_runtimes == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$find$$$function__9_find_runtimes = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__9_find_runtimes), NULL);
} else if (frame_frame_clr_loader$util$find$$$function__9_find_runtimes == NULL) {
    frame_frame_clr_loader$util$find$$$function__9_find_runtimes = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__9_find_runtimes), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$find$$$function__9_find_runtimes, frame_frame_clr_loader$util$find$$$function__9_find_runtimes);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find$$$function__9_find_runtimes);
assert(Py_REFCNT(frame_frame_clr_loader$util$find$$$function__9_find_runtimes) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$find$find_dotnet_cli$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 104;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__9_find_runtimes->m_frame.f_lineno = 104;
tmp_assign_source_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 104;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli == NULL);
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli = tmp_assign_source_1;
}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli);
tmp_cmp_expr_left_1 = local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli;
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
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
tmp_called_value_2 = module_var_accessor_clr_loader$util$find$find_runtimes_using_cli$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 106;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli);
tmp_args_element_value_1 = local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli;
frame_frame_clr_loader$util$find$$$function__9_find_runtimes->m_frame.f_lineno = 106;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 106;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_3;
tmp_called_value_3 = module_var_accessor_clr_loader$util$find$find_dotnet_root$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 108;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__9_find_runtimes->m_frame.f_lineno = 108;
tmp_assign_source_2 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_3);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 108;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root == NULL);
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root = tmp_assign_source_2;
}
{
PyObject *tmp_called_value_4;
PyObject *tmp_args_element_value_2;
tmp_called_value_4 = module_var_accessor_clr_loader$util$find$find_runtimes_in_root$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 109;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root);
tmp_args_element_value_2 = local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root;
frame_frame_clr_loader$util$find$$$function__9_find_runtimes->m_frame.f_lineno = 109;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_2);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 109;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__9_find_runtimes);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__9_find_runtimes);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find$$$function__9_find_runtimes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find$$$function__9_find_runtimes->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find$$$function__9_find_runtimes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$find$$$function__9_find_runtimes_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$find$$$function__9_find_runtimes) = local_vars_clr_loader$util$find$$$function__9_find_runtimes;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$find$$$function__9_find_runtimes,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$find$$$function__9_find_runtimes);

assertFrameObject(frame_frame_clr_loader$util$find$$$function__9_find_runtimes);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli);
Py_DECREF(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli);
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root);
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli);
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_cli = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root);
local_vars_clr_loader$util$find$$$function__9_find_runtimes.var_dotnet_root = NULL;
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


struct clr_loader$util$find$$$function__11_find_libmono_locals {
PyObject *par_assembly_dir;
PyObject *par_sgen;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__11_find_libmono(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__11_find_libmono_locals local_vars_clr_loader$util$find$$$function__11_find_libmono;
local_vars_clr_loader$util$find$$$function__11_find_libmono.par_assembly_dir = python_pars[0];
local_vars_clr_loader$util$find$$$function__11_find_libmono.par_sgen = python_pars[1];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$find$$$function__11_find_libmono;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$find$$$function__11_find_libmono = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$find$$$function__11_find_libmono;

cache_claim_frame_frame_clr_loader$util$find$$$function__11_find_libmono = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$find$$$function__11_find_libmono, &frame_frame_clr_loader$util$find$$$function__11_find_libmono);

if (cache_claim_frame_frame_clr_loader$util$find$$$function__11_find_libmono == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$find$$$function__11_find_libmono = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__11_find_libmono), NULL);
} else if (frame_frame_clr_loader$util$find$$$function__11_find_libmono == NULL) {
    frame_frame_clr_loader$util$find$$$function__11_find_libmono = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__11_find_libmono), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$find$$$function__11_find_libmono, frame_frame_clr_loader$util$find$$$function__11_find_libmono);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find$$$function__11_find_libmono);
assert(Py_REFCNT(frame_frame_clr_loader$util$find$$$function__11_find_libmono) == 2);

{
PyObject *tmp_called_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$find$_find_mono_windows$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 132;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__11_find_libmono->m_frame.f_lineno = 132;
tmp_return_value = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 132;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__11_find_libmono);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__11_find_libmono);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find$$$function__11_find_libmono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find$$$function__11_find_libmono->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find$$$function__11_find_libmono, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$find$$$function__11_find_libmono_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$find$$$function__11_find_libmono) = local_vars_clr_loader$util$find$$$function__11_find_libmono;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$find$$$function__11_find_libmono,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$find$$$function__11_find_libmono);

assertFrameObject(frame_frame_clr_loader$util$find$$$function__11_find_libmono);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_sgen);
Py_DECREF(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_sgen);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_sgen);
Py_DECREF(local_vars_clr_loader$util$find$$$function__11_find_libmono.par_sgen);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$find$$$function__13__find_mono_windows_locals {
PyObject *var_prog_files;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__13__find_mono_windows(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__13__find_mono_windows_locals local_vars_clr_loader$util$find$$$function__13__find_mono_windows;
local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$find$$$function__13__find_mono_windows;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$find$$$function__13__find_mono_windows = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$find$$$function__13__find_mono_windows;

cache_claim_frame_frame_clr_loader$util$find$$$function__13__find_mono_windows = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$find$$$function__13__find_mono_windows, &frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);

if (cache_claim_frame_frame_clr_loader$util$find$$$function__13__find_mono_windows == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$find$$$function__13__find_mono_windows = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__13__find_mono_windows), NULL);
} else if (frame_frame_clr_loader$util$find$$$function__13__find_mono_windows == NULL) {
    frame_frame_clr_loader$util$find$$$function__13__find_mono_windows = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__13__find_mono_windows), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$find$$$function__13__find_mono_windows, frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);
assert(Py_REFCNT(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
tmp_expression_value_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_2 == NULL));
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 140;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 140;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$find$$$function__13__find_mono_windows->m_frame.f_lineno = 140;
tmp_assign_source_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_1, mod_consts.const_tuple_str_plain_ProgramFiles_tuple);

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 140;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files == NULL);
local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files = tmp_assign_source_1;
}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files);
tmp_cmp_expr_left_1 = local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files;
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
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
tmp_make_exception_arg_1 = mod_consts.const_str_digest_ff5644c29df32cbe40824563a47a3984;
frame_frame_clr_loader$util$find$$$function__13__find_mono_windows->m_frame.f_lineno = 145;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 145;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_1:;
{
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
tmp_called_value_2 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 148;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files);
tmp_args_element_value_1 = local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files;
frame_frame_clr_loader$util$find$$$function__13__find_mono_windows->m_frame.f_lineno = 148;
tmp_truediv_expr_left_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
if (tmp_truediv_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 148;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_right_1 = mod_consts.const_str_digest_c5c5abbca455abe3b37737e00e4eac44;
tmp_return_value = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
CHECK_OBJECT(tmp_truediv_expr_left_1);
Py_DECREF(tmp_truediv_expr_left_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 148;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find$$$function__13__find_mono_windows->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find$$$function__13__find_mono_windows, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$find$$$function__13__find_mono_windows_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows) = local_vars_clr_loader$util$find$$$function__13__find_mono_windows;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$find$$$function__13__find_mono_windows,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);

assertFrameObject(frame_frame_clr_loader$util$find$$$function__13__find_mono_windows);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files);
Py_DECREF(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files);
local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files);
local_vars_clr_loader$util$find$$$function__13__find_mono_windows.var_prog_files = NULL;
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


struct clr_loader$util$find$$$function__15__find_mono_unix_locals {
PyObject *par_assembly_dir;
PyObject *par_sgen;
PyObject *var_unix_name;
PyObject *var_lib_filename;
PyObject *var_candidate;
PyObject *var_res;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$find$$$function__15__find_mono_unix(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$find$$$function__15__find_mono_unix_locals local_vars_clr_loader$util$find$$$function__15__find_mono_unix;
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir = python_pars[0];
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen = python_pars[1];
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name = NULL;
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename = NULL;
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate = NULL;
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res = NULL;
PyObject *tmp_assignment_expr_1__value = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$find$$$function__15__find_mono_unix;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$find$$$function__15__find_mono_unix = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$find$$$function__15__find_mono_unix;

cache_claim_frame_frame_clr_loader$util$find$$$function__15__find_mono_unix = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$find$$$function__15__find_mono_unix, &frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);

if (cache_claim_frame_frame_clr_loader$util$find$$$function__15__find_mono_unix == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$find$$$function__15__find_mono_unix = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__15__find_mono_unix), NULL);
} else if (frame_frame_clr_loader$util$find$$$function__15__find_mono_unix == NULL) {
    frame_frame_clr_loader$util$find$$$function__15__find_mono_unix = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3, module_filename_obj), module_clr_loader$util$find, sizeof(local_vars_clr_loader$util$find$$$function__15__find_mono_unix), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$find$$$function__15__find_mono_unix, frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);
assert(Py_REFCNT(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = mod_consts.const_str_plain_mono;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 3);
{
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen);
tmp_truth_name_1 = CHECK_IF_TRUE(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 156;
    goto tuple_build_exception_1;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_1;
} else {
    goto condexpr_false_1;
}
condexpr_true_1:;
tmp_tuple_element_1 = mod_consts.const_str_plain_sgen;
goto condexpr_end_1;
condexpr_false_1:;
tmp_tuple_element_1 = const_str_empty;
condexpr_end_1:;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_7304358b2f4362e836fc61350e643f16;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_assign_source_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_assign_source_1 == NULL));
assert(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name == NULL);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_string_concat_values_2;
PyObject *tmp_tuple_element_2;
tmp_tuple_element_2 = mod_consts.const_str_plain_lib;
tmp_string_concat_values_2 = MAKE_TUPLE_EMPTY(tstate, 3);
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 0, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name);
tmp_tuple_element_2 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 1, tmp_tuple_element_2);
tmp_tuple_element_2 = mod_consts.const_str_digest_51413cc978f33e227c30df621531c35f;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 2, tmp_tuple_element_2);
tmp_assign_source_2 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_2);
CHECK_OBJECT(tmp_string_concat_values_2);
Py_DECREF(tmp_string_concat_values_2);
assert(!(tmp_assign_source_2 == NULL));
assert(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename == NULL);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename = tmp_assign_source_2;
}
{
bool tmp_condition_result_2;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir);
tmp_cmp_expr_left_1 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir;
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_2 = (tmp_cmp_expr_left_1 != tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_3;
PyObject *tmp_truediv_expr_left_1;
PyObject *tmp_truediv_expr_right_1;
PyObject *tmp_truediv_expr_left_2;
PyObject *tmp_truediv_expr_right_2;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
tmp_called_value_1 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 162;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir);
tmp_args_element_value_1 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir;
frame_frame_clr_loader$util$find$$$function__15__find_mono_unix->m_frame.f_lineno = 162;
tmp_truediv_expr_left_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_truediv_expr_left_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 162;
    goto frame_exception_exit_1;
}
tmp_truediv_expr_right_2 = mod_consts.const_str_plain_lib;
tmp_truediv_expr_left_1 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_2, tmp_truediv_expr_right_2);
CHECK_OBJECT(tmp_truediv_expr_left_2);
Py_DECREF(tmp_truediv_expr_left_2);
if (tmp_truediv_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 162;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename);
tmp_truediv_expr_right_1 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename;
tmp_assign_source_3 = BINARY_OPERATION_TRUEDIV_OBJECT_OBJECT_OBJECT(tmp_truediv_expr_left_1, tmp_truediv_expr_right_1);
CHECK_OBJECT(tmp_truediv_expr_left_1);
Py_DECREF(tmp_truediv_expr_left_1);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 162;
    goto frame_exception_exit_1;
}
assert(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate == NULL);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate = tmp_assign_source_3;
}
{
nuitka_bool tmp_condition_result_3;
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_1;
int tmp_truth_name_2;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate);
tmp_called_instance_1 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate;
frame_frame_clr_loader$util$find$$$function__15__find_mono_unix->m_frame.f_lineno = 163;
tmp_call_result_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, const_str_plain_exists);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 163;
    goto frame_exception_exit_1;
}
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_1);

exception_lineno = 163;
    goto frame_exception_exit_1;
}
tmp_condition_result_3 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
if (tmp_condition_result_3 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate);
tmp_return_value = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate;
Py_INCREF(tmp_return_value);
goto frame_return_exit_1;
branch_no_2:;
branch_no_1:;
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_outline_return_value_1;
int tmp_truth_name_3;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_2;
tmp_called_value_2 = module_var_accessor_clr_loader$util$find$find_library$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 166;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name);
tmp_args_element_value_2 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name;
frame_frame_clr_loader$util$find$$$function__15__find_mono_unix->m_frame.f_lineno = 166;
tmp_assign_source_4 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_2);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 166;
    goto try_except_handler_2;
}
assert(tmp_assignment_expr_1__value == NULL);
tmp_assignment_expr_1__value = tmp_assign_source_4;
}
{
PyObject *tmp_assign_source_5;
CHECK_OBJECT(tmp_assignment_expr_1__value);
tmp_assign_source_5 = tmp_assignment_expr_1__value;
assert(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res == NULL);
Py_INCREF(tmp_assign_source_5);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res = tmp_assign_source_5;
}
CHECK_OBJECT(tmp_assignment_expr_1__value);
tmp_outline_return_value_1 = tmp_assignment_expr_1__value;
Py_INCREF(tmp_outline_return_value_1);
goto try_return_handler_2;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_2:;
CHECK_OBJECT(tmp_assignment_expr_1__value);
CHECK_OBJECT(tmp_assignment_expr_1__value);
Py_DECREF(tmp_assignment_expr_1__value);
tmp_assignment_expr_1__value = NULL;
goto outline_result_1;
try_except_handler_2:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto frame_exception_exit_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_result_1:;
tmp_truth_name_3 = CHECK_IF_TRUE(tmp_outline_return_value_1);
if (tmp_truth_name_3 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_outline_return_value_1);

exception_lineno = 166;
    goto frame_exception_exit_1;
}
tmp_condition_result_4 = tmp_truth_name_3 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_outline_return_value_1);
Py_DECREF(tmp_outline_return_value_1);
if (tmp_condition_result_4 == NUITKA_BOOL_TRUE) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_called_value_3;
PyObject *tmp_args_element_value_3;
tmp_called_value_3 = module_var_accessor_clr_loader$util$find$Path$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 167;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res);
tmp_args_element_value_3 = local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res;
frame_frame_clr_loader$util$find$$$function__15__find_mono_unix->m_frame.f_lineno = 167;
tmp_return_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_3);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 167;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_no_3:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
tmp_make_exception_arg_1 = mod_consts.const_str_digest_594eab68a4403d968710b0f623ce94c1;
frame_frame_clr_loader$util$find$$$function__15__find_mono_unix->m_frame.f_lineno = 193;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 193;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find$$$function__15__find_mono_unix->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find$$$function__15__find_mono_unix, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$find$$$function__15__find_mono_unix_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix) = local_vars_clr_loader$util$find$$$function__15__find_mono_unix;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$find$$$function__15__find_mono_unix,
    type_description_ooNoNoooN
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);

assertFrameObject(frame_frame_clr_loader$util$find$$$function__15__find_mono_unix);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name);
Py_DECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name = NULL;
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename);
Py_DECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_unix_name = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_lib_filename = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_candidate = NULL;
Py_XDECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res);
local_vars_clr_loader$util$find$$$function__15__find_mono_unix.var_res = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen);
Py_DECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir);
Py_DECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_assembly_dir);
CHECK_OBJECT(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen);
Py_DECREF(local_vars_clr_loader$util$find$$$function__15__find_mono_unix.par_sgen);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__10___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_cb52f300ae38784db41bff656820ddfa,
        259);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 92);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__11_find_libmono(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__11_find_libmono,
        mod_consts.const_str_plain_find_libmono,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_459101cd17c199dba46fbd13efe33ba2, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        kw_defaults,
        annotations,
#endif
        module_clr_loader$util$find,
        mod_consts.const_str_digest_3a862abdf3a294e7c2db75f63059d224,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__12___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_1db4ecace5d2b0cabbad99b578b9993e,
        312);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 112);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__13__find_mono_windows(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__13__find_mono_windows,
        mod_consts.const_str_plain__find_mono_windows,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0dea5a9c827a7f59fc9dbfa1e3285aa9, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$find,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__14___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_0663ac01a05afea983bb15f7d53d0e4e,
        223);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 138);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__15__find_mono_unix(PyThreadState *tstate, PyObject *kw_defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__15__find_mono_unix,
        mod_consts.const_str_plain__find_mono_unix,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_251eb01ca34cb043689e84facd1381d3, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        kw_defaults,
        annotations,
#endif
        module_clr_loader$util$find,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__16___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_1db4ecace5d2b0cabbad99b578b9993e,
        312);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 151);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__1_find_dotnet_cli(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__1_find_dotnet_cli,
        mod_consts.const_str_plain_find_dotnet_cli,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0d217fb3312798006ac4cb8854fbd3a4, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$find,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__2___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_0663ac01a05afea983bb15f7d53d0e4e,
        223);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 15);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__3_find_dotnet_root(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__3_find_dotnet_root,
        mod_consts.const_str_plain_find_dotnet_root,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0b070b3487e2776a9a331503584f355d, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$find,
        mod_consts.const_str_digest_866d1122908cc49ad36964f5e64c1181,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__4___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_5f5991a1e7f71c53159bfdfde336b1c7,
        204);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 23);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__5_find_runtimes_using_cli(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__5_find_runtimes_using_cli,
        mod_consts.const_str_plain_find_runtimes_using_cli,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1bb32c129792dc520b99ce66ec141253, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$find,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__6___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_aab910f97c775c07585d45a2c409d3e0,
        293);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 66);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__7_find_runtimes_in_root(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__7_find_runtimes_in_root,
        mod_consts.const_str_plain_find_runtimes_in_root,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_201157ba76e101806a324a0dd5218115, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$find,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__8___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_2ab4ee7f43f445bb0ec477e04cc8b668,
        294);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 82);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$find, mod_consts.const_str_plain___annotate__);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$find$$$function__9_find_runtimes(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$find$$$function__9_find_runtimes,
        mod_consts.const_str_plain_find_runtimes,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_58eb33125114c22d2eaddc45ca9ce58e, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$find,
        mod_consts.const_str_digest_c78b96cde6d38503801c32270f02edd2,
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

static function_impl_code const function_table_clr_loader$util$find[] = {
impl_clr_loader$util$find$$$function__1_find_dotnet_cli,
impl_clr_loader$util$find$$$function__3_find_dotnet_root,
impl_clr_loader$util$find$$$function__5_find_runtimes_using_cli,
impl_clr_loader$util$find$$$function__7_find_runtimes_in_root,
impl_clr_loader$util$find$$$function__9_find_runtimes,
impl_clr_loader$util$find$$$function__11_find_libmono,
impl_clr_loader$util$find$$$function__13__find_mono_windows,
impl_clr_loader$util$find$$$function__15__find_mono_unix,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$util$find);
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
        module_clr_loader$util$find,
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
        function_table_clr_loader$util$find,
        sizeof(function_table_clr_loader$util$find) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.util.find";
#endif

static PyObject *module_code_clr_loader$util$find(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.util.find");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$util$find == module;

    if (module_state_was_set == false && module_clr_loader$util$find != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$util$find);
    }
#endif

    module_clr_loader$util$find = module;
    moduledict_clr_loader$util$find = MODULE_DICT(module_clr_loader$util$find);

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
                "clr_loader.util.find",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$util$find = NULL;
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
        PRINT_STRING("clr_loader$util$find: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$util$find: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$util$find: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$util$find(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util$find.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$util$find, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$util$find,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util$find,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util$find,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$util$find,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$util$find);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$util$find);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$util$find);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

struct Nuitka_FrameObject *frame_frame_clr_loader$util$find;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$util$find = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_9e55bdd64472f0051a91363485bd4cdb, module_filename_obj), module_clr_loader$util$find);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$find);
assert(Py_REFCNT(frame_frame_clr_loader$util$find) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_d6315a0e5807b061660eb28b784b1825);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$util$find$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$util$find$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_assign_source_5 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_os, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_platform;
tmp_globals_arg_value_1 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_clr_loader$util$find->m_frame.f_lineno = 2;
tmp_assign_source_6 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_platform, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_shutil;
tmp_globals_arg_value_2 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = Py_None;
tmp_level_value_2 = const_int_0;
frame_frame_clr_loader$util$find->m_frame.f_lineno = 3;
tmp_assign_source_7 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_shutil, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = IMPORT_HARD_SYS();
assert(!(tmp_assign_source_8 == NULL));
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_sys, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_1;
tmp_import_name_from_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_pathlib);
assert(!(tmp_import_name_from_1 == NULL));
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_clr_loader$util$find,
        mod_consts.const_str_plain_Path,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Path);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_Path, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_2;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
tmp_globals_arg_value_3 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain_Iterator_tuple;
tmp_level_value_3 = const_int_0;
frame_frame_clr_loader$util$find->m_frame.f_lineno = 6;
tmp_import_name_from_2 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_clr_loader$util$find,
        mod_consts.const_str_plain_Iterator,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Iterator);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_Iterator, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_3;
frame_frame_clr_loader$util$find->m_frame.f_lineno = 8;
tmp_import_name_from_3 = Nuitka_ImportModuleEntryValue(tstate, &entry_ctypes$util);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_clr_loader$util$find,
        mod_consts.const_str_plain_find_library,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_find_library);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_library, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_import_name_from_4;
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_4;
PyObject *tmp_locals_arg_value_4;
PyObject *tmp_fromlist_value_4;
PyObject *tmp_level_value_4;
tmp_name_value_4 = const_str_plain_types;
tmp_globals_arg_value_4 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_4 = Py_None;
tmp_fromlist_value_4 = mod_consts.const_tuple_str_plain_StrOrPath_tuple;
tmp_level_value_4 = mod_consts.const_int_pos_2;
frame_frame_clr_loader$util$find->m_frame.f_lineno = 10;
tmp_import_name_from_4 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_4, tmp_locals_arg_value_4, tmp_fromlist_value_4, tmp_level_value_4);
if (tmp_import_name_from_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 10;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_12 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_clr_loader$util$find,
        mod_consts.const_str_plain_StrOrPath,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_StrOrPath);
}

CHECK_OBJECT(tmp_import_name_from_4);
Py_DECREF(tmp_import_name_from_4);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 10;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_StrOrPath, tmp_assign_source_12);
}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_import_name_from_5;
PyObject *tmp_name_value_5;
PyObject *tmp_globals_arg_value_5;
PyObject *tmp_locals_arg_value_5;
PyObject *tmp_fromlist_value_5;
PyObject *tmp_level_value_5;
tmp_name_value_5 = mod_consts.const_str_plain_runtime_spec;
tmp_globals_arg_value_5 = (PyObject *)moduledict_clr_loader$util$find;
tmp_locals_arg_value_5 = Py_None;
tmp_fromlist_value_5 = mod_consts.const_tuple_str_plain_DotnetCoreRuntimeSpec_tuple;
tmp_level_value_5 = const_int_pos_1;
frame_frame_clr_loader$util$find->m_frame.f_lineno = 12;
tmp_import_name_from_5 = IMPORT_MODULE5(tstate, tmp_name_value_5, tmp_globals_arg_value_5, tmp_locals_arg_value_5, tmp_fromlist_value_5, tmp_level_value_5);
if (tmp_import_name_from_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_5)) {
    tmp_assign_source_13 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_5,
        (PyObject *)moduledict_clr_loader$util$find,
        mod_consts.const_str_plain_DotnetCoreRuntimeSpec,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_5, mod_consts.const_str_plain_DotnetCoreRuntimeSpec);
}

CHECK_OBJECT(tmp_import_name_from_5);
Py_DECREF(tmp_import_name_from_5);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_DotnetCoreRuntimeSpec, tmp_assign_source_13);
}


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$find, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$find->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$find, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$util$find);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
{
PyObject *tmp_assign_source_14;
PyObject *tmp_annotations_1;

tmp_annotations_1 = MAKE_FUNCTION_clr_loader$util$find$$$function__2___annotate__(tstate);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_14 = MAKE_FUNCTION_clr_loader$util$find$$$function__1_find_dotnet_cli(tstate, tmp_annotations_1);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_cli, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_annotations_2;

tmp_annotations_2 = MAKE_FUNCTION_clr_loader$util$find$$$function__4___annotate__(tstate);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_15 = MAKE_FUNCTION_clr_loader$util$find$$$function__3_find_dotnet_root(tstate, tmp_annotations_2);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_dotnet_root, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
PyObject *tmp_annotations_3;

tmp_annotations_3 = MAKE_FUNCTION_clr_loader$util$find$$$function__6___annotate__(tstate);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_16 = MAKE_FUNCTION_clr_loader$util$find$$$function__5_find_runtimes_using_cli(tstate, tmp_annotations_3);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_using_cli, tmp_assign_source_16);
}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_annotations_4;

tmp_annotations_4 = MAKE_FUNCTION_clr_loader$util$find$$$function__8___annotate__(tstate);

assert(tmp_annotations_4 != NULL);

tmp_assign_source_17 = MAKE_FUNCTION_clr_loader$util$find$$$function__7_find_runtimes_in_root(tstate, tmp_annotations_4);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes_in_root, tmp_assign_source_17);
}
{
PyObject *tmp_assign_source_18;
PyObject *tmp_annotations_5;

tmp_annotations_5 = MAKE_FUNCTION_clr_loader$util$find$$$function__10___annotate__(tstate);

assert(tmp_annotations_5 != NULL);

tmp_assign_source_18 = MAKE_FUNCTION_clr_loader$util$find$$$function__9_find_runtimes(tstate, tmp_annotations_5);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_runtimes, tmp_assign_source_18);
}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_kw_defaults_1;
PyObject *tmp_annotations_6;
tmp_kw_defaults_1 = DICT_COPY(tstate, mod_consts.const_dict_f2add129a905600d83a4adef5375f57a);

tmp_annotations_6 = MAKE_FUNCTION_clr_loader$util$find$$$function__12___annotate__(tstate);

assert(tmp_annotations_6 != NULL);

tmp_assign_source_19 = MAKE_FUNCTION_clr_loader$util$find$$$function__11_find_libmono(tstate, tmp_kw_defaults_1, tmp_annotations_6);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain_find_libmono, tmp_assign_source_19);
}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_annotations_7;

tmp_annotations_7 = MAKE_FUNCTION_clr_loader$util$find$$$function__14___annotate__(tstate);

assert(tmp_annotations_7 != NULL);

tmp_assign_source_20 = MAKE_FUNCTION_clr_loader$util$find$$$function__13__find_mono_windows(tstate, tmp_annotations_7);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_windows, tmp_assign_source_20);
}
{
PyObject *tmp_assign_source_21;
PyObject *tmp_kw_defaults_2;
PyObject *tmp_annotations_8;
tmp_kw_defaults_2 = DICT_COPY(tstate, mod_consts.const_dict_f2add129a905600d83a4adef5375f57a);

tmp_annotations_8 = MAKE_FUNCTION_clr_loader$util$find$$$function__16___annotate__(tstate);

assert(tmp_annotations_8 != NULL);

tmp_assign_source_21 = MAKE_FUNCTION_clr_loader$util$find$$$function__15__find_mono_unix(tstate, tmp_kw_defaults_2, tmp_annotations_8);

UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)mod_consts.const_str_plain__find_mono_unix, tmp_assign_source_21);
}

    PGO_onModuleExit("clr_loader.util.find", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util$find.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$util$find);
    }
#endif

    Py_INCREF(module_clr_loader$util$find);
    return module_clr_loader$util$find;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$find, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$util$find = NULL;

        module_set_published_value_clr_loader$util$find(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.util.find", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util;

static PyThreadState *module_owner_clr_loader$util$find = NULL;
static PyObject *module_value_clr_loader$util$find = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util$find(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$util$find;

    Py_XINCREF(module);
    module_value_clr_loader$util$find = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$util$find(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$util$find;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$util$find;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$util$find(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$util$find, &module_clr_loader$util$find, &module_owner_clr_loader$util$find, &module_value_clr_loader$util$find, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$find = {
    "clr_loader.util.find", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader$util, module_code_clr_loader$util$find, module_import_clr_loader$util$find, &module_clr_loader$util$find, &module_owner_clr_loader$util$find, module_get_value_clr_loader$util$find, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
