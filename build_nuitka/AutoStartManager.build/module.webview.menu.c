/* Generated code for Python module 'webview$menu'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$menu;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$menu(PyObject *module);
#endif

PyObject *module_webview$menu;
PyDictObject *moduledict_webview$menu;

static struct ModuleConstants {
PyObject * const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c;
PyObject * const_str_plain_title;
PyObject * const_str_plain_items;
PyObject * const_str_digest_9ce89e83ec6b76c66017c24b0a74b221;
PyObject * const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a;
PyObject * const_str_plain_function;
PyObject * const_str_digest_0d440850bfd09db5042375aa1b26940e;
PyObject * const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_annotations;
PyObject * const_str_digest_dc6974bae1533a27ce9599cdf14ca60e;
PyObject * const_tuple_str_plain_Callable_tuple;
PyObject * const_str_plain_Callable;
PyObject * const_str_plain_Any;
char const * const_blob_digest_dc4d052c4720d7303f11b4379087df67;
PyObject * const_str_digest_60c2062130df328ecfc5ae360ba38f3a;
PyObject * const_str_digest_5488788c59e30d2014f539594b13cf73;
PyObject * const_str_plain_Menu;
PyObject * const_str_digest_9423f094c60b1e2ce3896323210049c5;
PyObject * const_str_plain___firstlineno__;
PyObject * const_int_pos_7;
PyObject * const_str_plain___static_attributes__;
PyObject * const_tuple_str_plain_title_str_plain_items_tuple;
char const * const_blob_digest_f2c099336fc6539cf52ce9447d79b020;
PyObject * const_str_digest_a66c5fbb59d42a9eb9e153f242260135;
PyObject * const_str_digest_0acf836060be220c3d301e616d0d243a;
PyObject * const_str_plain_MenuAction;
PyObject * const_int_pos_18;
PyObject * const_tuple_str_plain_title_str_plain_function_tuple;
PyObject * const_str_plain_MenuSeparator;
PyObject * const_dict_810d5efff0af5a6714dba62024d9c86d;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[32];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_menu_9d44ef7957f0899e38ee745e140579be_bin,
    module_webview_menu_9d44ef7957f0899e38ee745e140579be_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_menu_9d44ef7957f0899e38ee745e140579be_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.menu"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c", mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_title", mod_consts.const_str_plain_title);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_title);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_items", mod_consts.const_str_plain_items);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_items);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221", mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a", mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_function", mod_consts.const_str_plain_function);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain_function);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e", mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56", mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_annotations", mod_consts.const_str_plain_annotations);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_annotations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Callable_tuple", mod_consts.const_tuple_str_plain_Callable_tuple);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Callable_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_Callable);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_Any);
mod_consts_hash[15] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[15], mod_consts.const_blob_digest_dc4d052c4720d7303f11b4379087df67, 275);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a", mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73", mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Menu", mod_consts.const_str_plain_Menu);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_plain_Menu);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5", mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_7", mod_consts.const_int_pos_7);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_int_pos_7);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_title_str_plain_items_tuple", mod_consts.const_tuple_str_plain_title_str_plain_items_tuple);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_title_str_plain_items_tuple);
mod_consts_hash[24] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[24], mod_consts.const_blob_digest_f2c099336fc6539cf52ce9447d79b020, 254);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135", mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a", mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MenuAction", mod_consts.const_str_plain_MenuAction);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_MenuAction);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_18", mod_consts.const_int_pos_18);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_int_pos_18);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_title_str_plain_function_tuple", mod_consts.const_tuple_str_plain_title_str_plain_function_tuple);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_title_str_plain_function_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MenuSeparator", mod_consts.const_str_plain_MenuSeparator);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain_MenuSeparator);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d", mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$menu(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c", mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c) && "mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_title", mod_consts.const_str_plain_title);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_title) && "mod_consts.const_str_plain_title");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_items", mod_consts.const_str_plain_items);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_items) && "mod_consts.const_str_plain_items");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221", mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221) && "mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a", mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a) && "mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_function", mod_consts.const_str_plain_function);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain_function) && "mod_consts.const_str_plain_function");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e", mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e) && "mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56", mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56) && "mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_annotations", mod_consts.const_str_plain_annotations);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_annotations) && "mod_consts.const_str_plain_annotations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e", mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e) && "mod_consts.const_str_digest_dc6974bae1533a27ce9599cdf14ca60e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Callable_tuple", mod_consts.const_tuple_str_plain_Callable_tuple);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Callable_tuple) && "mod_consts.const_tuple_str_plain_Callable_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_Callable) && "mod_consts.const_str_plain_Callable");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_Any) && "mod_consts.const_str_plain_Any");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_dc4d052c4720d7303f11b4379087df67, 275);
    assert(mod_consts_hash[15] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a", mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a) && "mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73", mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73) && "mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Menu", mod_consts.const_str_plain_Menu);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_plain_Menu) && "mod_consts.const_str_plain_Menu");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5", mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5) && "mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_7", mod_consts.const_int_pos_7);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_int_pos_7) && "mod_consts.const_int_pos_7");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_title_str_plain_items_tuple", mod_consts.const_tuple_str_plain_title_str_plain_items_tuple);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_title_str_plain_items_tuple) && "mod_consts.const_tuple_str_plain_title_str_plain_items_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_f2c099336fc6539cf52ce9447d79b020, 254);
    assert(mod_consts_hash[24] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135", mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135) && "mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a", mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a) && "mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MenuAction", mod_consts.const_str_plain_MenuAction);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_MenuAction) && "mod_consts.const_str_plain_MenuAction");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_18", mod_consts.const_int_pos_18);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_int_pos_18) && "mod_consts.const_int_pos_18");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_title_str_plain_function_tuple", mod_consts.const_tuple_str_plain_title_str_plain_function_tuple);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_title_str_plain_function_tuple) && "mod_consts.const_tuple_str_plain_title_str_plain_function_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_MenuSeparator", mod_consts.const_str_plain_MenuSeparator);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain_MenuSeparator) && "mod_consts.const_str_plain_MenuSeparator");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d", mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d) && "mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d");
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

static PyObject *module_var_accessor_webview$menu$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$menu->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$menu->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$menu->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$menu$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$menu$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}


extern struct Nuitka_MetaPathBasedLoaderEntry entry___future__;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_ooo;

static PyObject *MAKE_FUNCTION_webview$menu$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$menu$$$function__2___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$menu$$$function__3___init__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$menu$$$function__4___annotate__(PyThreadState *tstate);

struct webview$menu$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_title;
PyObject *par_items;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$menu$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$menu$$$function__1___init___locals local_vars_webview$menu$$$function__1___init__;
local_vars_webview$menu$$$function__1___init__.par_self = python_pars[0];
local_vars_webview$menu$$$function__1___init__.par_title = python_pars[1];
local_vars_webview$menu$$$function__1___init__.par_items = python_pars[2];
struct Nuitka_FrameObject *frame_frame_webview$menu$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$menu$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$menu$$$function__1___init__;

cache_claim_frame_frame_webview$menu$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$menu$$$function__1___init__, &frame_frame_webview$menu$$$function__1___init__);

if (cache_claim_frame_frame_webview$menu$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$menu$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c, module_filename_obj), module_webview$menu, sizeof(local_vars_webview$menu$$$function__1___init__), NULL);
} else if (frame_frame_webview$menu$$$function__1___init__ == NULL) {
    frame_frame_webview$menu$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c, module_filename_obj), module_webview$menu, sizeof(local_vars_webview$menu$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$menu$$$function__1___init__, frame_frame_webview$menu$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$menu$$$function__1___init__);
assert(Py_REFCNT(frame_frame_webview$menu$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_title);
tmp_ass_attr_value_1 = local_vars_webview$menu$$$function__1___init__.par_title;
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$menu$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_title, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_items);
tmp_ass_attr_value_2 = local_vars_webview$menu$$$function__1___init__.par_items;
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$menu$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain_items, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$menu$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$menu$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$menu$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$menu$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$menu$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$menu$$$function__1___init__) = local_vars_webview$menu$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$menu$$$function__1___init__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$menu$$$function__1___init__);

assertFrameObject(frame_frame_webview$menu$$$function__1___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$menu$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_title);
Py_DECREF(local_vars_webview$menu$$$function__1___init__.par_title);
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_items);
Py_DECREF(local_vars_webview$menu$$$function__1___init__.par_items);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$menu$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_title);
Py_DECREF(local_vars_webview$menu$$$function__1___init__.par_title);
CHECK_OBJECT(local_vars_webview$menu$$$function__1___init__.par_items);
Py_DECREF(local_vars_webview$menu$$$function__1___init__.par_items);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$menu$$$function__3___init___locals {
PyObject *par_self;
PyObject *par_title;
PyObject *par_function;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$menu$$$function__3___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$menu$$$function__3___init___locals local_vars_webview$menu$$$function__3___init__;
local_vars_webview$menu$$$function__3___init__.par_self = python_pars[0];
local_vars_webview$menu$$$function__3___init__.par_title = python_pars[1];
local_vars_webview$menu$$$function__3___init__.par_function = python_pars[2];
struct Nuitka_FrameObject *frame_frame_webview$menu$$$function__3___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$menu$$$function__3___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$menu$$$function__3___init__;

cache_claim_frame_frame_webview$menu$$$function__3___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$menu$$$function__3___init__, &frame_frame_webview$menu$$$function__3___init__);

if (cache_claim_frame_frame_webview$menu$$$function__3___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$menu$$$function__3___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a, module_filename_obj), module_webview$menu, sizeof(local_vars_webview$menu$$$function__3___init__), NULL);
} else if (frame_frame_webview$menu$$$function__3___init__ == NULL) {
    frame_frame_webview$menu$$$function__3___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a, module_filename_obj), module_webview$menu, sizeof(local_vars_webview$menu$$$function__3___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$menu$$$function__3___init__, frame_frame_webview$menu$$$function__3___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$menu$$$function__3___init__);
assert(Py_REFCNT(frame_frame_webview$menu$$$function__3___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_title);
tmp_ass_attr_value_1 = local_vars_webview$menu$$$function__3___init__.par_title;
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$menu$$$function__3___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_title, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_function);
tmp_ass_attr_value_2 = local_vars_webview$menu$$$function__3___init__.par_function;
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$menu$$$function__3___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain_function, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$menu$$$function__3___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$menu$$$function__3___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$menu$$$function__3___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$menu$$$function__3___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$menu$$$function__3___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$menu$$$function__3___init__) = local_vars_webview$menu$$$function__3___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$menu$$$function__3___init__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$menu$$$function__3___init__);

assertFrameObject(frame_frame_webview$menu$$$function__3___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_self);
Py_DECREF(local_vars_webview$menu$$$function__3___init__.par_self);
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_title);
Py_DECREF(local_vars_webview$menu$$$function__3___init__.par_title);
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_function);
Py_DECREF(local_vars_webview$menu$$$function__3___init__.par_function);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_self);
Py_DECREF(local_vars_webview$menu$$$function__3___init__.par_self);
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_title);
Py_DECREF(local_vars_webview$menu$$$function__3___init__.par_title);
CHECK_OBJECT(local_vars_webview$menu$$$function__3___init__.par_function);
Py_DECREF(local_vars_webview$menu$$$function__3___init__.par_function);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_webview$menu$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$menu$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_5488788c59e30d2014f539594b13cf73,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9868ec7750da35bbf0eb0c3a14e2667c, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$menu,
        mod_consts.const_str_digest_9ce89e83ec6b76c66017c24b0a74b221,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$menu$$$function__2___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_dc4d052c4720d7303f11b4379087df67,
        275);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 8);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$menu, mod_consts.const_str_digest_60c2062130df328ecfc5ae360ba38f3a);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$menu$$$function__3___init__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$menu$$$function__3___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_0acf836060be220c3d301e616d0d243a,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_2fcb4fbcd8c20dcb537a6b38a7790c7a, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$menu,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$menu$$$function__4___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_f2c099336fc6539cf52ce9447d79b020,
        254);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 19);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$menu, mod_consts.const_str_digest_a66c5fbb59d42a9eb9e153f242260135);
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

static function_impl_code const function_table_webview$menu[] = {
impl_webview$menu$$$function__1___init__,
impl_webview$menu$$$function__3___init__,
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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$menu);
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
        module_webview$menu,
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
        function_table_webview$menu,
        sizeof(function_table_webview$menu) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.menu";
#endif

static PyObject *module_code_webview$menu(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.menu");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$menu == module;

    if (module_state_was_set == false && module_webview$menu != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$menu);
    }
#endif

    module_webview$menu = module;
    moduledict_webview$menu = MODULE_DICT(module_webview$menu);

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
                "webview.menu",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$menu = NULL;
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
        PRINT_STRING("webview$menu: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$menu: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$menu: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$menu(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$menu.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$menu, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$menu,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$menu,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$menu,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$menu,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$menu);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$menu);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$menu);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyObject *outline_0_var_classdict$ = NULL;
PyObject *outline_1_var___class__ = NULL;
PyObject *outline_1_var_classdict$ = NULL;
PyObject *outline_2_var___class__ = NULL;
PyObject *tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__ = NULL;
PyObject *tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__ = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_2__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_3__class_decl_dict = NULL;
struct Nuitka_FrameObject *frame_frame_webview$menu;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
NUITKA_MAY_BE_UNUSED int exception_lineno_2 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
NUITKA_MAY_BE_UNUSED int exception_lineno_3 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$menu = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_893a27e45fdba8f74a4fa80378d98b56, module_filename_obj), module_webview$menu);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$menu);
assert(Py_REFCNT(frame_frame_webview$menu) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_0d440850bfd09db5042375aa1b26940e);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$menu$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$menu$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
{
    PyObject *hard_module = Nuitka_ImportHardModuleEntry(tstate, &entry___future__);

    tmp_assign_source_5 = LOOKUP_ATTRIBUTE(tstate, hard_module, mod_consts.const_str_plain_annotations);
    Py_DECREF(hard_module);
}

assert(!(tmp_assign_source_5 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)mod_consts.const_str_plain_annotations, tmp_assign_source_5);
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
tmp_globals_arg_value_1 = (PyObject *)moduledict_webview$menu;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_Callable_tuple;
tmp_level_value_1 = const_int_0;
frame_frame_webview$menu->m_frame.f_lineno = 3;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_webview$menu,
        mod_consts.const_str_plain_Callable,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Callable);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)mod_consts.const_str_plain_Callable, tmp_assign_source_6);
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
        (PyObject *)moduledict_webview$menu,
        mod_consts.const_str_plain_Any,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Any);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)mod_consts.const_str_plain_Any, tmp_assign_source_7);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_8;
}
{
PyObject *tmp_assign_source_9;
{
PyObject *tmp_assign_source_10;
PyObject *tmp_defaults_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_annotations_1;
tmp_tuple_element_1 = MAKE_LIST_EMPTY(tstate, 0);
tmp_defaults_1 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM(tmp_defaults_1, 0, tmp_tuple_element_1);

tmp_annotations_1 = MAKE_FUNCTION_webview$menu$$$function__2___annotate__(tstate);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_10 = MAKE_FUNCTION_webview$menu$$$function__1___init__(tstate, tmp_defaults_1, tmp_annotations_1);

assert(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__ == NULL);
tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__ = tmp_assign_source_10;
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_metaclass_value_1;
PyObject *tmp_name_value_2;
PyObject *tmp_bases_value_1;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
tmp_name_value_2 = mod_consts.const_str_plain_Menu;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5;
tmp_dict_arg_value_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 5);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_Menu;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = mod_consts.const_int_pos_7;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___init__;
CHECK_OBJECT(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
tmp_dict_value_1 = tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = mod_consts.const_tuple_str_plain_title_str_plain_items_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_2, tmp_bases_value_1, tmp_dict_arg_value_1);
tmp_assign_source_11 = CALL_FUNCTION(tstate, tmp_metaclass_value_1, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_dict_arg_value_1);
Py_DECREF(tmp_dict_arg_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 7;
    goto try_except_handler_3;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_11;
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
PyObject *tmp_assign_source_12;
tmp_assign_source_12 = (PyObject *)(((PyTypeObject *)outline_0_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_12);
Py_INCREF(tmp_assign_source_12);
assert(outline_0_var_classdict$ == NULL);
outline_0_var_classdict$ = tmp_assign_source_12;
}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_13;
PyObject *tmp_dict_key_2;
PyObject *tmp_dict_value_2;
tmp_dict_key_2 = const_str_plain___module__;
tmp_dict_value_2 = mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5;
tmp_assign_source_13 = MAKE_DICT_PRESIZED_UNICODE(tstate, 5);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___qualname__;
tmp_dict_value_2 = mod_consts.const_str_plain_Menu;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_2 = mod_consts.const_int_pos_7;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___init__;
CHECK_OBJECT(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
tmp_dict_value_2 = tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_2 = mod_consts.const_tuple_str_plain_title_str_plain_items_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
assert(outline_0_var_classdict$ == NULL);
outline_0_var_classdict$ = tmp_assign_source_13;
}
branch_end_1:;
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_9 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_9);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
CHECK_OBJECT(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
CHECK_OBJECT(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
Py_DECREF(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__ = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
CHECK_OBJECT(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
Py_DECREF(tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__);
tmp_Menu_1__locals_webview$menu$$$class__1_Menu_7_key___init__ = NULL;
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
CHECK_OBJECT(outline_0_var_classdict$);
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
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
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)mod_consts.const_str_plain_Menu, tmp_assign_source_9);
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
{
PyObject *tmp_outline_return_value_2;
{
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__class_decl_dict == NULL);
tmp_class_container$class_creation_2__class_decl_dict = tmp_assign_source_14;
}
{
PyObject *tmp_assign_source_15;
{
PyObject *tmp_assign_source_16;
PyObject *tmp_annotations_2;

tmp_annotations_2 = MAKE_FUNCTION_webview$menu$$$function__4___annotate__(tstate);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_16 = MAKE_FUNCTION_webview$menu$$$function__3___init__(tstate, tmp_annotations_2);

assert(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__ == NULL);
tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__ = tmp_assign_source_16;
}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_3;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_2;
PyObject *tmp_dict_key_3;
PyObject *tmp_dict_value_3;
PyObject *tmp_class_decl_dict_value_2;
PyObject *tmp_metaclass_args_2;
tmp_metaclass_value_2 = (PyObject *)&PyType_Type;
tmp_name_value_3 = mod_consts.const_str_plain_MenuAction;
tmp_bases_value_2 = const_tuple_empty;
tmp_dict_key_3 = const_str_plain___module__;
tmp_dict_value_3 = mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5;
tmp_dict_arg_value_2 = MAKE_DICT_PRESIZED_UNICODE(tstate, 5);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = const_str_plain___qualname__;
tmp_dict_value_3 = mod_consts.const_str_plain_MenuAction;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_3 = mod_consts.const_int_pos_18;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = const_str_plain___init__;
CHECK_OBJECT(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
tmp_dict_value_3 = tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_3 = mod_consts.const_tuple_str_plain_title_str_plain_function_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_decl_dict_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
tmp_metaclass_args_2 = MAKE_TUPLE3(tstate, tmp_name_value_3, tmp_bases_value_2, tmp_dict_arg_value_2);
tmp_assign_source_17 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_2, tmp_class_decl_dict_value_2);
CHECK_OBJECT(tmp_dict_arg_value_2);
Py_DECREF(tmp_dict_arg_value_2);
CHECK_OBJECT(tmp_metaclass_args_2);
Py_DECREF(tmp_metaclass_args_2);
if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 18;
    goto try_except_handler_6;
}
assert(outline_1_var___class__ == NULL);
outline_1_var___class__ = tmp_assign_source_17;
}
{
bool tmp_condition_result_2;
PyObject *tmp_type_check_cls_2;
CHECK_OBJECT(outline_1_var___class__);
tmp_type_check_cls_2 = outline_1_var___class__;
tmp_res = PyType_Check(tmp_type_check_cls_2);
tmp_condition_result_2 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_assign_source_18;
tmp_assign_source_18 = (PyObject *)(((PyTypeObject *)outline_1_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_18);
Py_INCREF(tmp_assign_source_18);
assert(outline_1_var_classdict$ == NULL);
outline_1_var_classdict$ = tmp_assign_source_18;
}
goto branch_end_2;
branch_no_2:;
{
PyObject *tmp_assign_source_19;
PyObject *tmp_dict_key_4;
PyObject *tmp_dict_value_4;
tmp_dict_key_4 = const_str_plain___module__;
tmp_dict_value_4 = mod_consts.const_str_digest_9423f094c60b1e2ce3896323210049c5;
tmp_assign_source_19 = MAKE_DICT_PRESIZED_UNICODE(tstate, 5);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_19, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = const_str_plain___qualname__;
tmp_dict_value_4 = mod_consts.const_str_plain_MenuAction;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_19, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_4 = mod_consts.const_int_pos_18;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_19, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = const_str_plain___init__;
CHECK_OBJECT(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
tmp_dict_value_4 = tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_19, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_4 = mod_consts.const_tuple_str_plain_title_str_plain_function_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_19, tmp_dict_key_4, tmp_dict_value_4);
assert(outline_1_var_classdict$ == NULL);
outline_1_var_classdict$ = tmp_assign_source_19;
}
branch_end_2:;
CHECK_OBJECT(outline_1_var___class__);
tmp_assign_source_15 = outline_1_var___class__;
Py_INCREF(tmp_assign_source_15);
goto try_return_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
CHECK_OBJECT(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
CHECK_OBJECT(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
Py_DECREF(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__ = NULL;
goto try_return_handler_5;
try_except_handler_6:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
CHECK_OBJECT(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
Py_DECREF(tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__);
tmp_MenuAction_1__locals_webview$menu$$$class__2_MenuAction_18_key___init__ = NULL;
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
CHECK_OBJECT(outline_1_var_classdict$);
Py_DECREF(outline_1_var_classdict$);
outline_1_var_classdict$ = NULL;
goto outline_result_4;
try_except_handler_5:;
exception_keeper_lineno_5 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_5;
exception_lineno_2 = exception_keeper_lineno_5;

goto outline_exception_2;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_2:;
exception_lineno = exception_lineno_2;
goto try_except_handler_4;
outline_result_4:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)mod_consts.const_str_plain_MenuAction, tmp_assign_source_15);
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
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto frame_exception_exit_1;
try_end_2:;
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
PyObject *tmp_assign_source_20;
tmp_assign_source_20 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_3__class_decl_dict == NULL);
tmp_class_container$class_creation_3__class_decl_dict = tmp_assign_source_20;
}
{
PyObject *tmp_assign_source_21;
{
PyObject *tmp_assign_source_22;
PyObject *tmp_metaclass_value_3;
PyObject *tmp_name_value_4;
PyObject *tmp_bases_value_3;
PyObject *tmp_dict_arg_value_3;
PyObject *tmp_class_decl_dict_value_3;
PyObject *tmp_metaclass_args_3;
tmp_metaclass_value_3 = (PyObject *)&PyType_Type;
tmp_name_value_4 = mod_consts.const_str_plain_MenuSeparator;
tmp_bases_value_3 = const_tuple_empty;
tmp_dict_arg_value_3 = DICT_COPY(tstate, mod_consts.const_dict_810d5efff0af5a6714dba62024d9c86d);
CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
tmp_class_decl_dict_value_3 = tmp_class_container$class_creation_3__class_decl_dict;
tmp_metaclass_args_3 = MAKE_TUPLE3(tstate, tmp_name_value_4, tmp_bases_value_3, tmp_dict_arg_value_3);
tmp_assign_source_22 = CALL_FUNCTION(tstate, tmp_metaclass_value_3, tmp_metaclass_args_3, tmp_class_decl_dict_value_3);
CHECK_OBJECT(tmp_dict_arg_value_3);
Py_DECREF(tmp_dict_arg_value_3);
CHECK_OBJECT(tmp_metaclass_args_3);
Py_DECREF(tmp_metaclass_args_3);
if (tmp_assign_source_22 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_3 = 26;
    goto try_except_handler_8;
}
assert(outline_2_var___class__ == NULL);
outline_2_var___class__ = tmp_assign_source_22;
}
CHECK_OBJECT(outline_2_var___class__);
tmp_assign_source_21 = outline_2_var___class__;
Py_INCREF(tmp_assign_source_21);
goto try_return_handler_8;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_8:;
CHECK_OBJECT(outline_2_var___class__);
CHECK_OBJECT(outline_2_var___class__);
Py_DECREF(outline_2_var___class__);
outline_2_var___class__ = NULL;
goto outline_result_6;
try_except_handler_8:;
exception_keeper_lineno_7 = exception_lineno_3;
exception_lineno_3 = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_7;
exception_lineno_3 = exception_keeper_lineno_7;

goto outline_exception_3;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_3:;
exception_lineno = exception_lineno_3;
goto try_except_handler_7;
outline_result_6:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)mod_consts.const_str_plain_MenuSeparator, tmp_assign_source_21);
}
goto try_end_3;
try_except_handler_7:;
exception_keeper_lineno_8 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_3__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_3__class_decl_dict);
tmp_class_container$class_creation_3__class_decl_dict = NULL;
exception_state = exception_keeper_name_8;
exception_lineno = exception_keeper_lineno_8;

goto frame_exception_exit_1;
try_end_3:;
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

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$menu, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$menu->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$menu, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$menu);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("webview.menu", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$menu.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$menu);
    }
#endif

    Py_INCREF(module_webview$menu);
    return module_webview$menu;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$menu, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$menu = NULL;

        module_set_published_value_webview$menu(NULL);
    }
#endif
    PGO_onModuleExit("webview.menu", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview;

static PyThreadState *module_owner_webview$menu = NULL;
static PyObject *module_value_webview$menu = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$menu(PyObject *module) {
    PyObject *old_value = module_value_webview$menu;

    Py_XINCREF(module);
    module_value_webview$menu = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$menu(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$menu;

    if (value == NULL && include_loaded) {
        value = module_webview$menu;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$menu(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$menu, &module_webview$menu, &module_owner_webview$menu, &module_value_webview$menu, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$menu = {
    "webview.menu", NULL, NULL, NULL, NULL, NULL, &entry_webview, module_code_webview$menu, module_import_webview$menu, &module_webview$menu, &module_owner_webview$menu, module_get_value_webview$menu, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
