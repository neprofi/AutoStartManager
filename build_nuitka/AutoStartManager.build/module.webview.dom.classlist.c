/* Generated code for Python module 'webview$dom$classlist'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$classlist;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$dom$classlist(PyObject *module);
#endif

PyObject *module_webview$dom$classlist;
PyDictObject *moduledict_webview$dom$classlist;

static struct ModuleConstants {
PyObject * const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d;
PyObject * const_str_plain__ClassList__element;
PyObject * const_str_space;
PyObject * const_str_plain__window;
PyObject * const_str_plain_evaluate_js;
PyObject * const_str_plain__query_command;
PyObject * const_str_digest_41019461d3b37bceac58439ede954ceb;
PyObject * const_str_chr_39;
PyObject * const_codeobj_eccc501177e22661a45c78dd7bf0a295;
PyObject * const_str_plain_run_js;
PyObject * const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4;
PyObject * const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c;
PyObject * const_codeobj_421fe7e5cf868aeeb62830a51b6edf52;
PyObject * const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91;
PyObject * const_codeobj_897f470784f7a1141b3a6c3f3154b77f;
PyObject * const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b;
PyObject * const_codeobj_4b67ad6120b7905b52edde6d8914b819;
PyObject * const_str_digest_e274d4888bef492b79be88ccc4ae8b08;
PyObject * const_tuple_str_space_tuple;
PyObject * const_codeobj_15cec002cc3581acf872dd4c6df0caff;
PyObject * const_str_plain__ClassList__get_classes;
PyObject * const_codeobj_9a616cbc5c27460c1b7255aedb931c28;
PyObject * const_codeobj_8dd1ea705737474252b6e1729f99f29a;
PyObject * const_codeobj_e20a04a5f0271d68e89b012f4168e469;
PyObject * const_codeobj_558a5dac0c25d8f8eb8646bb820deb06;
PyObject * const_str_digest_3637af6170b64343c6315eeac27e63ff;
PyObject * const_str_digest_4f539b0aa05549b34b17ec7c593d0792;
PyObject * const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_tuple_none_tuple;
PyObject * const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d;
PyObject * const_str_plain_append;
PyObject * const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28;
PyObject * const_str_plain_remove;
PyObject * const_str_digest_a220278effa06149693e6f25d64c1f6a;
PyObject * const_str_plain_toggle;
PyObject * const_str_digest_93557cbc0968067641a04bf3fbbffd9f;
PyObject * const_str_plain___get_classes;
PyObject * const_str_digest_ca895c59b8049f3ba2abc86025de6797;
PyObject * const_str_digest_accee0df074ed99e7faac16ec31aae2e;
PyObject * const_str_plain___len__;
PyObject * const_str_digest_6eff9c3197533ee629f2624f65b5e4d9;
PyObject * const_str_plain___str__;
PyObject * const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37;
PyObject * const_str_plain___repr__;
PyObject * const_str_digest_30ada4b82a066317ace4db2432a888e2;
PyObject * const_str_plain_clear;
PyObject * const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da;
PyObject * const_str_plain_ClassList;
PyObject * const_str_digest_a99d3148faa8c4ad8745d90b45041b21;
PyObject * const_str_plain___firstlineno__;
PyObject * const_str_plain___static_attributes__;
PyObject * const_tuple_str_plain___element_tuple;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[54];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_dom_classlist_e22165873d7d88872161a6d097acf60c_bin,
    module_webview_dom_classlist_e22165873d7d88872161a6d097acf60c_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_dom_classlist_e22165873d7d88872161a6d097acf60c_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.dom.classlist"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d", mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ClassList__element", mod_consts.const_str_plain__ClassList__element);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain__ClassList__element);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_space", mod_consts.const_str_space);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_space);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__window", mod_consts.const_str_plain__window);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain__window);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_evaluate_js", mod_consts.const_str_plain_evaluate_js);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain_evaluate_js);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__query_command", mod_consts.const_str_plain__query_command);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain__query_command);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb", mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_chr_39", mod_consts.const_str_chr_39);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_chr_39);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295", mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_run_js", mod_consts.const_str_plain_run_js);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_plain_run_js);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4", mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c", mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52", mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91", mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f", mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b", mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819", mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08", mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_space_tuple", mod_consts.const_tuple_str_space_tuple);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_tuple_str_space_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff", mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ClassList__get_classes", mod_consts.const_str_plain__ClassList__get_classes);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain__ClassList__get_classes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28", mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a", mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469", mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06", mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff", mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792", mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681", mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d", mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_append", mod_consts.const_str_plain_append);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_append);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28", mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_remove", mod_consts.const_str_plain_remove);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_remove);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a", mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_toggle", mod_consts.const_str_plain_toggle);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_toggle);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f", mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___get_classes", mod_consts.const_str_plain___get_classes);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain___get_classes);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797", mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e", mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___len__", mod_consts.const_str_plain___len__);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain___len__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9", mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___str__", mod_consts.const_str_plain___str__);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain___str__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37", mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___repr__", mod_consts.const_str_plain___repr__);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain___repr__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2", mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_clear", mod_consts.const_str_plain_clear);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_plain_clear);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da", mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ClassList", mod_consts.const_str_plain_ClassList);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain_ClassList);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21", mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain___element_tuple", mod_consts.const_tuple_str_plain___element_tuple);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain___element_tuple);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$dom$classlist(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d", mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d) && "mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ClassList__element", mod_consts.const_str_plain__ClassList__element);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain__ClassList__element) && "mod_consts.const_str_plain__ClassList__element");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_space", mod_consts.const_str_space);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_space) && "mod_consts.const_str_space");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__window", mod_consts.const_str_plain__window);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain__window) && "mod_consts.const_str_plain__window");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_evaluate_js", mod_consts.const_str_plain_evaluate_js);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain_evaluate_js) && "mod_consts.const_str_plain_evaluate_js");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__query_command", mod_consts.const_str_plain__query_command);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain__query_command) && "mod_consts.const_str_plain__query_command");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb", mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb) && "mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_chr_39", mod_consts.const_str_chr_39);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_chr_39) && "mod_consts.const_str_chr_39");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295", mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295) && "mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_run_js", mod_consts.const_str_plain_run_js);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_plain_run_js) && "mod_consts.const_str_plain_run_js");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4", mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4) && "mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c", mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c) && "mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52", mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52) && "mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91", mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91) && "mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f", mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f) && "mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b", mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b) && "mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819", mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819) && "mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08", mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08) && "mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_space_tuple", mod_consts.const_tuple_str_space_tuple);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_tuple_str_space_tuple) && "mod_consts.const_tuple_str_space_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff", mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff) && "mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__ClassList__get_classes", mod_consts.const_str_plain__ClassList__get_classes);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain__ClassList__get_classes) && "mod_consts.const_str_plain__ClassList__get_classes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28", mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28) && "mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a", mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a) && "mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469", mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469) && "mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06", mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06) && "mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff", mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff) && "mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792", mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792) && "mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681", mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681) && "mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple) && "mod_consts.const_tuple_none_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d", mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d) && "mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_append", mod_consts.const_str_plain_append);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_append) && "mod_consts.const_str_plain_append");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28", mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28) && "mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_remove", mod_consts.const_str_plain_remove);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_remove) && "mod_consts.const_str_plain_remove");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a", mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a) && "mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_toggle", mod_consts.const_str_plain_toggle);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_toggle) && "mod_consts.const_str_plain_toggle");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f", mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f) && "mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___get_classes", mod_consts.const_str_plain___get_classes);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain___get_classes) && "mod_consts.const_str_plain___get_classes");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797", mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797) && "mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e", mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e) && "mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___len__", mod_consts.const_str_plain___len__);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain___len__) && "mod_consts.const_str_plain___len__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9", mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9) && "mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___str__", mod_consts.const_str_plain___str__);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain___str__) && "mod_consts.const_str_plain___str__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37", mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37) && "mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___repr__", mod_consts.const_str_plain___repr__);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain___repr__) && "mod_consts.const_str_plain___repr__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2", mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2) && "mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_clear", mod_consts.const_str_plain_clear);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_plain_clear) && "mod_consts.const_str_plain_clear");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da", mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da) && "mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ClassList", mod_consts.const_str_plain_ClassList);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain_ClassList) && "mod_consts.const_str_plain_ClassList");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21", mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21) && "mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain___element_tuple", mod_consts.const_tuple_str_plain___element_tuple);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain___element_tuple) && "mod_consts.const_tuple_str_plain___element_tuple");
}
#endif

#if 2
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

static PyObject *module_var_accessor_webview$dom$classlist$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom$classlist->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom$classlist->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom$classlist->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$classlist$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$dom$classlist$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}


extern char const * const type_description_o;

extern char const * const type_description_oo;

extern char const * const type_description_ooo;

static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__10_clear(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__1___init__(PyThreadState *tstate, PyObject *defaults);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__2_append(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__3_remove(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__4_toggle(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__5___get_classes(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__6___getitem__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__7___len__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__8___str__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__9___repr__(PyThreadState *tstate);


struct webview$dom$classlist$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_element;
PyObject *par_classes;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__1___init___locals local_vars_webview$dom$classlist$$$function__1___init__;
local_vars_webview$dom$classlist$$$function__1___init__.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__1___init__.par_element = python_pars[1];
local_vars_webview$dom$classlist$$$function__1___init__.par_classes = python_pars[2];
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__1___init__;

cache_claim_frame_frame_webview$dom$classlist$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__1___init__, &frame_frame_webview$dom$classlist$$$function__1___init__);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__1___init__), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__1___init__ == NULL) {
    frame_frame_webview$dom$classlist$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__1___init__, frame_frame_webview$dom$classlist$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__1___init__);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_element);
tmp_ass_attr_value_1 = local_vars_webview$dom$classlist$$$function__1___init__.par_element;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$dom$classlist$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__ClassList__element, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
}
{
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
tmp_truth_name_1 = CHECK_IF_TRUE(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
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
PyObject *tmp_assign_source_1;
PyObject *tmp_str_arg_value_1;
PyObject *tmp_iterable_value_1;
tmp_str_arg_value_1 = mod_consts.const_str_space;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
tmp_iterable_value_1 = local_vars_webview$dom$classlist$$$function__1___init__.par_classes;
tmp_assign_source_1 = UNICODE_JOIN(tstate, tmp_str_arg_value_1, tmp_iterable_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
{
    PyObject *old = local_vars_webview$dom$classlist$$$function__1___init__.par_classes;
    assert(old != NULL);
    local_vars_webview$dom$classlist$$$function__1___init__.par_classes = tmp_assign_source_1;
    Py_DECREF(old);
}

}
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
tmp_expression_value_3 = local_vars_webview$dom$classlist$$$function__1___init__.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__window);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_evaluate_js);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
tmp_expression_value_5 = local_vars_webview$dom$classlist$$$function__1___init__.par_self;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 8;
    goto frame_exception_exit_1;
}
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__query_command);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 8;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 8;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_41019461d3b37bceac58439ede954ceb;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
tmp_tuple_element_1 = local_vars_webview$dom$classlist$$$function__1___init__.par_classes;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_chr_39;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$classlist$$$function__1___init__->m_frame.f_lineno = 7;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
branch_no_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__1___init__) = local_vars_webview$dom$classlist$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__1___init__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__1___init__);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__1___init__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
local_vars_webview$dom$classlist$$$function__1___init__.par_classes = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__1___init__.par_classes);
local_vars_webview$dom$classlist$$$function__1___init__.par_classes = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_element);
Py_DECREF(local_vars_webview$dom$classlist$$$function__1___init__.par_element);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__1___init__.par_element);
Py_DECREF(local_vars_webview$dom$classlist$$$function__1___init__.par_element);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__2_append_locals {
PyObject *par_self;
PyObject *par_cls;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__2_append(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__2_append_locals local_vars_webview$dom$classlist$$$function__2_append;
local_vars_webview$dom$classlist$$$function__2_append.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__2_append.par_cls = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__2_append;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__2_append = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__2_append;

cache_claim_frame_frame_webview$dom$classlist$$$function__2_append = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__2_append, &frame_frame_webview$dom$classlist$$$function__2_append);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__2_append == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__2_append = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__2_append), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__2_append == NULL) {
    frame_frame_webview$dom$classlist$$$function__2_append = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__2_append), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__2_append, frame_frame_webview$dom$classlist$$$function__2_append);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__2_append);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__2_append) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_self);
tmp_expression_value_3 = local_vars_webview$dom$classlist$$$function__2_append.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__window);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_run_js);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_self);
tmp_expression_value_5 = local_vars_webview$dom$classlist$$$function__2_append.par_self;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__query_command);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_fd6fab3e4841dec19b1a394dd26ac9e4;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_cls);
tmp_format_value_2 = local_vars_webview$dom$classlist$$$function__2_append.par_cls;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$classlist$$$function__2_append->m_frame.f_lineno = 12;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__2_append);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__2_append, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__2_append->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__2_append, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__2_append_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__2_append) = local_vars_webview$dom$classlist$$$function__2_append;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__2_append,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__2_append);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__2_append);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__2_append.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_cls);
Py_DECREF(local_vars_webview$dom$classlist$$$function__2_append.par_cls);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__2_append.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__2_append.par_cls);
Py_DECREF(local_vars_webview$dom$classlist$$$function__2_append.par_cls);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__3_remove_locals {
PyObject *par_self;
PyObject *par_cls;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__3_remove(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__3_remove_locals local_vars_webview$dom$classlist$$$function__3_remove;
local_vars_webview$dom$classlist$$$function__3_remove.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__3_remove.par_cls = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__3_remove;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__3_remove = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__3_remove;

cache_claim_frame_frame_webview$dom$classlist$$$function__3_remove = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__3_remove, &frame_frame_webview$dom$classlist$$$function__3_remove);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__3_remove == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__3_remove = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__3_remove), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__3_remove == NULL) {
    frame_frame_webview$dom$classlist$$$function__3_remove = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__3_remove), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__3_remove, frame_frame_webview$dom$classlist$$$function__3_remove);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__3_remove);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__3_remove) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_self);
tmp_expression_value_3 = local_vars_webview$dom$classlist$$$function__3_remove.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__window);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_run_js);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_self);
tmp_expression_value_5 = local_vars_webview$dom$classlist$$$function__3_remove.par_self;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__query_command);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_f974ff54d520b9cc8b5c9f22b1ea9a91;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_cls);
tmp_format_value_2 = local_vars_webview$dom$classlist$$$function__3_remove.par_cls;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$classlist$$$function__3_remove->m_frame.f_lineno = 17;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__3_remove);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__3_remove, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__3_remove->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__3_remove, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__3_remove_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__3_remove) = local_vars_webview$dom$classlist$$$function__3_remove;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__3_remove,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__3_remove);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__3_remove);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__3_remove.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_cls);
Py_DECREF(local_vars_webview$dom$classlist$$$function__3_remove.par_cls);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__3_remove.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__3_remove.par_cls);
Py_DECREF(local_vars_webview$dom$classlist$$$function__3_remove.par_cls);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__4_toggle_locals {
PyObject *par_self;
PyObject *par_cls;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__4_toggle(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__4_toggle_locals local_vars_webview$dom$classlist$$$function__4_toggle;
local_vars_webview$dom$classlist$$$function__4_toggle.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__4_toggle.par_cls = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__4_toggle;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__4_toggle = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__4_toggle;

cache_claim_frame_frame_webview$dom$classlist$$$function__4_toggle = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__4_toggle, &frame_frame_webview$dom$classlist$$$function__4_toggle);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__4_toggle == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__4_toggle = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__4_toggle), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__4_toggle == NULL) {
    frame_frame_webview$dom$classlist$$$function__4_toggle = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__4_toggle), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__4_toggle, frame_frame_webview$dom$classlist$$$function__4_toggle);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__4_toggle);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__4_toggle) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_self);
tmp_expression_value_3 = local_vars_webview$dom$classlist$$$function__4_toggle.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__window);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_run_js);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_self);
tmp_expression_value_5 = local_vars_webview$dom$classlist$$$function__4_toggle.par_self;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 23;
    goto frame_exception_exit_1;
}
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__query_command);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 23;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 23;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_8bb8f6b5f3f9391677b08e695d95da5b;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_cls);
tmp_format_value_2 = local_vars_webview$dom$classlist$$$function__4_toggle.par_cls;
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_7057978b46a84d6c39ede7f4dd2dc91c;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$classlist$$$function__4_toggle->m_frame.f_lineno = 22;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__4_toggle);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__4_toggle, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__4_toggle->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__4_toggle, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__4_toggle_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__4_toggle) = local_vars_webview$dom$classlist$$$function__4_toggle;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__4_toggle,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__4_toggle);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__4_toggle);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__4_toggle.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_cls);
Py_DECREF(local_vars_webview$dom$classlist$$$function__4_toggle.par_cls);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__4_toggle.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__4_toggle.par_cls);
Py_DECREF(local_vars_webview$dom$classlist$$$function__4_toggle.par_cls);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__5___get_classes_locals {
PyObject *par_self;
PyObject *var_classes;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__5___get_classes(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__5___get_classes_locals local_vars_webview$dom$classlist$$$function__5___get_classes;
local_vars_webview$dom$classlist$$$function__5___get_classes.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes = NULL;
PyObject *outline_0_var_c = NULL;
PyObject *tmp_listcomp_1__$0 = NULL;
PyObject *tmp_listcomp_1__contraction = NULL;
PyObject *tmp_listcomp_1__iter_value_0 = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__5___get_classes;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__5___get_classes = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__5___get_classes;

cache_claim_frame_frame_webview$dom$classlist$$$function__5___get_classes = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__5___get_classes, &frame_frame_webview$dom$classlist$$$function__5___get_classes);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__5___get_classes == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__5___get_classes = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__5___get_classes), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__5___get_classes == NULL) {
    frame_frame_webview$dom$classlist$$$function__5___get_classes = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__5___get_classes), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__5___get_classes, frame_frame_webview$dom$classlist$$$function__5___get_classes);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__5___get_classes);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__5___get_classes) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_5;
PyObject *tmp_expression_value_6;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.par_self);
tmp_expression_value_4 = local_vars_webview$dom$classlist$$$function__5___get_classes.par_self;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__window);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_evaluate_js);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.par_self);
tmp_expression_value_6 = local_vars_webview$dom$classlist$$$function__5___get_classes.par_self;
tmp_expression_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 28;
    goto frame_exception_exit_1;
}
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__query_command);
CHECK_OBJECT(tmp_expression_value_5);
Py_DECREF(tmp_expression_value_5);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 28;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 28;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_e274d4888bef492b79be88ccc4ae8b08;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$classlist$$$function__5___get_classes->m_frame.f_lineno = 27;
tmp_expression_value_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_2, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_split);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
frame_frame_webview$dom$classlist$$$function__5___get_classes->m_frame.f_lineno = 27;
tmp_assign_source_1 = CALL_FUNCTION_WITH_POS_ARGS1(tstate, tmp_called_value_1, mod_consts.const_tuple_str_space_tuple);

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
assert(local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes == NULL);
local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_iter_arg_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes);
tmp_iter_arg_1 = local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes;
tmp_assign_source_2 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 30;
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
exception_lineno_1 = 30;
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
    PyObject *old = outline_0_var_c;
    outline_0_var_c = tmp_assign_source_5;
    Py_INCREF(outline_0_var_c);
    Py_XDECREF(old);
}

}
{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(outline_0_var_c);
tmp_cmp_expr_left_1 = outline_0_var_c;
tmp_cmp_expr_right_1 = const_str_empty;
tmp_condition_result_1 = RICH_COMPARE_NE_NBOOL_OBJECT_UNICODE(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_condition_result_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 30;
    goto try_except_handler_3;
}
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_append_list_1;
PyObject *tmp_append_value_1;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_append_list_1 = tmp_listcomp_1__contraction;
CHECK_OBJECT(outline_0_var_c);
tmp_append_value_1 = outline_0_var_c;
tmp_result = LIST_APPEND0(tmp_append_list_1, tmp_append_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 30;
    goto try_except_handler_3;
}
}
branch_no_1:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 30;
    goto try_except_handler_3;
}
goto loop_start_1;
loop_end_1:;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_return_value = tmp_listcomp_1__contraction;
Py_INCREF(tmp_return_value);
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
Py_XDECREF(outline_0_var_c);
outline_0_var_c = NULL;
goto outline_result_1;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_0_var_c);
outline_0_var_c = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto frame_exception_exit_1;
outline_result_1:;
goto frame_return_exit_1;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__5___get_classes);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__5___get_classes);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__5___get_classes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__5___get_classes->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__5___get_classes, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__5___get_classes_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__5___get_classes) = local_vars_webview$dom$classlist$$$function__5___get_classes;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__5___get_classes,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__5___get_classes);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__5___get_classes);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes);
local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes);
local_vars_webview$dom$classlist$$$function__5___get_classes.var_classes = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__5___get_classes.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__5___get_classes.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__5___get_classes.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__6___getitem___locals {
PyObject *par_self;
PyObject *par_index;
PyObject *var_classes;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__6___getitem__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__6___getitem___locals local_vars_webview$dom$classlist$$$function__6___getitem__;
local_vars_webview$dom$classlist$$$function__6___getitem__.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__6___getitem__.par_index = python_pars[1];
local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__6___getitem__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__6___getitem__ = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__6___getitem__;

cache_claim_frame_frame_webview$dom$classlist$$$function__6___getitem__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__6___getitem__, &frame_frame_webview$dom$classlist$$$function__6___getitem__);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__6___getitem__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__6___getitem__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__6___getitem__), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__6___getitem__ == NULL) {
    frame_frame_webview$dom$classlist$$$function__6___getitem__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__6___getitem__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__6___getitem__, frame_frame_webview$dom$classlist$$$function__6___getitem__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__6___getitem__);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__6___getitem__) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.par_self);
tmp_called_instance_1 = local_vars_webview$dom$classlist$$$function__6___getitem__.par_self;
frame_frame_webview$dom$classlist$$$function__6___getitem__->m_frame.f_lineno = 33;
tmp_assign_source_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain__ClassList__get_classes);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 33;
    goto frame_exception_exit_1;
}
assert(local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes == NULL);
local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes = tmp_assign_source_1;
}
{
PyObject *tmp_expression_value_1;
PyObject *tmp_subscript_value_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes);
tmp_expression_value_1 = local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.par_index);
tmp_subscript_value_1 = local_vars_webview$dom$classlist$$$function__6___getitem__.par_index;
tmp_return_value = LOOKUP_SUBSCRIPT(tstate, tmp_expression_value_1, tmp_subscript_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__6___getitem__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__6___getitem__);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__6___getitem__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__6___getitem__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__6___getitem__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__6___getitem___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__6___getitem__) = local_vars_webview$dom$classlist$$$function__6___getitem__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__6___getitem__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__6___getitem__);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__6___getitem__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes);
local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes);
local_vars_webview$dom$classlist$$$function__6___getitem__.var_classes = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__6___getitem__.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.par_index);
Py_DECREF(local_vars_webview$dom$classlist$$$function__6___getitem__.par_index);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__6___getitem__.par_self);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__6___getitem__.par_index);
Py_DECREF(local_vars_webview$dom$classlist$$$function__6___getitem__.par_index);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__7___len___locals {
PyObject *par_self;
PyObject *var_classes;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__7___len__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__7___len___locals local_vars_webview$dom$classlist$$$function__7___len__;
local_vars_webview$dom$classlist$$$function__7___len__.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__7___len__.var_classes = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__7___len__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__7___len__ = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__7___len__;

cache_claim_frame_frame_webview$dom$classlist$$$function__7___len__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__7___len__, &frame_frame_webview$dom$classlist$$$function__7___len__);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__7___len__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__7___len__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__7___len__), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__7___len__ == NULL) {
    frame_frame_webview$dom$classlist$$$function__7___len__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__7___len__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__7___len__, frame_frame_webview$dom$classlist$$$function__7___len__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__7___len__);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__7___len__) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__7___len__.par_self);
tmp_called_instance_1 = local_vars_webview$dom$classlist$$$function__7___len__.par_self;
frame_frame_webview$dom$classlist$$$function__7___len__->m_frame.f_lineno = 37;
tmp_assign_source_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain__ClassList__get_classes);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
assert(local_vars_webview$dom$classlist$$$function__7___len__.var_classes == NULL);
local_vars_webview$dom$classlist$$$function__7___len__.var_classes = tmp_assign_source_1;
}
{
PyObject *tmp_len_arg_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__7___len__.var_classes);
tmp_len_arg_1 = local_vars_webview$dom$classlist$$$function__7___len__.var_classes;
tmp_return_value = BUILTIN_LEN(tstate, tmp_len_arg_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__7___len__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__7___len__);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__7___len__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__7___len__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__7___len__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__7___len___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__7___len__) = local_vars_webview$dom$classlist$$$function__7___len__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__7___len__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__7___len__);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__7___len__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__7___len__.var_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__7___len__.var_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__7___len__.var_classes);
local_vars_webview$dom$classlist$$$function__7___len__.var_classes = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$dom$classlist$$$function__7___len__.var_classes);
local_vars_webview$dom$classlist$$$function__7___len__.var_classes = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__7___len__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__7___len__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__7___len__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__7___len__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__8___str___locals {
PyObject *par_self;
PyObject *var_classes;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__8___str__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__8___str___locals local_vars_webview$dom$classlist$$$function__8___str__;
local_vars_webview$dom$classlist$$$function__8___str__.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__8___str__.var_classes = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__8___str__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__8___str__ = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__8___str__;

cache_claim_frame_frame_webview$dom$classlist$$$function__8___str__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__8___str__, &frame_frame_webview$dom$classlist$$$function__8___str__);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__8___str__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__8___str__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__8___str__), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__8___str__ == NULL) {
    frame_frame_webview$dom$classlist$$$function__8___str__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__8___str__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__8___str__, frame_frame_webview$dom$classlist$$$function__8___str__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__8___str__);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__8___str__) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__8___str__.par_self);
tmp_called_instance_1 = local_vars_webview$dom$classlist$$$function__8___str__.par_self;
frame_frame_webview$dom$classlist$$$function__8___str__->m_frame.f_lineno = 41;
tmp_assign_source_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain__ClassList__get_classes);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto frame_exception_exit_1;
}
assert(local_vars_webview$dom$classlist$$$function__8___str__.var_classes == NULL);
local_vars_webview$dom$classlist$$$function__8___str__.var_classes = tmp_assign_source_1;
}
{
PyObject *tmp_unicode_arg_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__8___str__.var_classes);
tmp_unicode_arg_1 = local_vars_webview$dom$classlist$$$function__8___str__.var_classes;
tmp_return_value = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__8___str__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__8___str__);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__8___str__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__8___str__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__8___str__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__8___str___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__8___str__) = local_vars_webview$dom$classlist$$$function__8___str__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__8___str__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__8___str__);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__8___str__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__8___str__.var_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__8___str__.var_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__8___str__.var_classes);
local_vars_webview$dom$classlist$$$function__8___str__.var_classes = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$dom$classlist$$$function__8___str__.var_classes);
local_vars_webview$dom$classlist$$$function__8___str__.var_classes = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__8___str__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__8___str__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__8___str__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__8___str__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__9___repr___locals {
PyObject *par_self;
PyObject *var_classes;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__9___repr__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__9___repr___locals local_vars_webview$dom$classlist$$$function__9___repr__;
local_vars_webview$dom$classlist$$$function__9___repr__.par_self = python_pars[0];
local_vars_webview$dom$classlist$$$function__9___repr__.var_classes = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__9___repr__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__9___repr__ = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__9___repr__;

cache_claim_frame_frame_webview$dom$classlist$$$function__9___repr__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__9___repr__, &frame_frame_webview$dom$classlist$$$function__9___repr__);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__9___repr__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__9___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__9___repr__), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__9___repr__ == NULL) {
    frame_frame_webview$dom$classlist$$$function__9___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__9___repr__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__9___repr__, frame_frame_webview$dom$classlist$$$function__9___repr__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__9___repr__);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__9___repr__) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__9___repr__.par_self);
tmp_called_instance_1 = local_vars_webview$dom$classlist$$$function__9___repr__.par_self;
frame_frame_webview$dom$classlist$$$function__9___repr__->m_frame.f_lineno = 45;
tmp_assign_source_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain__ClassList__get_classes);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 45;
    goto frame_exception_exit_1;
}
assert(local_vars_webview$dom$classlist$$$function__9___repr__.var_classes == NULL);
local_vars_webview$dom$classlist$$$function__9___repr__.var_classes = tmp_assign_source_1;
}
{
PyObject *tmp_operand_value_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__9___repr__.var_classes);
tmp_operand_value_1 = local_vars_webview$dom$classlist$$$function__9___repr__.var_classes;
tmp_return_value = UNARY_OPERATION(PyObject_Repr, tmp_operand_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__9___repr__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__9___repr__);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__9___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__9___repr__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__9___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__9___repr___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__9___repr__) = local_vars_webview$dom$classlist$$$function__9___repr__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__9___repr__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__9___repr__);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__9___repr__);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__9___repr__.var_classes);
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__9___repr__.var_classes);
Py_DECREF(local_vars_webview$dom$classlist$$$function__9___repr__.var_classes);
local_vars_webview$dom$classlist$$$function__9___repr__.var_classes = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$dom$classlist$$$function__9___repr__.var_classes);
local_vars_webview$dom$classlist$$$function__9___repr__.var_classes = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__9___repr__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__9___repr__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__9___repr__.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__9___repr__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$classlist$$$function__10_clear_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$classlist$$$function__10_clear(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$classlist$$$function__10_clear_locals local_vars_webview$dom$classlist$$$function__10_clear;
local_vars_webview$dom$classlist$$$function__10_clear.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist$$$function__10_clear;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$classlist$$$function__10_clear = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$classlist$$$function__10_clear;

cache_claim_frame_frame_webview$dom$classlist$$$function__10_clear = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$classlist$$$function__10_clear, &frame_frame_webview$dom$classlist$$$function__10_clear);

if (cache_claim_frame_frame_webview$dom$classlist$$$function__10_clear == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$classlist$$$function__10_clear = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__10_clear), NULL);
} else if (frame_frame_webview$dom$classlist$$$function__10_clear == NULL) {
    frame_frame_webview$dom$classlist$$$function__10_clear = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06, module_filename_obj), module_webview$dom$classlist, sizeof(local_vars_webview$dom$classlist$$$function__10_clear), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$classlist$$$function__10_clear, frame_frame_webview$dom$classlist$$$function__10_clear);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist$$$function__10_clear);
assert(Py_REFCNT(frame_frame_webview$dom$classlist$$$function__10_clear) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_format_spec_1;
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__10_clear.par_self);
tmp_expression_value_3 = local_vars_webview$dom$classlist$$$function__10_clear.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto frame_exception_exit_1;
}
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__window);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_run_js);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__10_clear.par_self);
tmp_expression_value_5 = local_vars_webview$dom$classlist$$$function__10_clear.par_self;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__ClassList__element);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 49;
    goto frame_exception_exit_1;
}
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__query_command);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 49;
    goto frame_exception_exit_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 49;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_3637af6170b64343c6315eeac27e63ff;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_args_element_value_1 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$classlist$$$function__10_clear->m_frame.f_lineno = 49;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$classlist$$$function__10_clear);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist$$$function__10_clear, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist$$$function__10_clear->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist$$$function__10_clear, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$classlist$$$function__10_clear_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$classlist$$$function__10_clear) = local_vars_webview$dom$classlist$$$function__10_clear;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$classlist$$$function__10_clear,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$classlist$$$function__10_clear);

assertFrameObject(frame_frame_webview$dom$classlist$$$function__10_clear);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__10_clear.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__10_clear.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$classlist$$$function__10_clear.par_self);
Py_DECREF(local_vars_webview$dom$classlist$$$function__10_clear.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__10_clear(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__10_clear,
        mod_consts.const_str_plain_clear,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_ee106cc43c97febdc3ce82f7dac5a6da,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_558a5dac0c25d8f8eb8646bb820deb06, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__1___init__(PyThreadState *tstate, PyObject *defaults) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_1ff2261f636bab7f0dd9b3bb56a9477d,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b07f71a4c0b2d7eda278c5a51e29802d, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__2_append(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__2_append,
        mod_consts.const_str_plain_append,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_7ca781c3d96ea819bb8b63b0d4fd9e28,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_eccc501177e22661a45c78dd7bf0a295, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__3_remove(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__3_remove,
        mod_consts.const_str_plain_remove,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_a220278effa06149693e6f25d64c1f6a,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_421fe7e5cf868aeeb62830a51b6edf52, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__4_toggle(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__4_toggle,
        mod_consts.const_str_plain_toggle,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_93557cbc0968067641a04bf3fbbffd9f,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_897f470784f7a1141b3a6c3f3154b77f, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__5___get_classes(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__5___get_classes,
        mod_consts.const_str_plain___get_classes,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_ca895c59b8049f3ba2abc86025de6797,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_4b67ad6120b7905b52edde6d8914b819, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__6___getitem__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__6___getitem__,
        const_str_plain___getitem__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_accee0df074ed99e7faac16ec31aae2e,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_15cec002cc3581acf872dd4c6df0caff, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__7___len__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__7___len__,
        mod_consts.const_str_plain___len__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_6eff9c3197533ee629f2624f65b5e4d9,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9a616cbc5c27460c1b7255aedb931c28, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__8___str__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__8___str__,
        mod_consts.const_str_plain___str__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_8ebfb30b3dffb466f6e4bd0e623b9e37,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8dd1ea705737474252b6e1729f99f29a, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$classlist$$$function__9___repr__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$classlist$$$function__9___repr__,
        mod_consts.const_str_plain___repr__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_30ada4b82a066317ace4db2432a888e2,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e20a04a5f0271d68e89b012f4168e469, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom$classlist,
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

static function_impl_code const function_table_webview$dom$classlist[] = {
impl_webview$dom$classlist$$$function__1___init__,
impl_webview$dom$classlist$$$function__2_append,
impl_webview$dom$classlist$$$function__3_remove,
impl_webview$dom$classlist$$$function__4_toggle,
impl_webview$dom$classlist$$$function__5___get_classes,
impl_webview$dom$classlist$$$function__6___getitem__,
impl_webview$dom$classlist$$$function__7___len__,
impl_webview$dom$classlist$$$function__8___str__,
impl_webview$dom$classlist$$$function__9___repr__,
impl_webview$dom$classlist$$$function__10_clear,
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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$dom$classlist);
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
        module_webview$dom$classlist,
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
        function_table_webview$dom$classlist,
        sizeof(function_table_webview$dom$classlist) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.dom.classlist";
#endif

static PyObject *module_code_webview$dom$classlist(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.dom.classlist");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$dom$classlist == module;

    if (module_state_was_set == false && module_webview$dom$classlist != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$dom$classlist);
    }
#endif

    module_webview$dom$classlist = module;
    moduledict_webview$dom$classlist = MODULE_DICT(module_webview$dom$classlist);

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
                "webview.dom.classlist",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$dom$classlist = NULL;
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
        PRINT_STRING("webview$dom$classlist: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$dom$classlist: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$dom$classlist: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$dom$classlist(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$dom$classlist.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$dom$classlist, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$dom$classlist,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$dom$classlist,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$dom$classlist,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$dom$classlist,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$dom$classlist);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$dom$classlist);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$dom$classlist);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__ = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__ = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__ = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__ = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__ = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove = NULL;
PyObject *tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$classlist;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$dom$classlist = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_8b0c22c445b11ce1003efa31fb6fe681, module_filename_obj), module_webview$dom$classlist);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$classlist);
assert(Py_REFCNT(frame_frame_webview$dom$classlist) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4f539b0aa05549b34b17ec7c593d0792);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$dom$classlist$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$dom$classlist$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_5;
}
{
PyObject *tmp_assign_source_6;
{
PyObject *tmp_assign_source_7;
PyObject *tmp_defaults_1;
tmp_defaults_1 = mod_consts.const_tuple_none_tuple;
Py_INCREF(tmp_defaults_1);

tmp_assign_source_7 = MAKE_FUNCTION_webview$dom$classlist$$$function__1___init__(tstate, tmp_defaults_1);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__ == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__ = tmp_assign_source_7;
}
{
PyObject *tmp_assign_source_8;

tmp_assign_source_8 = MAKE_FUNCTION_webview$dom$classlist$$$function__2_append(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;

tmp_assign_source_9 = MAKE_FUNCTION_webview$dom$classlist$$$function__3_remove(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove = tmp_assign_source_9;
}
{
PyObject *tmp_assign_source_10;

tmp_assign_source_10 = MAKE_FUNCTION_webview$dom$classlist$$$function__4_toggle(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle = tmp_assign_source_10;
}
{
PyObject *tmp_assign_source_11;

tmp_assign_source_11 = MAKE_FUNCTION_webview$dom$classlist$$$function__5___get_classes(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes = tmp_assign_source_11;
}
{
PyObject *tmp_assign_source_12;

tmp_assign_source_12 = MAKE_FUNCTION_webview$dom$classlist$$$function__6___getitem__(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__ == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__ = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;

tmp_assign_source_13 = MAKE_FUNCTION_webview$dom$classlist$$$function__7___len__(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__ == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__ = tmp_assign_source_13;
}
{
PyObject *tmp_assign_source_14;

tmp_assign_source_14 = MAKE_FUNCTION_webview$dom$classlist$$$function__8___str__(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__ == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__ = tmp_assign_source_14;
}
{
PyObject *tmp_assign_source_15;

tmp_assign_source_15 = MAKE_FUNCTION_webview$dom$classlist$$$function__9___repr__(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__ == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__ = tmp_assign_source_15;
}
{
PyObject *tmp_assign_source_16;

tmp_assign_source_16 = MAKE_FUNCTION_webview$dom$classlist$$$function__10_clear(tstate);

assert(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear == NULL);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear = tmp_assign_source_16;
}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_metaclass_value_1;
PyObject *tmp_name_value_1;
PyObject *tmp_bases_value_1;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
tmp_name_value_1 = mod_consts.const_str_plain_ClassList;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_a99d3148faa8c4ad8745d90b45041b21;
tmp_dict_arg_value_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 14);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_ClassList;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = const_int_pos_1;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___init__;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_append;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_remove;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_toggle;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain__ClassList__get_classes;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___getitem__;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___len__;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___str__;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___repr__;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_clear;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
tmp_dict_value_1 = tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = mod_consts.const_tuple_str_plain___element_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_1, tmp_bases_value_1, tmp_dict_arg_value_1);
tmp_assign_source_17 = CALL_FUNCTION(tstate, tmp_metaclass_value_1, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_dict_arg_value_1);
Py_DECREF(tmp_dict_arg_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_17;
}
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_6 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_6);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___init__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_append = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_remove = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_toggle = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key__ClassList__get_classes = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___getitem__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___len__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___str__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key___repr__ = NULL;
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
CHECK_OBJECT(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
Py_DECREF(tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear);
tmp_ClassList_1__locals_webview$dom$classlist$$$class__1_ClassList_1_key_clear = NULL;
exception_state = exception_keeper_name_1;
exception_lineno_1 = exception_keeper_lineno_1;

goto try_except_handler_2;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_2:;
CHECK_OBJECT(outline_0_var___class__);
CHECK_OBJECT(outline_0_var___class__);
Py_DECREF(outline_0_var___class__);
outline_0_var___class__ = NULL;
goto outline_result_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_1;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)mod_consts.const_str_plain_ClassList, tmp_assign_source_6);
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;
try_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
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

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$classlist, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$classlist->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$classlist, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$dom$classlist);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("webview.dom.classlist", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$dom$classlist.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$dom$classlist);
    }
#endif

    Py_INCREF(module_webview$dom$classlist);
    return module_webview$dom$classlist;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom$classlist, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$dom$classlist = NULL;

        module_set_published_value_webview$dom$classlist(NULL);
    }
#endif
    PGO_onModuleExit("webview.dom.classlist", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom;

static PyThreadState *module_owner_webview$dom$classlist = NULL;
static PyObject *module_value_webview$dom$classlist = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$dom$classlist(PyObject *module) {
    PyObject *old_value = module_value_webview$dom$classlist;

    Py_XINCREF(module);
    module_value_webview$dom$classlist = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$dom$classlist(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$dom$classlist;

    if (value == NULL && include_loaded) {
        value = module_webview$dom$classlist;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$dom$classlist(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$dom$classlist, &module_webview$dom$classlist, &module_owner_webview$dom$classlist, &module_value_webview$dom$classlist, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$classlist = {
    "webview.dom.classlist", NULL, NULL, NULL, NULL, NULL, &entry_webview$dom, module_code_webview$dom$classlist, module_import_webview$dom$classlist, &module_webview$dom$classlist, &module_owner_webview$dom$classlist, module_get_value_webview$dom$classlist, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
