/* Generated code for Python module 'webview$dom$event'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$event;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$dom$event(PyObject *module);
#endif

PyObject *module_webview$dom$event;
PyDictObject *moduledict_webview$dom$event;

static struct ModuleConstants {
PyObject * const_codeobj_07808a9e62674f2b9ae9c8ad9988c184;
PyObject * const_str_plain_event;
PyObject * const_str_plain__DOMEvent__element;
PyObject * const_str_plain__items;
PyObject * const_codeobj_597be24c5d1993ac3ddde99b2df8d9da;
PyObject * const_str_plain_append;
PyObject * const_str_plain_on;
PyObject * const_codeobj_1f6d611843624d7566b83ab4d4a3ef58;
PyObject * const_str_plain_remove;
PyObject * const_str_plain_off;
PyObject * const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27;
PyObject * const_codeobj_e18588c20fc62c11e59cb954a26b3db4;
PyObject * const_str_plain_warning;
PyObject * const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd;
PyObject * const_str_digest_34e585985ff27b91ed7421004f44ea4e;
PyObject * const_str_digest_4be763057805717ac23e481bed70efb0;
PyObject * const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_logging;
PyObject * const_str_plain_Any;
PyObject * const_str_plain_Callable;
PyObject * const_str_plain_typing_extensions;
PyObject * const_tuple_str_plain_Self_tuple;
PyObject * const_str_plain_Self;
PyObject * const_str_digest_ac87a2a5ae833fc125342dd3332bc910;
PyObject * const_tuple_str_plain_Element_tuple;
PyObject * const_str_plain_Element;
PyObject * const_str_plain_getLogger;
PyObject * const_str_plain_logger;
PyObject * const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b;
char const * const_blob_digest_26d74f7f5c8b8ca91c64ff38ea86397c;
PyObject * const_str_digest_4e0304fd643202ca9bcf927f25ed3165;
PyObject * const_str_digest_ce728d316935e9449ea7c4e4e92ee32b;
char const * const_blob_digest_bf9df16f5d85ffb237a6968398fffc54;
PyObject * const_str_plain___add__;
PyObject * const_str_digest_48d428fb8dd21763a8c60d3ced676000;
PyObject * const_str_plain___sub__;
PyObject * const_str_digest_0c04df852d08224916a4a9c08ed0ce55;
PyObject * const_str_plain___iadd__;
PyObject * const_str_digest_b57b6c5228d7863d13c2cdc25b663d84;
PyObject * const_str_plain___isub__;
PyObject * const_str_digest_8d8c55de160ef9daed1508881d3a402c;
PyObject * const_str_plain_DOMEvent;
PyObject * const_str_digest_7ad5186283f8aded5f29807c36a87c7b;
PyObject * const_str_plain___firstlineno__;
PyObject * const_int_pos_11;
PyObject * const_str_plain___static_attributes__;
PyObject * const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[49];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_dom_event_b4eba2734cddebaf2183ae8a1b4d4683_bin,
    module_webview_dom_event_b4eba2734cddebaf2183ae8a1b4d4683_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_dom_event_b4eba2734cddebaf2183ae8a1b4d4683_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.dom.event"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184", mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_event", mod_consts.const_str_plain_event);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_event);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEvent__element", mod_consts.const_str_plain__DOMEvent__element);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEvent__element);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__items", mod_consts.const_str_plain__items);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain__items);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da", mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_append", mod_consts.const_str_plain_append);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain_append);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_on", mod_consts.const_str_plain_on);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_on);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58", mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_remove", mod_consts.const_str_plain_remove);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_remove);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_off", mod_consts.const_str_plain_off);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_plain_off);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27", mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4", mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_warning", mod_consts.const_str_plain_warning);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_warning);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd", mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e", mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0", mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7", mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logging", mod_consts.const_str_plain_logging);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain_logging);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_Any);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_Callable);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_typing_extensions", mod_consts.const_str_plain_typing_extensions);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain_typing_extensions);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Self_tuple", mod_consts.const_tuple_str_plain_Self_tuple);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Self_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Self", mod_consts.const_str_plain_Self);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_Self);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910", mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Element_tuple", mod_consts.const_tuple_str_plain_Element_tuple);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Element_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Element", mod_consts.const_str_plain_Element);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_Element);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getLogger", mod_consts.const_str_plain_getLogger);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_getLogger);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logger", mod_consts.const_str_plain_logger);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_logger);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b", mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b);
mod_consts_hash[31] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[31], mod_consts.const_blob_digest_26d74f7f5c8b8ca91c64ff38ea86397c, 355);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165", mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b", mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b);
mod_consts_hash[34] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[34], mod_consts.const_blob_digest_bf9df16f5d85ffb237a6968398fffc54, 577);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___add__", mod_consts.const_str_plain___add__);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain___add__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000", mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___sub__", mod_consts.const_str_plain___sub__);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain___sub__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55", mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___iadd__", mod_consts.const_str_plain___iadd__);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain___iadd__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84", mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___isub__", mod_consts.const_str_plain___isub__);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain___isub__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c", mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DOMEvent", mod_consts.const_str_plain_DOMEvent);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_DOMEvent);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b", mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_11", mod_consts.const_int_pos_11);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_int_pos_11);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple", mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$dom$event(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184", mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184) && "mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_event", mod_consts.const_str_plain_event);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_event) && "mod_consts.const_str_plain_event");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__DOMEvent__element", mod_consts.const_str_plain__DOMEvent__element);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain__DOMEvent__element) && "mod_consts.const_str_plain__DOMEvent__element");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__items", mod_consts.const_str_plain__items);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain__items) && "mod_consts.const_str_plain__items");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da", mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da) && "mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_append", mod_consts.const_str_plain_append);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain_append) && "mod_consts.const_str_plain_append");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_on", mod_consts.const_str_plain_on);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_on) && "mod_consts.const_str_plain_on");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58", mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58) && "mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_remove", mod_consts.const_str_plain_remove);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_remove) && "mod_consts.const_str_plain_remove");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_off", mod_consts.const_str_plain_off);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_plain_off) && "mod_consts.const_str_plain_off");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27", mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27) && "mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4", mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4) && "mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_warning", mod_consts.const_str_plain_warning);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_warning) && "mod_consts.const_str_plain_warning");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd", mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd) && "mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e", mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e) && "mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0", mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0) && "mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7", mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7) && "mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logging", mod_consts.const_str_plain_logging);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain_logging) && "mod_consts.const_str_plain_logging");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_Any) && "mod_consts.const_str_plain_Any");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_Callable) && "mod_consts.const_str_plain_Callable");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_typing_extensions", mod_consts.const_str_plain_typing_extensions);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain_typing_extensions) && "mod_consts.const_str_plain_typing_extensions");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Self_tuple", mod_consts.const_tuple_str_plain_Self_tuple);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Self_tuple) && "mod_consts.const_tuple_str_plain_Self_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Self", mod_consts.const_str_plain_Self);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_Self) && "mod_consts.const_str_plain_Self");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910", mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910) && "mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Element_tuple", mod_consts.const_tuple_str_plain_Element_tuple);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Element_tuple) && "mod_consts.const_tuple_str_plain_Element_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Element", mod_consts.const_str_plain_Element);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_Element) && "mod_consts.const_str_plain_Element");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getLogger", mod_consts.const_str_plain_getLogger);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_getLogger) && "mod_consts.const_str_plain_getLogger");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logger", mod_consts.const_str_plain_logger);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_logger) && "mod_consts.const_str_plain_logger");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b", mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b) && "mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_26d74f7f5c8b8ca91c64ff38ea86397c, 355);
    assert(mod_consts_hash[31] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165", mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165) && "mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b", mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b) && "mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_bf9df16f5d85ffb237a6968398fffc54, 577);
    assert(mod_consts_hash[34] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___add__", mod_consts.const_str_plain___add__);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain___add__) && "mod_consts.const_str_plain___add__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000", mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000) && "mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___sub__", mod_consts.const_str_plain___sub__);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain___sub__) && "mod_consts.const_str_plain___sub__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55", mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55) && "mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___iadd__", mod_consts.const_str_plain___iadd__);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain___iadd__) && "mod_consts.const_str_plain___iadd__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84", mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84) && "mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___isub__", mod_consts.const_str_plain___isub__);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain___isub__) && "mod_consts.const_str_plain___isub__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c", mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c) && "mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_DOMEvent", mod_consts.const_str_plain_DOMEvent);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_DOMEvent) && "mod_consts.const_str_plain_DOMEvent");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b", mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b) && "mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_11", mod_consts.const_int_pos_11);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_int_pos_11) && "mod_consts.const_int_pos_11");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple", mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple) && "mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple");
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

static PyObject *module_var_accessor_webview$dom$event$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom$event->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$event$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$dom$event$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_webview$dom$event$logger(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom$event->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_logger);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_logger, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_logger);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_logger, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$event$logger$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$dom$event$logger(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_logger);
    }

    return result;
}

static PyObject *module_var_accessor_webview$dom$event$logging(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$dom$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$dom$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$dom$event->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_logging);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_logging, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_logging);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_logging, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$dom$event$logging$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$dom$event$logging(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_logging);
    }

    return result;
}


extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_oo;

extern char const * const type_description_ooo;

static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__10___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__1___init__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__3___add__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__5___sub__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__7___iadd__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__8___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__9___isub__(PyThreadState *tstate, PyObject *annotations);


struct webview$dom$event$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_event;
PyObject *par_element;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$event$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$event$$$function__1___init___locals local_vars_webview$dom$event$$$function__1___init__;
local_vars_webview$dom$event$$$function__1___init__.par_self = python_pars[0];
local_vars_webview$dom$event$$$function__1___init__.par_event = python_pars[1];
local_vars_webview$dom$event$$$function__1___init__.par_element = python_pars[2];
struct Nuitka_FrameObject *frame_frame_webview$dom$event$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$event$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$event$$$function__1___init__;

cache_claim_frame_frame_webview$dom$event$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$event$$$function__1___init__, &frame_frame_webview$dom$event$$$function__1___init__);

if (cache_claim_frame_frame_webview$dom$event$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$event$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__1___init__), NULL);
} else if (frame_frame_webview$dom$event$$$function__1___init__ == NULL) {
    frame_frame_webview$dom$event$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$event$$$function__1___init__, frame_frame_webview$dom$event$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$event$$$function__1___init__);
assert(Py_REFCNT(frame_frame_webview$dom$event$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_event);
tmp_ass_attr_value_1 = local_vars_webview$dom$event$$$function__1___init__.par_event;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$dom$event$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_event, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_element);
tmp_ass_attr_value_2 = local_vars_webview$dom$event$$$function__1___init__.par_element;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$dom$event$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain__DOMEvent__element, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_ass_attr_target_3;
tmp_ass_attr_value_3 = MAKE_LIST_EMPTY(tstate, 0);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_self);
tmp_ass_attr_target_3 = local_vars_webview$dom$event$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain__items, tmp_ass_attr_value_3);
CHECK_OBJECT(tmp_ass_attr_value_3);
Py_DECREF(tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$event$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$event$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$event$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$event$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$event$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$event$$$function__1___init__) = local_vars_webview$dom$event$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$event$$$function__1___init__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$event$$$function__1___init__);

assertFrameObject(frame_frame_webview$dom$event$$$function__1___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_event);
Py_DECREF(local_vars_webview$dom$event$$$function__1___init__.par_event);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_element);
Py_DECREF(local_vars_webview$dom$event$$$function__1___init__.par_element);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_event);
Py_DECREF(local_vars_webview$dom$event$$$function__1___init__.par_event);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__1___init__.par_element);
Py_DECREF(local_vars_webview$dom$event$$$function__1___init__.par_element);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$event$$$function__3___add___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$event$$$function__3___add__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$event$$$function__3___add___locals local_vars_webview$dom$event$$$function__3___add__;
local_vars_webview$dom$event$$$function__3___add__.par_self = python_pars[0];
local_vars_webview$dom$event$$$function__3___add__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$event$$$function__3___add__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$event$$$function__3___add__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$event$$$function__3___add__;

cache_claim_frame_frame_webview$dom$event$$$function__3___add__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$event$$$function__3___add__, &frame_frame_webview$dom$event$$$function__3___add__);

if (cache_claim_frame_frame_webview$dom$event$$$function__3___add__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$event$$$function__3___add__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__3___add__), NULL);
} else if (frame_frame_webview$dom$event$$$function__3___add__ == NULL) {
    frame_frame_webview$dom$event$$$function__3___add__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__3___add__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$event$$$function__3___add__, frame_frame_webview$dom$event$$$function__3___add__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$event$$$function__3___add__);
assert(Py_REFCNT(frame_frame_webview$dom$event$$$function__3___add__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_self);
tmp_expression_value_2 = local_vars_webview$dom$event$$$function__3___add__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_append);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_item);
tmp_args_element_value_1 = local_vars_webview$dom$event$$$function__3___add__.par_item;
frame_frame_webview$dom$event$$$function__3___add__->m_frame.f_lineno = 18;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_args_element_value_3;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_self);
tmp_expression_value_4 = local_vars_webview$dom$event$$$function__3___add__.par_self;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__DOMEvent__element);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_on);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_self);
tmp_expression_value_5 = local_vars_webview$dom$event$$$function__3___add__.par_self;
tmp_args_element_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_event);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 19;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_item);
tmp_args_element_value_3 = local_vars_webview$dom$event$$$function__3___add__.par_item;
frame_frame_webview$dom$event$$$function__3___add__->m_frame.f_lineno = 19;
{
    PyObject *call_args[] = {tmp_args_element_value_2, tmp_args_element_value_3};
    tmp_call_result_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$event$$$function__3___add__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$event$$$function__3___add__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$event$$$function__3___add__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$event$$$function__3___add__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$event$$$function__3___add___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$event$$$function__3___add__) = local_vars_webview$dom$event$$$function__3___add__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$event$$$function__3___add__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$event$$$function__3___add__);

assertFrameObject(frame_frame_webview$dom$event$$$function__3___add__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_self);
tmp_return_value = local_vars_webview$dom$event$$$function__3___add__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__3___add__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__3___add__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__3___add__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__3___add__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__3___add__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$event$$$function__5___sub___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$event$$$function__5___sub__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$event$$$function__5___sub___locals local_vars_webview$dom$event$$$function__5___sub__;
local_vars_webview$dom$event$$$function__5___sub__.par_self = python_pars[0];
local_vars_webview$dom$event$$$function__5___sub__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$event$$$function__5___sub__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$event$$$function__5___sub__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$event$$$function__5___sub__;

cache_claim_frame_frame_webview$dom$event$$$function__5___sub__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$event$$$function__5___sub__, &frame_frame_webview$dom$event$$$function__5___sub__);

if (cache_claim_frame_frame_webview$dom$event$$$function__5___sub__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$event$$$function__5___sub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__5___sub__), NULL);
} else if (frame_frame_webview$dom$event$$$function__5___sub__ == NULL) {
    frame_frame_webview$dom$event$$$function__5___sub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__5___sub__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$event$$$function__5___sub__, frame_frame_webview$dom$event$$$function__5___sub__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$event$$$function__5___sub__);
assert(Py_REFCNT(frame_frame_webview$dom$event$$$function__5___sub__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_self);
tmp_expression_value_2 = local_vars_webview$dom$event$$$function__5___sub__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_remove);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_item);
tmp_args_element_value_1 = local_vars_webview$dom$event$$$function__5___sub__.par_item;
frame_frame_webview$dom$event$$$function__5___sub__->m_frame.f_lineno = 23;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 23;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_args_element_value_3;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_self);
tmp_expression_value_4 = local_vars_webview$dom$event$$$function__5___sub__.par_self;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__DOMEvent__element);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_off);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_self);
tmp_expression_value_5 = local_vars_webview$dom$event$$$function__5___sub__.par_self;
tmp_args_element_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_event);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 24;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_item);
tmp_args_element_value_3 = local_vars_webview$dom$event$$$function__5___sub__.par_item;
frame_frame_webview$dom$event$$$function__5___sub__->m_frame.f_lineno = 24;
{
    PyObject *call_args[] = {tmp_args_element_value_2, tmp_args_element_value_3};
    tmp_call_result_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$event$$$function__5___sub__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$event$$$function__5___sub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$event$$$function__5___sub__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$event$$$function__5___sub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$event$$$function__5___sub___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$event$$$function__5___sub__) = local_vars_webview$dom$event$$$function__5___sub__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$event$$$function__5___sub__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$event$$$function__5___sub__);

assertFrameObject(frame_frame_webview$dom$event$$$function__5___sub__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_self);
tmp_return_value = local_vars_webview$dom$event$$$function__5___sub__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__5___sub__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__5___sub__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__5___sub__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__5___sub__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__5___sub__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$event$$$function__7___iadd___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$event$$$function__7___iadd__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$event$$$function__7___iadd___locals local_vars_webview$dom$event$$$function__7___iadd__;
local_vars_webview$dom$event$$$function__7___iadd__.par_self = python_pars[0];
local_vars_webview$dom$event$$$function__7___iadd__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$event$$$function__7___iadd__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$event$$$function__7___iadd__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$event$$$function__7___iadd__;

cache_claim_frame_frame_webview$dom$event$$$function__7___iadd__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$event$$$function__7___iadd__, &frame_frame_webview$dom$event$$$function__7___iadd__);

if (cache_claim_frame_frame_webview$dom$event$$$function__7___iadd__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$event$$$function__7___iadd__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__7___iadd__), NULL);
} else if (frame_frame_webview$dom$event$$$function__7___iadd__ == NULL) {
    frame_frame_webview$dom$event$$$function__7___iadd__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__7___iadd__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$event$$$function__7___iadd__, frame_frame_webview$dom$event$$$function__7___iadd__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$event$$$function__7___iadd__);
assert(Py_REFCNT(frame_frame_webview$dom$event$$$function__7___iadd__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
tmp_expression_value_2 = local_vars_webview$dom$event$$$function__7___iadd__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 28;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_append);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 28;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_item);
tmp_args_element_value_1 = local_vars_webview$dom$event$$$function__7___iadd__.par_item;
frame_frame_webview$dom$event$$$function__7___iadd__->m_frame.f_lineno = 28;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 28;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_args_element_value_3;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
tmp_expression_value_4 = local_vars_webview$dom$event$$$function__7___iadd__.par_self;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__DOMEvent__element);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 29;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_on);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 29;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
tmp_expression_value_5 = local_vars_webview$dom$event$$$function__7___iadd__.par_self;
tmp_args_element_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_event);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 29;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_item);
tmp_args_element_value_3 = local_vars_webview$dom$event$$$function__7___iadd__.par_item;
frame_frame_webview$dom$event$$$function__7___iadd__->m_frame.f_lineno = 29;
{
    PyObject *call_args[] = {tmp_args_element_value_2, tmp_args_element_value_3};
    tmp_call_result_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 29;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$event$$$function__7___iadd__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$event$$$function__7___iadd__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$event$$$function__7___iadd__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$event$$$function__7___iadd__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$event$$$function__7___iadd___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$event$$$function__7___iadd__) = local_vars_webview$dom$event$$$function__7___iadd__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$event$$$function__7___iadd__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$event$$$function__7___iadd__);

assertFrameObject(frame_frame_webview$dom$event$$$function__7___iadd__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
tmp_return_value = local_vars_webview$dom$event$$$function__7___iadd__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__7___iadd__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__7___iadd__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__7___iadd__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__7___iadd__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$dom$event$$$function__9___isub___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$dom$event$$$function__9___isub__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$dom$event$$$function__9___isub___locals local_vars_webview$dom$event$$$function__9___isub__;
local_vars_webview$dom$event$$$function__9___isub__.par_self = python_pars[0];
local_vars_webview$dom$event$$$function__9___isub__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$dom$event$$$function__9___isub__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$dom$event$$$function__9___isub__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$dom$event$$$function__9___isub__;

cache_claim_frame_frame_webview$dom$event$$$function__9___isub__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$dom$event$$$function__9___isub__, &frame_frame_webview$dom$event$$$function__9___isub__);

if (cache_claim_frame_frame_webview$dom$event$$$function__9___isub__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$dom$event$$$function__9___isub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__9___isub__), NULL);
} else if (frame_frame_webview$dom$event$$$function__9___isub__ == NULL) {
    frame_frame_webview$dom$event$$$function__9___isub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4, module_filename_obj), module_webview$dom$event, sizeof(local_vars_webview$dom$event$$$function__9___isub__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$dom$event$$$function__9___isub__, frame_frame_webview$dom$event$$$function__9___isub__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$event$$$function__9___isub__);
assert(Py_REFCNT(frame_frame_webview$dom$event$$$function__9___isub__) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_item);
tmp_cmp_expr_left_1 = local_vars_webview$dom$event$$$function__9___isub__.par_item;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
tmp_expression_value_1 = local_vars_webview$dom$event$$$function__9___isub__.par_self;
tmp_cmp_expr_right_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__items);
if (tmp_cmp_expr_right_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 33;
    goto frame_exception_exit_1;
}
tmp_res = PySequence_Contains(tmp_cmp_expr_right_1, tmp_cmp_expr_left_1);
CHECK_OBJECT(tmp_cmp_expr_right_1);
Py_DECREF(tmp_cmp_expr_right_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 33;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = (tmp_res == 1) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
tmp_expression_value_3 = local_vars_webview$dom$event$$$function__9___isub__.par_self;
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain__items);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_remove);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_item);
tmp_args_element_value_1 = local_vars_webview$dom$event$$$function__9___isub__.par_item;
frame_frame_webview$dom$event$$$function__9___isub__->m_frame.f_lineno = 34;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_expression_value_6;
PyObject *tmp_args_element_value_3;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
tmp_expression_value_5 = local_vars_webview$dom$event$$$function__9___isub__.par_self;
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__DOMEvent__element);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 35;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_off);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 35;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
tmp_expression_value_6 = local_vars_webview$dom$event$$$function__9___isub__.par_self;
tmp_args_element_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_event);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_2);

exception_lineno = 35;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_item);
tmp_args_element_value_3 = local_vars_webview$dom$event$$$function__9___isub__.par_item;
frame_frame_webview$dom$event$$$function__9___isub__->m_frame.f_lineno = 35;
{
    PyObject *call_args[] = {tmp_args_element_value_2, tmp_args_element_value_3};
    tmp_call_result_2 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 35;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_7;
PyObject *tmp_call_result_3;
PyObject *tmp_args_element_value_4;
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_expression_value_7 = module_var_accessor_webview$dom$event$logger$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 37;
    goto frame_exception_exit_1;
}
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain_warning);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
tmp_tuple_element_1 = mod_consts.const_str_digest_d9b20d4f8a4cb6a38c73fdbde5813edd;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_format_value_1;
PyObject *tmp_format_spec_1;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_item);
tmp_format_value_1 = local_vars_webview$dom$event$$$function__9___isub__.par_item;
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_34e585985ff27b91ed7421004f44ea4e;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_called_value_3);
Py_DECREF(tmp_string_concat_values_1);
goto frame_exception_exit_1;
}
tmp_args_element_value_4 = PyUnicode_Join(const_str_empty, tmp_string_concat_values_1);
CHECK_OBJECT(tmp_string_concat_values_1);
Py_DECREF(tmp_string_concat_values_1);
assert(!(tmp_args_element_value_4 == NULL));
frame_frame_webview$dom$event$$$function__9___isub__->m_frame.f_lineno = 37;
tmp_call_result_3 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_4);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_4);
Py_DECREF(tmp_args_element_value_4);
if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 37;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$dom$event$$$function__9___isub__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$event$$$function__9___isub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$event$$$function__9___isub__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$event$$$function__9___isub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$dom$event$$$function__9___isub___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$dom$event$$$function__9___isub__) = local_vars_webview$dom$event$$$function__9___isub__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$dom$event$$$function__9___isub__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$dom$event$$$function__9___isub__);

assertFrameObject(frame_frame_webview$dom$event$$$function__9___isub__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
tmp_return_value = local_vars_webview$dom$event$$$function__9___isub__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__9___isub__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__9___isub__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_self);
Py_DECREF(local_vars_webview$dom$event$$$function__9___isub__.par_self);
CHECK_OBJECT(local_vars_webview$dom$event$$$function__9___isub__.par_item);
Py_DECREF(local_vars_webview$dom$event$$$function__9___isub__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__10___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_bf9df16f5d85ffb237a6968398fffc54,
        577);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 32);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$dom$event, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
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



static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__1___init__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$event$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_ce728d316935e9449ea7c4e4e92ee32b,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_07808a9e62674f2b9ae9c8ad9988c184, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$dom$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_26d74f7f5c8b8ca91c64ff38ea86397c,
        355);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 12);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$dom$event, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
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



static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__3___add__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$event$$$function__3___add__,
        mod_consts.const_str_plain___add__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_48d428fb8dd21763a8c60d3ced676000,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_597be24c5d1993ac3ddde99b2df8d9da, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$dom$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_bf9df16f5d85ffb237a6968398fffc54,
        577);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 17);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$dom$event, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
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



static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__5___sub__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$event$$$function__5___sub__,
        mod_consts.const_str_plain___sub__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_0c04df852d08224916a4a9c08ed0ce55,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1f6d611843624d7566b83ab4d4a3ef58, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$dom$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_bf9df16f5d85ffb237a6968398fffc54,
        577);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 22);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$dom$event, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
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



static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__7___iadd__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$event$$$function__7___iadd__,
        mod_consts.const_str_plain___iadd__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_b57b6c5228d7863d13c2cdc25b663d84,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_aa6775a8dbf9ab5727b366fca6c0bd27, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$dom$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__8___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_bf9df16f5d85ffb237a6968398fffc54,
        577);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 27);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$dom$event, mod_consts.const_str_digest_4e0304fd643202ca9bcf927f25ed3165);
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



static PyObject *MAKE_FUNCTION_webview$dom$event$$$function__9___isub__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$dom$event$$$function__9___isub__,
        mod_consts.const_str_plain___isub__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_8d8c55de160ef9daed1508881d3a402c,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e18588c20fc62c11e59cb954a26b3db4, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$dom$event,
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

static function_impl_code const function_table_webview$dom$event[] = {
impl_webview$dom$event$$$function__1___init__,
impl_webview$dom$event$$$function__3___add__,
impl_webview$dom$event$$$function__5___sub__,
impl_webview$dom$event$$$function__7___iadd__,
impl_webview$dom$event$$$function__9___isub__,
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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$dom$event);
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
        module_webview$dom$event,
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
        function_table_webview$dom$event,
        sizeof(function_table_webview$dom$event) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.dom.event";
#endif

static PyObject *module_code_webview$dom$event(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.dom.event");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$dom$event == module;

    if (module_state_was_set == false && module_webview$dom$event != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$dom$event);
    }
#endif

    module_webview$dom$event = module;
    moduledict_webview$dom$event = MODULE_DICT(module_webview$dom$event);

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
                "webview.dom.event",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$dom$event = NULL;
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
        PRINT_STRING("webview$dom$event: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$dom$event: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$dom$event: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$dom$event(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$dom$event.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$dom$event, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$dom$event,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$dom$event,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$dom$event,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$dom$event,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$dom$event);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$dom$event);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$dom$event);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyCellObject *outline_0_var_classdict$ = NULL;
PyObject *tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__ = NULL;
PyObject *tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__ = NULL;
PyObject *tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__ = NULL;
PyObject *tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__ = NULL;
PyObject *tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__ = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_import_from_1__module = NULL;
struct Nuitka_FrameObject *frame_frame_webview$dom$event;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$dom$event = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_adf536149abdf34020dbc08fbbcd74b7, module_filename_obj), module_webview$dom$event);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$dom$event);
assert(Py_REFCNT(frame_frame_webview$dom$event) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$dom$event$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$dom$event$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_logging;
tmp_globals_arg_value_1 = (PyObject *)moduledict_webview$dom$event;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_webview$dom$event->m_frame.f_lineno = 1;
tmp_assign_source_5 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_assign_source_6 == NULL));
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_6;
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_1;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_1 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_webview$dom$event,
        mod_consts.const_str_plain_Any,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Any);
}

if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Any, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_import_name_from_2;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_2 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_8 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_webview$dom$event,
        mod_consts.const_str_plain_Callable,
        const_int_0
    );
} else {
    tmp_assign_source_8 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Callable);
}

if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Callable, tmp_assign_source_8);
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
PyObject *tmp_assign_source_9;
PyObject *tmp_import_name_from_3;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_typing_extensions;
tmp_globals_arg_value_2 = (PyObject *)moduledict_webview$dom$event;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_Self_tuple;
tmp_level_value_2 = const_int_0;
frame_frame_webview$dom$event->m_frame.f_lineno = 4;
tmp_import_name_from_3 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_9 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_webview$dom$event,
        mod_consts.const_str_plain_Self,
        const_int_0
    );
} else {
    tmp_assign_source_9 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_Self);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_9 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Self, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_import_name_from_4;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_digest_ac87a2a5ae833fc125342dd3332bc910;
tmp_globals_arg_value_3 = (PyObject *)moduledict_webview$dom$event;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = mod_consts.const_tuple_str_plain_Element_tuple;
tmp_level_value_3 = const_int_0;
frame_frame_webview$dom$event->m_frame.f_lineno = 6;
tmp_import_name_from_4 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_import_name_from_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_4)) {
    tmp_assign_source_10 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_4,
        (PyObject *)moduledict_webview$dom$event,
        mod_consts.const_str_plain_Element,
        const_int_0
    );
} else {
    tmp_assign_source_10 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_4, mod_consts.const_str_plain_Element);
}

CHECK_OBJECT(tmp_import_name_from_4);
Py_DECREF(tmp_import_name_from_4);
if (tmp_assign_source_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Element, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
tmp_expression_value_1 = module_var_accessor_webview$dom$event$logging$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 8;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_getLogger);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4be763057805717ac23e481bed70efb0);
assert(!(tmp_args_element_value_1 == NULL));
frame_frame_webview$dom$event->m_frame.f_lineno = 8;
tmp_assign_source_11 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger, tmp_assign_source_11);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_12;
tmp_assign_source_12 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_12;
}
{
PyObject *tmp_assign_source_13;
outline_0_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = DICT_COPY(tstate, mod_consts.const_dict_706ae4bcb7b3b6fe51256b5fd6796c0b);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_14);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_annotations_1 = MAKE_FUNCTION_webview$dom$event$$$function__2___annotate__(tstate, tmp_closure_1);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_15 = MAKE_FUNCTION_webview$dom$event$$$function__1___init__(tstate, tmp_annotations_1);

assert(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__ == NULL);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__ = tmp_assign_source_15;
}
{
PyObject *tmp_assign_source_16;
PyObject *tmp_annotations_2;
struct Nuitka_CellObject *tmp_closure_2[1];
tmp_closure_2[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_2[0]);
tmp_annotations_2 = MAKE_FUNCTION_webview$dom$event$$$function__4___annotate__(tstate, tmp_closure_2);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_16 = MAKE_FUNCTION_webview$dom$event$$$function__3___add__(tstate, tmp_annotations_2);

assert(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__ == NULL);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__ = tmp_assign_source_16;
}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_annotations_3;
struct Nuitka_CellObject *tmp_closure_3[1];
tmp_closure_3[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_3[0]);
tmp_annotations_3 = MAKE_FUNCTION_webview$dom$event$$$function__6___annotate__(tstate, tmp_closure_3);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_17 = MAKE_FUNCTION_webview$dom$event$$$function__5___sub__(tstate, tmp_annotations_3);

assert(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__ == NULL);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__ = tmp_assign_source_17;
}
{
PyObject *tmp_assign_source_18;
PyObject *tmp_annotations_4;
struct Nuitka_CellObject *tmp_closure_4[1];
tmp_closure_4[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_4[0]);
tmp_annotations_4 = MAKE_FUNCTION_webview$dom$event$$$function__8___annotate__(tstate, tmp_closure_4);

assert(tmp_annotations_4 != NULL);

tmp_assign_source_18 = MAKE_FUNCTION_webview$dom$event$$$function__7___iadd__(tstate, tmp_annotations_4);

assert(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__ == NULL);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__ = tmp_assign_source_18;
}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_annotations_5;
struct Nuitka_CellObject *tmp_closure_5[1];
tmp_closure_5[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_5[0]);
tmp_annotations_5 = MAKE_FUNCTION_webview$dom$event$$$function__10___annotate__(tstate, tmp_closure_5);

assert(tmp_annotations_5 != NULL);

tmp_assign_source_19 = MAKE_FUNCTION_webview$dom$event$$$function__9___isub__(tstate, tmp_annotations_5);

assert(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__ == NULL);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__ = tmp_assign_source_19;
}
{
PyObject *tmp_assign_source_20;
PyObject *tmp_metaclass_value_1;
PyObject *tmp_name_value_4;
PyObject *tmp_bases_value_1;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
tmp_name_value_4 = mod_consts.const_str_plain_DOMEvent;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b;
tmp_dict_arg_value_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 9);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_DOMEvent;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = mod_consts.const_int_pos_11;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___init__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
tmp_dict_value_1 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___add__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
tmp_dict_value_1 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___sub__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
tmp_dict_value_1 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___iadd__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
tmp_dict_value_1 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___isub__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
tmp_dict_value_1 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_4, tmp_bases_value_1, tmp_dict_arg_value_1);
tmp_assign_source_20 = CALL_FUNCTION(tstate, tmp_metaclass_value_1, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_dict_arg_value_1);
Py_DECREF(tmp_dict_arg_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_20 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 11;
    goto try_except_handler_4;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_20;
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
PyObject *tmp_assign_source_21;
tmp_assign_source_21 = (PyObject *)(((PyTypeObject *)outline_0_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_21);
Py_INCREF(tmp_assign_source_21);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_21);
    Py_XDECREF(old);
}

}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_22;
PyObject *tmp_dict_key_2;
PyObject *tmp_dict_value_2;
tmp_dict_key_2 = const_str_plain___module__;
tmp_dict_value_2 = mod_consts.const_str_digest_7ad5186283f8aded5f29807c36a87c7b;
tmp_assign_source_22 = MAKE_DICT_PRESIZED_UNICODE(tstate, 9);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___qualname__;
tmp_dict_value_2 = mod_consts.const_str_plain_DOMEvent;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_2 = mod_consts.const_int_pos_11;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___init__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
tmp_dict_value_2 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___add__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
tmp_dict_value_2 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___sub__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
tmp_dict_value_2 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___iadd__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
tmp_dict_value_2 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___isub__;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
tmp_dict_value_2 = tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_2 = mod_consts.const_tuple_str_plain_event_str_plain___element_str_plain__items_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_22, tmp_dict_key_2, tmp_dict_value_2);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_22);
    Py_XDECREF(old);
}

}
branch_end_1:;
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_13 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_13);
goto try_return_handler_4;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_4:;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__ = NULL;
goto try_return_handler_3;
try_except_handler_4:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___init__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___add__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___sub__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___iadd__ = NULL;
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
CHECK_OBJECT(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
Py_DECREF(tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__);
tmp_DOMEvent_1__locals_webview$dom$event$$$class__1_DOMEvent_11_key___isub__ = NULL;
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
UPDATE_STRING_DICT1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)mod_consts.const_str_plain_DOMEvent, tmp_assign_source_13);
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
exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto frame_exception_exit_1;
try_end_2:;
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
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$dom$event, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$dom$event->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$dom$event, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$dom$event);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("webview.dom.event", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$dom$event.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$dom$event);
    }
#endif

    Py_INCREF(module_webview$dom$event);
    return module_webview$dom$event;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$dom$event, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$dom$event = NULL;

        module_set_published_value_webview$dom$event(NULL);
    }
#endif
    PGO_onModuleExit("webview.dom.event", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom;

static PyThreadState *module_owner_webview$dom$event = NULL;
static PyObject *module_value_webview$dom$event = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$dom$event(PyObject *module) {
    PyObject *old_value = module_value_webview$dom$event;

    Py_XINCREF(module);
    module_value_webview$dom$event = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$dom$event(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$dom$event;

    if (value == NULL && include_loaded) {
        value = module_webview$dom$event;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$dom$event(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$dom$event, &module_webview$dom$event, &module_owner_webview$dom$event, &module_value_webview$dom$event, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$dom$event = {
    "webview.dom.event", NULL, NULL, NULL, NULL, NULL, &entry_webview$dom, module_code_webview$dom$event, module_import_webview$dom$event, &module_webview$dom$event, &module_owner_webview$dom$event, module_get_value_webview$dom$event, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
