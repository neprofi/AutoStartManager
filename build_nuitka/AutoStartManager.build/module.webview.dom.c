/* Generated code for Python module 'webview$dom'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$dom(PyObject *module);
#endif

PyObject *module_webview$dom;
PyDictObject *moduledict_webview$dom;

static struct ModuleConstants {
PyObject * const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee;
PyObject * const_str_plain__DOMEventHandler__callback;
PyObject * const_str_plain__DOMEventHandler__prevent_default;
PyObject * const_str_plain__DOMEventHandler__stop_propagation;
PyObject * const_str_digest_d56fb486ba27dae71b143a703ad8edf2;
PyObject * const_str_plain__DOMEventHandler__debounce;
PyObject * const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da;
PyObject * const_codeobj_cee8e4598a28b31671cd68156b141df2;
PyObject * const_codeobj_735e93434106ecae3ee7363b2b1f91f8;
PyObject * const_codeobj_8447869643ad659730511cbcd2b97475;
PyObject * const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505;
PyObject * const_str_digest_64d081bdc94b27c3c910531cbe71d880;
PyObject * const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d;
PyObject * const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple;
PyObject * const_str_plain_dom;
PyObject * const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_submodule_search_locations;
PyObject * const_str_plain_enum;
PyObject * const_tuple_str_plain_Enum_tuple;
PyObject * const_str_plain_Enum;
PyObject * const_str_plain_Callable;
PyObject * const_str_plain___prepare__;
PyObject * const_str_plain_ManipulationMode;
PyObject * const_str_digest_75fd71b1edada749c2ef7ac810062295;
PyObject * const_str_angle_metaclass;
PyObject * const_str_digest_70940d756c48407b34d9244bfd969faa;
PyObject * const_int_pos_5;
PyObject * const_str_plain___firstlineno__;
PyObject * const_class_codeobj_693cc6ad576d8719801118e694e4e17c;
PyObject * const_str_plain_LAST_CHILD;
PyObject * const_str_plain_LastChild;
PyObject * const_str_plain_FIRST_CHILD;
PyObject * const_str_plain_FirstChild;
PyObject * const_str_plain_BEFORE;
PyObject * const_str_plain_Before;
PyObject * const_str_plain_AFTER;
PyObject * const_str_plain_After;
PyObject * const_str_plain_REPLACE;
PyObject * const_str_plain_Replace;
PyObject * const_str_plain___static_attributes__;
PyObject * const_str_plain___orig_bases__;
PyObject * const_str_plain_DOMEventHandler;
PyObject * const_int_pos_13;
PyObject * const_tuple_false_false_false_int_0_tuple;
char const * const_blob_digest_5656c9a71183d0f05ee75da526a9fbc5;
PyObject * const_str_digest_e02599f432e181c271ff53d8f973dbcf;
PyObject * const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58;
PyObject * const_class_codeobj_993945e85fcaa90e48e19bac0fd19373;
PyObject * const_str_plain_callback;
PyObject * const_str_digest_e275471998755e5e9f8c47481b0d8218;
PyObject * const_str_plain_prevent_default;
PyObject * const_str_digest_ec114754cae4661d0399aa81f4a466f6;
PyObject * const_str_plain_stop_propagation;
PyObject * const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b;
PyObject * const_str_plain_stop_immediate_propagation;
PyObject * const_str_digest_9a321c6688c6f65ce13cdf1057aae748;
PyObject * const_str_plain_debounce;
PyObject * const_str_digest_b5b1121560c7ac28ee6929860c2ad279;
PyObject * const_tuple_ed621e092affb5e31a46b0195c743531_tuple;
PyObject * const_dict_127dd4b2acfbaaf4f8dfdc51783c2893;
PyObject * const_str_plain__dnd_state;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[63];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_dom_e86120afb3d53520e93a06317bd48e0f_bin,
    module_webview_dom_e86120afb3d53520e93a06317bd48e0f_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_dom_e86120afb3d53520e93a06317bd48e0f_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.dom"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee", mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__callback", mod_consts.const_str_plain__DOMEventHandler__callback);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__callback);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__prevent_default", mod_consts.const_str_plain__DOMEventHandler__prevent_default);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__prevent_default);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__stop_propagation", mod_consts.const_str_plain__DOMEventHandler__stop_propagation);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__stop_propagation);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2", mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__debounce", mod_consts.const_str_plain__DOMEventHandler__debounce);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__debounce);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da", mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2", mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8", mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475", mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505", mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880", mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d", mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple", mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dom", mod_consts.const_str_plain_dom);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_dom);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple", mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_enum", mod_consts.const_str_plain_enum);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain_enum);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Enum_tuple", mod_consts.const_tuple_str_plain_Enum_tuple);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Enum_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Enum", mod_consts.const_str_plain_Enum);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_Enum);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_Callable);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ManipulationMode", mod_consts.const_str_plain_ManipulationMode);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_ManipulationMode);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa", mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_5", mod_consts.const_int_pos_5);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_int_pos_5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c", mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LAST_CHILD", mod_consts.const_str_plain_LAST_CHILD);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain_LAST_CHILD);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LastChild", mod_consts.const_str_plain_LastChild);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_LastChild);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FIRST_CHILD", mod_consts.const_str_plain_FIRST_CHILD);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_plain_FIRST_CHILD);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FirstChild", mod_consts.const_str_plain_FirstChild);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_FirstChild);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_BEFORE", mod_consts.const_str_plain_BEFORE);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_BEFORE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Before", mod_consts.const_str_plain_Before);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_Before);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_AFTER", mod_consts.const_str_plain_AFTER);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_AFTER);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_After", mod_consts.const_str_plain_After);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_After);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_REPLACE", mod_consts.const_str_plain_REPLACE);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_REPLACE);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Replace", mod_consts.const_str_plain_Replace);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_Replace);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DOMEventHandler", mod_consts.const_str_plain_DOMEventHandler);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_DOMEventHandler);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_13", mod_consts.const_int_pos_13);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_int_pos_13);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_false_false_false_int_0_tuple", mod_consts.const_tuple_false_false_false_int_0_tuple);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_tuple_false_false_false_int_0_tuple);
mod_consts_hash[46] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[46], mod_consts.const_blob_digest_5656c9a71183d0f05ee75da526a9fbc5, 830);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf", mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58", mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373", mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_callback", mod_consts.const_str_plain_callback);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_str_plain_callback);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218", mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_prevent_default", mod_consts.const_str_plain_prevent_default);
mod_consts_hash[52] = DEEP_HASH(tstate, mod_consts.const_str_plain_prevent_default);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6", mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_stop_propagation", mod_consts.const_str_plain_stop_propagation);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_plain_stop_propagation);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b", mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b);
mod_consts_hash[55] = DEEP_HASH(tstate, mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_stop_immediate_propagation", mod_consts.const_str_plain_stop_immediate_propagation);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_str_plain_stop_immediate_propagation);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748", mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748);
mod_consts_hash[57] = DEEP_HASH(tstate, mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_debounce", mod_consts.const_str_plain_debounce);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_plain_debounce);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279", mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple", mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple);
mod_consts_hash[60] = DEEP_HASH(tstate, mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893", mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__dnd_state", mod_consts.const_str_plain__dnd_state);
mod_consts_hash[62] = DEEP_HASH(tstate, mod_consts.const_str_plain__dnd_state);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$dom(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee", mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee) && "mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__callback", mod_consts.const_str_plain__DOMEventHandler__callback);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__callback) && "mod_consts.const_str_plain__DOMEventHandler__callback");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__prevent_default", mod_consts.const_str_plain__DOMEventHandler__prevent_default);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__prevent_default) && "mod_consts.const_str_plain__DOMEventHandler__prevent_default");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__stop_propagation", mod_consts.const_str_plain__DOMEventHandler__stop_propagation);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__stop_propagation) && "mod_consts.const_str_plain__DOMEventHandler__stop_propagation");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2", mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2) && "mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEventHandler__debounce", mod_consts.const_str_plain__DOMEventHandler__debounce);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEventHandler__debounce) && "mod_consts.const_str_plain__DOMEventHandler__debounce");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da", mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da) && "mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2", mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2) && "mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8", mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8) && "mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475", mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475) && "mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505", mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505) && "mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880", mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880) && "mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d", mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d) && "mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple", mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple) && "mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_dom", mod_consts.const_str_plain_dom);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_dom) && "mod_consts.const_str_plain_dom");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple", mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple) && "mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_submodule_search_locations", mod_consts.const_str_plain_submodule_search_locations);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_plain_submodule_search_locations) && "mod_consts.const_str_plain_submodule_search_locations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_enum", mod_consts.const_str_plain_enum);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain_enum) && "mod_consts.const_str_plain_enum");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Enum_tuple", mod_consts.const_tuple_str_plain_Enum_tuple);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Enum_tuple) && "mod_consts.const_tuple_str_plain_Enum_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Enum", mod_consts.const_str_plain_Enum);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_Enum) && "mod_consts.const_str_plain_Enum");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_Callable) && "mod_consts.const_str_plain_Callable");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__) && "mod_consts.const_str_plain___prepare__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ManipulationMode", mod_consts.const_str_plain_ManipulationMode);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_ManipulationMode) && "mod_consts.const_str_plain_ManipulationMode");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295) && "mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass) && "mod_consts.const_str_angle_metaclass");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa", mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa) && "mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_5", mod_consts.const_int_pos_5);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_int_pos_5) && "mod_consts.const_int_pos_5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c", mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c) && "mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LAST_CHILD", mod_consts.const_str_plain_LAST_CHILD);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain_LAST_CHILD) && "mod_consts.const_str_plain_LAST_CHILD");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LastChild", mod_consts.const_str_plain_LastChild);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_LastChild) && "mod_consts.const_str_plain_LastChild");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FIRST_CHILD", mod_consts.const_str_plain_FIRST_CHILD);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_plain_FIRST_CHILD) && "mod_consts.const_str_plain_FIRST_CHILD");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_FirstChild", mod_consts.const_str_plain_FirstChild);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_FirstChild) && "mod_consts.const_str_plain_FirstChild");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_BEFORE", mod_consts.const_str_plain_BEFORE);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_BEFORE) && "mod_consts.const_str_plain_BEFORE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Before", mod_consts.const_str_plain_Before);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_Before) && "mod_consts.const_str_plain_Before");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_AFTER", mod_consts.const_str_plain_AFTER);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_AFTER) && "mod_consts.const_str_plain_AFTER");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_After", mod_consts.const_str_plain_After);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_After) && "mod_consts.const_str_plain_After");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_REPLACE", mod_consts.const_str_plain_REPLACE);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_REPLACE) && "mod_consts.const_str_plain_REPLACE");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Replace", mod_consts.const_str_plain_Replace);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_Replace) && "mod_consts.const_str_plain_Replace");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__) && "mod_consts.const_str_plain___orig_bases__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DOMEventHandler", mod_consts.const_str_plain_DOMEventHandler);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_DOMEventHandler) && "mod_consts.const_str_plain_DOMEventHandler");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_13", mod_consts.const_int_pos_13);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_int_pos_13) && "mod_consts.const_int_pos_13");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_false_false_false_int_0_tuple", mod_consts.const_tuple_false_false_false_int_0_tuple);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_tuple_false_false_false_int_0_tuple) && "mod_consts.const_tuple_false_false_false_int_0_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_5656c9a71183d0f05ee75da526a9fbc5, 830);
    assert(mod_consts_hash[46] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf", mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf) && "mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58", mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58) && "mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373", mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373) && "mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_callback", mod_consts.const_str_plain_callback);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_str_plain_callback) && "mod_consts.const_str_plain_callback");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218", mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218) && "mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_prevent_default", mod_consts.const_str_plain_prevent_default);
assert(mod_consts_hash[52] == DEEP_HASH(tstate, mod_consts.const_str_plain_prevent_default) && "mod_consts.const_str_plain_prevent_default");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6", mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6) && "mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_stop_propagation", mod_consts.const_str_plain_stop_propagation);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_plain_stop_propagation) && "mod_consts.const_str_plain_stop_propagation");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b", mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b);
assert(mod_consts_hash[55] == DEEP_HASH(tstate, mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b) && "mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_stop_immediate_propagation", mod_consts.const_str_plain_stop_immediate_propagation);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_str_plain_stop_immediate_propagation) && "mod_consts.const_str_plain_stop_immediate_propagation");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748", mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748);
assert(mod_consts_hash[57] == DEEP_HASH(tstate, mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748) && "mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_debounce", mod_consts.const_str_plain_debounce);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_plain_debounce) && "mod_consts.const_str_plain_debounce");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279", mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279) && "mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple", mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple);
assert(mod_consts_hash[60] == DEEP_HASH(tstate, mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple) && "mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893", mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893) && "mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__dnd_state", mod_consts.const_str_plain__dnd_state);
assert(mod_consts_hash[62] == DEEP_HASH(tstate, mod_consts.const_str_plain__dnd_state) && "mod_consts.const_str_plain__dnd_state");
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

static PyObject *module_var_accessor_webview$dom$Enum(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_Enum);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_Enum, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_Enum);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_Enum, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$Enum$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$dom$Enum(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_webview$dom$__path__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___path__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___path__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___path__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___path__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___path__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$__path__$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$dom$__path__(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain___path__);
    }

    return result;
}

static PyObject *module_var_accessor_webview$dom$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$dom$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function__mro_entries_conversion(PyThreadState *tstate, PyObject **python_pars);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_o;

extern char const * const type_description_oooooo;

static PyObject *MAKE_FUNCTION_webview$dom$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$dom$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$dom$$$function__3_callback(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$$$function__4_prevent_default(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$$$function__5_stop_propagation(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$$$function__6_stop_immediate_propagation(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_webview$dom$$$function__7_debounce(PyThreadState *tstate);


struct webview$dom$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_callback;
PyObject *par_prevent_default;
PyObject *par_stop_propagation;
PyObject *par_stop_immediate_propagation;
PyObject *par_debounce;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$$$function__1___init___locals local_vars_webview$dom$$$function__1___init__;
local_vars_webview$dom$$$function__1___init__.par_self = python_pars[0];
local_vars_webview$dom$$$function__1___init__.par_callback = python_pars[1];
local_vars_webview$dom$$$function__1___init__.par_prevent_default = python_pars[2];
local_vars_webview$dom$$$function__1___init__.par_stop_propagation = python_pars[3];
local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation = python_pars[4];
local_vars_webview$dom$$$function__1___init__.par_debounce = python_pars[5];
struct Nuitka_FrameObject *frame_frame_webview$dom$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$$$function__1___init__;

cache_claim_frame_frame_webview$dom$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$$$function__1___init__, &frame_frame_webview$dom$$$function__1___init__);

if (cache_claim_frame_frame_webview$dom$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__1___init__), NULL);
} else if (frame_frame_webview$dom$$$function__1___init__ == NULL) {
    frame_frame_webview$dom$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$$$function__1___init__, frame_frame_webview$dom$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$function__1___init__);
assert(Py_REFCNT(frame_frame_webview$dom$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_callback);
tmp_ass_attr_value_1 = local_vars_webview$dom$$$function__1___init__.par_callback;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$dom$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__DOMEventHandler__callback, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 22;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_prevent_default);
tmp_ass_attr_value_2 = local_vars_webview$dom$$$function__1___init__.par_prevent_default;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$dom$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain__DOMEventHandler__prevent_default, tmp_ass_attr_value_2);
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
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_stop_propagation);
tmp_ass_attr_value_3 = local_vars_webview$dom$$$function__1___init__.par_stop_propagation;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
tmp_ass_attr_target_3 = local_vars_webview$dom$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain__DOMEventHandler__stop_propagation, tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_4;
PyObject *tmp_ass_attr_target_4;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation);
tmp_ass_attr_value_4 = local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
tmp_ass_attr_target_4 = local_vars_webview$dom$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_4, mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2, tmp_ass_attr_value_4);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_5;
PyObject *tmp_ass_attr_target_5;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_debounce);
tmp_ass_attr_value_5 = local_vars_webview$dom$$$function__1___init__.par_debounce;
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
tmp_ass_attr_target_5 = local_vars_webview$dom$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_5, mod_consts.const_str_plain__DOMEventHandler__debounce, tmp_ass_attr_value_5);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$$$function__1___init__) = local_vars_webview$dom$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$$$function__1___init__,
    type_description_oooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$$$function__1___init__);

assertFrameObject(frame_frame_webview$dom$$$function__1___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_callback);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_callback);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_prevent_default);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_prevent_default);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_stop_propagation);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_stop_propagation);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_debounce);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_debounce);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_callback);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_callback);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_prevent_default);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_prevent_default);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_stop_propagation);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_stop_propagation);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_stop_immediate_propagation);
CHECK_OBJECT(local_vars_webview$dom$$$function__1___init__.par_debounce);
Py_DECREF(local_vars_webview$dom$$$function__1___init__.par_debounce);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$$$function__3_callback_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$$$function__3_callback(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$$$function__3_callback_locals local_vars_webview$dom$$$function__3_callback;
local_vars_webview$dom$$$function__3_callback.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$dom$$$function__3_callback;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$$$function__3_callback = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$$$function__3_callback;

cache_claim_frame_frame_webview$dom$$$function__3_callback = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$$$function__3_callback, &frame_frame_webview$dom$$$function__3_callback);

if (cache_claim_frame_frame_webview$dom$$$function__3_callback == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$$$function__3_callback = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__3_callback), NULL);
} else if (frame_frame_webview$dom$$$function__3_callback == NULL) {
    frame_frame_webview$dom$$$function__3_callback = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__3_callback), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$$$function__3_callback, frame_frame_webview$dom$$$function__3_callback);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$function__3_callback);
assert(Py_REFCNT(frame_frame_webview$dom$$$function__3_callback) == 2);

{
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$dom$$$function__3_callback.par_self);
tmp_expression_value_1 = local_vars_webview$dom$$$function__3_callback.par_self;
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__DOMEventHandler__callback);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 30;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__3_callback);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__3_callback);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$function__3_callback, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$function__3_callback->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$function__3_callback, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$$$function__3_callback_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$$$function__3_callback) = local_vars_webview$dom$$$function__3_callback;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$$$function__3_callback,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$$$function__3_callback);

assertFrameObject(frame_frame_webview$dom$$$function__3_callback);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__3_callback.par_self);
Py_DECREF(local_vars_webview$dom$$$function__3_callback.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__3_callback.par_self);
Py_DECREF(local_vars_webview$dom$$$function__3_callback.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$$$function__4_prevent_default_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$$$function__4_prevent_default(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$$$function__4_prevent_default_locals local_vars_webview$dom$$$function__4_prevent_default;
local_vars_webview$dom$$$function__4_prevent_default.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$dom$$$function__4_prevent_default;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$$$function__4_prevent_default = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$$$function__4_prevent_default;

cache_claim_frame_frame_webview$dom$$$function__4_prevent_default = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$$$function__4_prevent_default, &frame_frame_webview$dom$$$function__4_prevent_default);

if (cache_claim_frame_frame_webview$dom$$$function__4_prevent_default == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$$$function__4_prevent_default = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__4_prevent_default), NULL);
} else if (frame_frame_webview$dom$$$function__4_prevent_default == NULL) {
    frame_frame_webview$dom$$$function__4_prevent_default = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__4_prevent_default), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$$$function__4_prevent_default, frame_frame_webview$dom$$$function__4_prevent_default);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$function__4_prevent_default);
assert(Py_REFCNT(frame_frame_webview$dom$$$function__4_prevent_default) == 2);

{
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$dom$$$function__4_prevent_default.par_self);
tmp_expression_value_1 = local_vars_webview$dom$$$function__4_prevent_default.par_self;
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__DOMEventHandler__prevent_default);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__4_prevent_default);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__4_prevent_default);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$function__4_prevent_default, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$function__4_prevent_default->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$function__4_prevent_default, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$$$function__4_prevent_default_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$$$function__4_prevent_default) = local_vars_webview$dom$$$function__4_prevent_default;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$$$function__4_prevent_default,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$$$function__4_prevent_default);

assertFrameObject(frame_frame_webview$dom$$$function__4_prevent_default);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__4_prevent_default.par_self);
Py_DECREF(local_vars_webview$dom$$$function__4_prevent_default.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__4_prevent_default.par_self);
Py_DECREF(local_vars_webview$dom$$$function__4_prevent_default.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$$$function__5_stop_propagation_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$$$function__5_stop_propagation(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$$$function__5_stop_propagation_locals local_vars_webview$dom$$$function__5_stop_propagation;
local_vars_webview$dom$$$function__5_stop_propagation.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$dom$$$function__5_stop_propagation;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$$$function__5_stop_propagation = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$$$function__5_stop_propagation;

cache_claim_frame_frame_webview$dom$$$function__5_stop_propagation = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$$$function__5_stop_propagation, &frame_frame_webview$dom$$$function__5_stop_propagation);

if (cache_claim_frame_frame_webview$dom$$$function__5_stop_propagation == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$$$function__5_stop_propagation = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__5_stop_propagation), NULL);
} else if (frame_frame_webview$dom$$$function__5_stop_propagation == NULL) {
    frame_frame_webview$dom$$$function__5_stop_propagation = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__5_stop_propagation), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$$$function__5_stop_propagation, frame_frame_webview$dom$$$function__5_stop_propagation);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$function__5_stop_propagation);
assert(Py_REFCNT(frame_frame_webview$dom$$$function__5_stop_propagation) == 2);

{
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$dom$$$function__5_stop_propagation.par_self);
tmp_expression_value_1 = local_vars_webview$dom$$$function__5_stop_propagation.par_self;
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__DOMEventHandler__stop_propagation);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__5_stop_propagation);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__5_stop_propagation);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$function__5_stop_propagation, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$function__5_stop_propagation->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$function__5_stop_propagation, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$$$function__5_stop_propagation_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$$$function__5_stop_propagation) = local_vars_webview$dom$$$function__5_stop_propagation;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$$$function__5_stop_propagation,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$$$function__5_stop_propagation);

assertFrameObject(frame_frame_webview$dom$$$function__5_stop_propagation);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__5_stop_propagation.par_self);
Py_DECREF(local_vars_webview$dom$$$function__5_stop_propagation.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__5_stop_propagation.par_self);
Py_DECREF(local_vars_webview$dom$$$function__5_stop_propagation.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$$$function__6_stop_immediate_propagation_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$$$function__6_stop_immediate_propagation(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$$$function__6_stop_immediate_propagation_locals local_vars_webview$dom$$$function__6_stop_immediate_propagation;
local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$dom$$$function__6_stop_immediate_propagation;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$$$function__6_stop_immediate_propagation = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$$$function__6_stop_immediate_propagation;

cache_claim_frame_frame_webview$dom$$$function__6_stop_immediate_propagation = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$$$function__6_stop_immediate_propagation, &frame_frame_webview$dom$$$function__6_stop_immediate_propagation);

if (cache_claim_frame_frame_webview$dom$$$function__6_stop_immediate_propagation == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$$$function__6_stop_immediate_propagation = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__6_stop_immediate_propagation), NULL);
} else if (frame_frame_webview$dom$$$function__6_stop_immediate_propagation == NULL) {
    frame_frame_webview$dom$$$function__6_stop_immediate_propagation = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__6_stop_immediate_propagation), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$$$function__6_stop_immediate_propagation, frame_frame_webview$dom$$$function__6_stop_immediate_propagation);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$function__6_stop_immediate_propagation);
assert(Py_REFCNT(frame_frame_webview$dom$$$function__6_stop_immediate_propagation) == 2);

{
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self);
tmp_expression_value_1 = local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self;
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_digest_d56fb486ba27dae71b143a703ad8edf2);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__6_stop_immediate_propagation);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__6_stop_immediate_propagation);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$function__6_stop_immediate_propagation, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$function__6_stop_immediate_propagation->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$function__6_stop_immediate_propagation, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$$$function__6_stop_immediate_propagation_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$$$function__6_stop_immediate_propagation) = local_vars_webview$dom$$$function__6_stop_immediate_propagation;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$$$function__6_stop_immediate_propagation,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$$$function__6_stop_immediate_propagation);

assertFrameObject(frame_frame_webview$dom$$$function__6_stop_immediate_propagation);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self);
Py_DECREF(local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self);
Py_DECREF(local_vars_webview$dom$$$function__6_stop_immediate_propagation.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$$$function__7_debounce_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$$$function__7_debounce(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$$$function__7_debounce_locals local_vars_webview$dom$$$function__7_debounce;
local_vars_webview$dom$$$function__7_debounce.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$dom$$$function__7_debounce;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$$$function__7_debounce = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$$$function__7_debounce;

cache_claim_frame_frame_webview$dom$$$function__7_debounce = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$$$function__7_debounce, &frame_frame_webview$dom$$$function__7_debounce);

if (cache_claim_frame_frame_webview$dom$$$function__7_debounce == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$$$function__7_debounce = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__7_debounce), NULL);
} else if (frame_frame_webview$dom$$$function__7_debounce == NULL) {
    frame_frame_webview$dom$$$function__7_debounce = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505, module_filename_obj), module_webview$dom, sizeof(local_vars_webview$dom$$$function__7_debounce), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$$$function__7_debounce, frame_frame_webview$dom$$$function__7_debounce);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$function__7_debounce);
assert(Py_REFCNT(frame_frame_webview$dom$$$function__7_debounce) == 2);

{
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$dom$$$function__7_debounce.par_self);
tmp_expression_value_1 = local_vars_webview$dom$$$function__7_debounce.par_self;
tmp_return_value = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__DOMEventHandler__debounce);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__7_debounce);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$$$function__7_debounce);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$function__7_debounce, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$function__7_debounce->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$function__7_debounce, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$$$function__7_debounce_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$$$function__7_debounce) = local_vars_webview$dom$$$function__7_debounce;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$$$function__7_debounce,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$$$function__7_debounce);

assertFrameObject(frame_frame_webview$dom$$$function__7_debounce);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__7_debounce.par_self);
Py_DECREF(local_vars_webview$dom$$$function__7_debounce.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$$$function__7_debounce.par_self);
Py_DECREF(local_vars_webview$dom$$$function__7_debounce.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_webview$dom$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_f6a4b54ee4b7e4b7345ab1b299ef5b58,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0d2144fb600bcd8b2c1b3d2065712dee, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$dom,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$dom$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_5656c9a71183d0f05ee75da526a9fbc5,
        830);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 14);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$dom, mod_consts.const_str_digest_e02599f432e181c271ff53d8f973dbcf);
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



static PyObject *MAKE_FUNCTION_webview$dom$$$function__3_callback(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$$$function__3_callback,
        mod_consts.const_str_plain_callback,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_e275471998755e5e9f8c47481b0d8218,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b43c68f13d078bfdc3f6602df4e7a5da, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$$$function__4_prevent_default(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$$$function__4_prevent_default,
        mod_consts.const_str_plain_prevent_default,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_ec114754cae4661d0399aa81f4a466f6,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_cee8e4598a28b31671cd68156b141df2, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$$$function__5_stop_propagation(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$$$function__5_stop_propagation,
        mod_consts.const_str_plain_stop_propagation,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_339ae29e3f9058b6ebaa3ca12b441b0b,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_735e93434106ecae3ee7363b2b1f91f8, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$$$function__6_stop_immediate_propagation(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$$$function__6_stop_immediate_propagation,
        mod_consts.const_str_plain_stop_immediate_propagation,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_9a321c6688c6f65ce13cdf1057aae748,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8447869643ad659730511cbcd2b97475, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$dom$$$function__7_debounce(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$$$function__7_debounce,
        mod_consts.const_str_plain_debounce,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_b5b1121560c7ac28ee6929860c2ad279,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1c732b1f7b1cd4e7ea1824a7f9cc1505, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$dom,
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

static function_impl_code const function_table_webview$dom[] = {
impl_webview$dom$$$function__1___init__,
impl_webview$dom$$$function__3_callback,
impl_webview$dom$$$function__4_prevent_default,
impl_webview$dom$$$function__5_stop_propagation,
impl_webview$dom$$$function__6_stop_immediate_propagation,
impl_webview$dom$$$function__7_debounce,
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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$dom);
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
        module_webview$dom,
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
        function_table_webview$dom,
        sizeof(function_table_webview$dom) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.dom";
#endif

static PyObject *module_code_webview$dom(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.dom");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$dom == module;

    if (module_state_was_set == false && module_webview$dom != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$dom);
    }
#endif

    module_webview$dom = module;
    moduledict_webview$dom = MODULE_DICT(module_webview$dom);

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
                "webview.dom",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$dom = NULL;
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
        PRINT_STRING("webview$dom: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$dom: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$dom: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$dom(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$dom.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$dom, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !1
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$dom,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$dom,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 1
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$dom,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$dom,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$dom);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$dom);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$dom);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyObject *outline_1_var___class__ = NULL;
PyCellObject *outline_1_var_classdict$ = NULL;
PyObject *tmp_class_container$class_creation_1__bases = NULL;
PyObject *tmp_class_container$class_creation_1__bases_orig = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_1__metaclass = NULL;
PyObject *tmp_class_container$class_creation_1__prepared = NULL;
PyObject *tmp_class_container$class_creation_2__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_2__prepared = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
int tmp_res;
PyObject *locals_webview$dom$$$class__1_ManipulationMode_5 = NULL;
PyObject *tmp_dictset_value;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_FrameObject *frame_frame_webview$dom$$$class__1_ManipulationMode_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
PyObject *locals_webview$dom$$$class__2_DOMEventHandler_13 = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$$$class__2_DOMEventHandler_3;
NUITKA_MAY_BE_UNUSED int exception_lineno_2 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$dom = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_39cb0fd89fdacbc66d0176a43b13737d, module_filename_obj), module_webview$dom);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom);
assert(Py_REFCNT(frame_frame_webview$dom) == 2);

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
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);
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
tmp_args_element_value_2 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_3, mod_consts.const_tuple_cc35ee6cf9cf289fa1c66eee049b53f8_tuple);

CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);


    goto list_build_exception_1;
}
tmp_args_element_value_3 = mod_consts.const_str_plain_dom;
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
tmp_list_element_1 = CALL_FUNCTION_WITH_POS_ARGS2(tstate, tmp_called_value_4, mod_consts.const_tuple_b7663583defdeece9e94fb8f1e7a7d12_tuple);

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
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___path__, tmp_assign_source_3);
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_64d081bdc94b27c3c910531cbe71d880);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$dom$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$dom$__spec__$infallible(tstate);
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
tmp_ass_attr_value_3 = module_var_accessor_webview$dom$__path__$checked(tstate, &exception_state);
if (unlikely(tmp_ass_attr_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));




    goto frame_exception_exit_1;
}
tmp_ass_attr_target_3 = module_var_accessor_webview$dom$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_enum;
tmp_globals_arg_value_1 = (PyObject *)moduledict_webview$dom;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_Enum_tuple;
tmp_level_value_1 = const_int_0;
frame_frame_webview$dom->m_frame.f_lineno = 1;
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
        (PyObject *)moduledict_webview$dom,
        mod_consts.const_str_plain_Enum,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Enum);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_Enum, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_2;
tmp_import_name_from_2 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_import_name_from_2 == NULL));
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_webview$dom,
        mod_consts.const_str_plain_Callable,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Callable);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_Callable, tmp_assign_source_7);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_8;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = module_var_accessor_webview$dom$Enum$infallible(tstate);
tmp_assign_source_8 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_assign_source_8, 0, tmp_tuple_element_1);
assert(tmp_class_container$class_creation_1__bases_orig == NULL);
tmp_class_container$class_creation_1__bases_orig = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_direct_call_arg1_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
tmp_direct_call_arg1_1 = tmp_class_container$class_creation_1__bases_orig;
Py_INCREF(tmp_direct_call_arg1_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1};
    tmp_assign_source_9 = impl___main__$$$helper_function__mro_entries_conversion(tstate, dir_call_args);
}
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
assert(tmp_class_container$class_creation_1__bases == NULL);
tmp_class_container$class_creation_1__bases = tmp_assign_source_9;
}
{
PyObject *tmp_assign_source_10;
tmp_assign_source_10 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_10;
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_metaclass_value_1;
nuitka_bool tmp_condition_result_1;
int tmp_truth_name_1;
PyObject *tmp_type_arg_1;
PyObject *tmp_expression_value_5;
PyObject *tmp_subscript_value_1;
PyObject *tmp_bases_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_class_container$class_creation_1__bases);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto condexpr_true_1;
} else {
    goto condexpr_false_1;
}
condexpr_true_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_expression_value_5 = tmp_class_container$class_creation_1__bases;
tmp_subscript_value_1 = const_int_0;
tmp_type_arg_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_5, tmp_subscript_value_1, 0);
if (tmp_type_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
tmp_metaclass_value_1 = BUILTIN_TYPE1(tmp_type_arg_1);
CHECK_OBJECT(tmp_type_arg_1);
Py_DECREF(tmp_type_arg_1);
if (tmp_metaclass_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
Py_INCREF(tmp_metaclass_value_1);
condexpr_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_1 = tmp_class_container$class_creation_1__bases;
tmp_assign_source_11 = SELECT_METACLASS(tstate, tmp_metaclass_value_1, tmp_bases_value_1);
CHECK_OBJECT(tmp_metaclass_value_1);
Py_DECREF(tmp_metaclass_value_1);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
assert(tmp_class_container$class_creation_1__metaclass == NULL);
tmp_class_container$class_creation_1__metaclass = tmp_assign_source_11;
}
{
bool tmp_condition_result_2;
PyObject *tmp_expression_value_6;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_6 = tmp_class_container$class_creation_1__metaclass;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_6, mod_consts.const_str_plain___prepare__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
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
PyObject *tmp_assign_source_12;
PyObject *tmp_called_value_5;
PyObject *tmp_expression_value_7;
PyObject *tmp_args_value_1;
PyObject *tmp_tuple_element_2;
PyObject *tmp_kwargs_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_7 = tmp_class_container$class_creation_1__metaclass;
tmp_called_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain___prepare__);
if (tmp_called_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
tmp_tuple_element_2 = mod_consts.const_str_plain_ManipulationMode;
tmp_args_value_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_args_value_1, 0, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_tuple_element_2 = tmp_class_container$class_creation_1__bases;
PyTuple_SET_ITEM0(tmp_args_value_1, 1, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_kwargs_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
frame_frame_webview$dom->m_frame.f_lineno = 5;
tmp_assign_source_12 = CALL_FUNCTION(tstate, tmp_called_value_5, tmp_args_value_1, tmp_kwargs_value_1);
CHECK_OBJECT(tmp_called_value_5);
Py_DECREF(tmp_called_value_5);
CHECK_OBJECT(tmp_args_value_1);
Py_DECREF(tmp_args_value_1);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
PGO_onProbeClassPrepareResultOnce(tstate, "webview$dom$$$class__1_ManipulationMode", tmp_assign_source_12);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_12;
}
{
bool tmp_condition_result_3;
PyObject *tmp_operand_value_1;
PyObject *tmp_expression_value_8;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_expression_value_8 = tmp_class_container$class_creation_1__prepared;
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_8, const_str_plain___getitem__);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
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
PyObject *tmp_expression_value_9;
PyObject *tmp_name_value_2;
PyObject *tmp_default_value_1;
tmp_mod_expr_left_1 = mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_9 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_2 = const_str_plain___name__;
tmp_default_value_1 = mod_consts.const_str_angle_metaclass;
tmp_tuple_element_3 = BUILTIN_GETATTR(tstate, tmp_expression_value_9, tmp_name_value_2, tmp_default_value_1);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
tmp_mod_expr_right_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_10;
PyObject *tmp_type_arg_2;
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 0, tmp_tuple_element_3);
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_type_arg_2 = tmp_class_container$class_creation_1__prepared;
tmp_expression_value_10 = BUILTIN_TYPE1(tmp_type_arg_2);
assert(!(tmp_expression_value_10 == NULL));
tmp_tuple_element_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_10, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_10);
Py_DECREF(tmp_expression_value_10);
if (tmp_tuple_element_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 1, tmp_tuple_element_3);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_mod_expr_right_1);
goto try_except_handler_1;
}
tmp_make_exception_arg_1 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_1, tmp_mod_expr_right_1);
CHECK_OBJECT(tmp_mod_expr_right_1);
Py_DECREF(tmp_mod_expr_right_1);
if (tmp_make_exception_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto try_except_handler_1;
}
frame_frame_webview$dom->m_frame.f_lineno = 5;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 5;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_1;
}
branch_no_2:;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_13;
tmp_assign_source_13 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_13;
}
branch_end_1:;
{
PyObject *tmp_assign_source_14;
{
PyObject *tmp_set_locals_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_set_locals_1 = tmp_class_container$class_creation_1__prepared;
locals_webview$dom$$$class__1_ManipulationMode_5 = tmp_set_locals_1;
Py_INCREF(tmp_set_locals_1);
}
tmp_dictset_value = mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, const_str_plain___module__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 5;
    goto try_except_handler_3;
}
tmp_dictset_value = mod_consts.const_str_plain_ManipulationMode;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, const_str_plain___qualname__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 5;
    goto try_except_handler_3;
}
tmp_dictset_value = mod_consts.const_int_pos_5;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 5;
    goto try_except_handler_3;
}
{
frame_frame_webview$dom$$$class__1_ManipulationMode_2 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_693cc6ad576d8719801118e694e4e17c, module_filename_obj), module_webview$dom, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_webview$dom$$$class__1_ManipulationMode_2, locals_webview$dom$$$class__1_ManipulationMode_5);


pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$class__1_ManipulationMode_2);
assert(Py_REFCNT(frame_frame_webview$dom$$$class__1_ManipulationMode_2) == 2);

tmp_dictset_value = mod_consts.const_str_plain_LAST_CHILD;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain_LastChild, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 6;
    goto frame_exception_exit_2;
}
tmp_dictset_value = mod_consts.const_str_plain_FIRST_CHILD;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain_FirstChild, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 7;
    goto frame_exception_exit_2;
}
tmp_dictset_value = mod_consts.const_str_plain_BEFORE;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain_Before, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 8;
    goto frame_exception_exit_2;
}
tmp_dictset_value = mod_consts.const_str_plain_AFTER;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain_After, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 9;
    goto frame_exception_exit_2;
}
tmp_dictset_value = mod_consts.const_str_plain_REPLACE;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain_Replace, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 10;
    goto frame_exception_exit_2;
}


Nuitka_Frame_ClearLocals(frame_frame_webview$dom$$$class__1_ManipulationMode_2);

popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_2:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$class__1_ManipulationMode_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$class__1_ManipulationMode_2->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$class__1_ManipulationMode_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_webview$dom$$$class__1_ManipulationMode_2
);



assertFrameObject(frame_frame_webview$dom$$$class__1_ManipulationMode_2);

popFrameStack(tstate);

goto nested_frame_exit_1;
frame_no_exception_1:;
goto skip_nested_handling_1;
nested_frame_exit_1:;
exception_lineno_1 = 5;
goto try_except_handler_3;
skip_nested_handling_1:;
tmp_dictset_value = const_tuple_empty;
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 5;
    goto try_except_handler_3;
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


exception_lineno_1 = 5;
    goto try_except_handler_3;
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
tmp_result = SET_SUBSCRIPT(tstate, locals_webview$dom$$$class__1_ManipulationMode_5, mod_consts.const_str_plain___orig_bases__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 5;
    goto try_except_handler_3;
}
branch_no_3:;
{
PyObject *tmp_assign_source_15;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_3;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_metaclass_value_2 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_3 = mod_consts.const_str_plain_ManipulationMode;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_2 = tmp_class_container$class_creation_1__bases;
tmp_dict_arg_value_1 = locals_webview$dom$$$class__1_ManipulationMode_5;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_3, tmp_bases_value_2, tmp_dict_arg_value_1);
tmp_assign_source_15 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_15 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 5;
    goto try_except_handler_3;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_15;
}
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_14 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_14);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
Py_DECREF(locals_webview$dom$$$class__1_ManipulationMode_5);
locals_webview$dom$$$class__1_ManipulationMode_5 = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_webview$dom$$$class__1_ManipulationMode_5);
locals_webview$dom$$$class__1_ManipulationMode_5 = NULL;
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
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_ManipulationMode, tmp_assign_source_14);
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases_orig);
Py_DECREF(tmp_class_container$class_creation_1__bases_orig);
tmp_class_container$class_creation_1__bases_orig = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__bases);
tmp_class_container$class_creation_1__bases = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__metaclass);
tmp_class_container$class_creation_1__metaclass = NULL;
Py_XDECREF(tmp_class_container$class_creation_1__prepared);
tmp_class_container$class_creation_1__prepared = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto frame_exception_exit_1;
try_end_1:;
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
PyObject *tmp_assign_source_16;
tmp_assign_source_16 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__class_decl_dict == NULL);
tmp_class_container$class_creation_2__class_decl_dict = tmp_assign_source_16;
}
{
PyObject *tmp_assign_source_17;
tmp_assign_source_17 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__prepared == NULL);
tmp_class_container$class_creation_2__prepared = tmp_assign_source_17;
}
{
PyObject *tmp_assign_source_18;
outline_1_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_set_locals_2;
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
tmp_set_locals_2 = tmp_class_container$class_creation_2__prepared;
locals_webview$dom$$$class__2_DOMEventHandler_13 = tmp_set_locals_2;
Py_INCREF(tmp_set_locals_2);
}
tmp_dictset_value = mod_consts.const_str_digest_70940d756c48407b34d9244bfd969faa;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, const_str_plain___module__, tmp_dictset_value);
tmp_dictset_value = mod_consts.const_str_plain_DOMEventHandler;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, const_str_plain___qualname__, tmp_dictset_value);
tmp_dictset_value = mod_consts.const_int_pos_13;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
{
PyObject *tmp_assign_source_19;
tmp_assign_source_19 = locals_webview$dom$$$class__2_DOMEventHandler_13;
Py_INCREF(tmp_assign_source_19);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_19);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_defaults_1;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_defaults_1 = mod_consts.const_tuple_false_false_false_int_0_tuple;
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_1_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_annotations_1 = MAKE_FUNCTION_webview$dom$$$function__2___annotate__(tstate, tmp_closure_1);

assert(tmp_annotations_1 != NULL);
Py_INCREF(tmp_defaults_1);

tmp_dictset_value = MAKE_FUNCTION_webview$dom$$$function__1___init__(tstate, tmp_defaults_1, tmp_annotations_1);

DICT_SET_ITEM_INFALLIBLE(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, const_str_plain___init__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
}
{
frame_frame_webview$dom$$$class__2_DOMEventHandler_3 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_993945e85fcaa90e48e19bac0fd19373, module_filename_obj), module_webview$dom, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_webview$dom$$$class__2_DOMEventHandler_3, locals_webview$dom$$$class__2_DOMEventHandler_13);


pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$$$class__2_DOMEventHandler_3);
assert(Py_REFCNT(frame_frame_webview$dom$$$class__2_DOMEventHandler_3) == 2);

{
PyObject *tmp_called_value_6;
PyObject *tmp_args_element_value_4;
tmp_called_value_6 = (PyObject *)&PyProperty_Type;

tmp_args_element_value_4 = MAKE_FUNCTION_webview$dom$$$function__3_callback(tstate);

frame_frame_webview$dom$$$class__2_DOMEventHandler_3->m_frame.f_lineno = 28;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_6, tmp_args_element_value_4);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 28;
    goto frame_exception_exit_3;
}
tmp_result = DICT_SET_ITEM(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain_callback, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 29;
    goto frame_exception_exit_3;
}
}
{
PyObject *tmp_called_value_7;
PyObject *tmp_args_element_value_5;
tmp_called_value_7 = (PyObject *)&PyProperty_Type;

tmp_args_element_value_5 = MAKE_FUNCTION_webview$dom$$$function__4_prevent_default(tstate);

frame_frame_webview$dom$$$class__2_DOMEventHandler_3->m_frame.f_lineno = 32;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_7, tmp_args_element_value_5);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 32;
    goto frame_exception_exit_3;
}
tmp_result = DICT_SET_ITEM(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain_prevent_default, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 33;
    goto frame_exception_exit_3;
}
}
{
PyObject *tmp_called_value_8;
PyObject *tmp_args_element_value_6;
tmp_called_value_8 = (PyObject *)&PyProperty_Type;

tmp_args_element_value_6 = MAKE_FUNCTION_webview$dom$$$function__5_stop_propagation(tstate);

frame_frame_webview$dom$$$class__2_DOMEventHandler_3->m_frame.f_lineno = 36;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_8, tmp_args_element_value_6);
CHECK_OBJECT(tmp_args_element_value_6);
Py_DECREF(tmp_args_element_value_6);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 36;
    goto frame_exception_exit_3;
}
tmp_result = DICT_SET_ITEM(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain_stop_propagation, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 37;
    goto frame_exception_exit_3;
}
}
{
PyObject *tmp_called_value_9;
PyObject *tmp_args_element_value_7;
tmp_called_value_9 = (PyObject *)&PyProperty_Type;

tmp_args_element_value_7 = MAKE_FUNCTION_webview$dom$$$function__6_stop_immediate_propagation(tstate);

frame_frame_webview$dom$$$class__2_DOMEventHandler_3->m_frame.f_lineno = 40;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_9, tmp_args_element_value_7);
CHECK_OBJECT(tmp_args_element_value_7);
Py_DECREF(tmp_args_element_value_7);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 40;
    goto frame_exception_exit_3;
}
tmp_result = DICT_SET_ITEM(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain_stop_immediate_propagation, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 41;
    goto frame_exception_exit_3;
}
}
{
PyObject *tmp_called_value_10;
PyObject *tmp_args_element_value_8;
tmp_called_value_10 = (PyObject *)&PyProperty_Type;

tmp_args_element_value_8 = MAKE_FUNCTION_webview$dom$$$function__7_debounce(tstate);

frame_frame_webview$dom$$$class__2_DOMEventHandler_3->m_frame.f_lineno = 44;
tmp_dictset_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_10, tmp_args_element_value_8);
CHECK_OBJECT(tmp_args_element_value_8);
Py_DECREF(tmp_args_element_value_8);
if (tmp_dictset_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 44;
    goto frame_exception_exit_3;
}
tmp_result = DICT_SET_ITEM(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain_debounce, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 45;
    goto frame_exception_exit_3;
}
}


Nuitka_Frame_ClearLocals(frame_frame_webview$dom$$$class__2_DOMEventHandler_3);

popFrameStack(tstate);

goto frame_no_exception_2;
}
frame_exception_exit_3:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$$$class__2_DOMEventHandler_3, exception_lineno_2);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$$$class__2_DOMEventHandler_3->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$$$class__2_DOMEventHandler_3, exception_lineno_2);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_webview$dom$$$class__2_DOMEventHandler_3
);



assertFrameObject(frame_frame_webview$dom$$$class__2_DOMEventHandler_3);

popFrameStack(tstate);

goto nested_frame_exit_2;
frame_no_exception_2:;
goto skip_nested_handling_2;
nested_frame_exit_2:;
exception_lineno_2 = 13;
goto try_except_handler_6;
skip_nested_handling_2:;
tmp_dictset_value = mod_consts.const_tuple_ed621e092affb5e31a46b0195c743531_tuple;
DICT_SET_ITEM_INFALLIBLE(tstate, locals_webview$dom$$$class__2_DOMEventHandler_13, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
{
PyObject *tmp_assign_source_20;
PyObject *tmp_metaclass_value_3;
PyObject *tmp_name_value_4;
PyObject *tmp_bases_value_3;
PyObject *tmp_dict_arg_value_2;
PyObject *tmp_class_decl_dict_value_2;
PyObject *tmp_metaclass_args_2;
tmp_metaclass_value_3 = (PyObject *)&PyType_Type;
tmp_name_value_4 = mod_consts.const_str_plain_DOMEventHandler;
tmp_bases_value_3 = const_tuple_empty;
tmp_dict_arg_value_2 = locals_webview$dom$$$class__2_DOMEventHandler_13;
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_decl_dict_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
tmp_metaclass_args_2 = MAKE_TUPLE3(tstate, tmp_name_value_4, tmp_bases_value_3, tmp_dict_arg_value_2);
tmp_assign_source_20 = CALL_FUNCTION(tstate, tmp_metaclass_value_3, tmp_metaclass_args_2, tmp_class_decl_dict_value_2);
CHECK_OBJECT(tmp_metaclass_args_2);
Py_DECREF(tmp_metaclass_args_2);
if (tmp_assign_source_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 13;
    goto try_except_handler_6;
}
assert(outline_1_var___class__ == NULL);
outline_1_var___class__ = tmp_assign_source_20;
}
{
bool tmp_condition_result_5;
PyObject *tmp_type_check_cls_1;
CHECK_OBJECT(outline_1_var___class__);
tmp_type_check_cls_1 = outline_1_var___class__;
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
PyObject *tmp_assign_source_21;
tmp_assign_source_21 = (PyObject *)(((PyTypeObject *)outline_1_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_21);
Py_INCREF(tmp_assign_source_21);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_21);
    Py_XDECREF(old);
}

}
goto branch_end_4;
branch_no_4:;
{
PyObject *tmp_assign_source_22;
tmp_assign_source_22 = locals_webview$dom$$$class__2_DOMEventHandler_13;
Py_INCREF(tmp_assign_source_22);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_22);
    Py_XDECREF(old);
}

}
branch_end_4:;
CHECK_OBJECT(outline_1_var___class__);
tmp_assign_source_18 = outline_1_var___class__;
Py_INCREF(tmp_assign_source_18);
goto try_return_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
Py_DECREF(locals_webview$dom$$$class__2_DOMEventHandler_13);
locals_webview$dom$$$class__2_DOMEventHandler_13 = NULL;
goto try_return_handler_5;
try_except_handler_6:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_webview$dom$$$class__2_DOMEventHandler_13);
locals_webview$dom$$$class__2_DOMEventHandler_13 = NULL;
exception_state = exception_keeper_name_4;
exception_lineno_2 = exception_keeper_lineno_4;

goto try_except_handler_5;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_5:;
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
try_except_handler_5:;
exception_keeper_lineno_5 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(outline_1_var_classdict$);
assert(PyCell_Check((PyObject *)outline_1_var_classdict$));
CHECK_OBJECT(outline_1_var_classdict$);
Py_DECREF(outline_1_var_classdict$);
outline_1_var_classdict$ = NULL;
exception_state = exception_keeper_name_5;
exception_lineno_2 = exception_keeper_lineno_5;

goto outline_exception_2;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_2:;
exception_lineno = exception_lineno_2;
goto try_except_handler_4;
outline_result_4:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain_DOMEventHandler, tmp_assign_source_18);
}
goto try_end_2;
try_except_handler_4:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_container$class_creation_2__class_decl_dict = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
Py_DECREF(tmp_class_container$class_creation_2__prepared);
tmp_class_container$class_creation_2__prepared = NULL;
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto frame_exception_exit_1;
try_end_2:;
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_container$class_creation_2__class_decl_dict = NULL;
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
CHECK_OBJECT(tmp_class_container$class_creation_2__prepared);
Py_DECREF(tmp_class_container$class_creation_2__prepared);
tmp_class_container$class_creation_2__prepared = NULL;
tmp_outline_return_value_2 = Py_None;
Py_INCREF_IMMORTAL(tmp_outline_return_value_2);
goto outline_result_3;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_result_3:;
CHECK_OBJECT(tmp_outline_return_value_2);
Py_DECREF(tmp_outline_return_value_2);
}


popFrameStack(tstate);

goto frame_no_exception_3;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$dom);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_3:;
{
PyObject *tmp_assign_source_23;
tmp_assign_source_23 = DEEP_COPY_DICT(tstate, mod_consts.const_dict_127dd4b2acfbaaf4f8dfdc51783c2893);
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)mod_consts.const_str_plain__dnd_state, tmp_assign_source_23);
}

    PGO_onModuleExit("webview.dom", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$dom.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$dom);
    }
#endif

    Py_INCREF(module_webview$dom);
    return module_webview$dom;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$dom = NULL;

        module_set_published_value_webview$dom(NULL);
    }
#endif
    PGO_onModuleExit("webview.dom", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview;

static PyThreadState *module_owner_webview$dom = NULL;
static PyObject *module_value_webview$dom = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$dom(PyObject *module) {
    PyObject *old_value = module_value_webview$dom;

    Py_XINCREF(module);
    module_value_webview$dom = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$dom(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$dom;

    if (value == NULL && include_loaded) {
        value = module_webview$dom;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$dom(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$dom, &module_webview$dom, &module_owner_webview$dom, &module_value_webview$dom, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom = {
    "webview.dom", NULL, NULL, NULL, NULL, NULL, &entry_webview, module_code_webview$dom, module_import_webview$dom, &module_webview$dom, &module_owner_webview$dom, module_get_value_webview$dom, NULL, 0, 0, NUITKA_PACKAGE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
