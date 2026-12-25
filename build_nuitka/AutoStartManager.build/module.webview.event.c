/* Generated code for Python module 'webview$event'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$event;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$event(PyObject *module);
#endif

PyObject *module_webview$event;
PyDictObject *moduledict_webview$event;

static struct ModuleConstants {
PyObject * const_codeobj_6c7c6327cc3d39e01402a952c4444f6c;
PyObject * const_str_plain__items;
PyObject * const_str_plain__should_lock;
PyObject * const_str_plain_Event;
PyObject * const_str_plain__event;
PyObject * const_str_plain__window;
PyObject * const_str_plain_execute;
PyObject * const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc;
PyObject * const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2;
PyObject * const_codeobj_720925e99ad73d6f261d197928d25f1f;
PyObject * const_str_plain_Thread;
PyObject * const_tuple_str_plain_target_tuple;
PyObject * const_str_plain_start;
PyObject * const_str_plain_set;
PyObject * const_str_plain_signature;
PyObject * const_str_plain_parameters;
PyObject * const_str_plain_values;
PyObject * const_str_plain_window;
PyObject * const_str_plain_add;
PyObject * const_str_plain_exception;
PyObject * const_codeobj_7b43701cd156f9a61d5a5527b76703ca;
PyObject * const_str_plain_is_set;
PyObject * const_codeobj_d9d4561924d8f8e7d18b138c6b25d916;
PyObject * const_str_plain_wait;
PyObject * const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a;
PyObject * const_str_plain_clear;
PyObject * const_codeobj_003433ab3f443f0145199a6b48899616;
PyObject * const_str_plain_append;
PyObject * const_codeobj_50517661af90c4e0df0804390ecd7154;
PyObject * const_str_plain_remove;
PyObject * const_codeobj_7d91de9a00613ead4440da96f7787e16;
PyObject * const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38;
PyObject * const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068;
PyObject * const_str_digest_126569f8759fbed124401e14bdd45c2b;
PyObject * const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_annotations;
PyObject * const_str_plain_logging;
PyObject * const_str_plain_threading;
PyObject * const_str_plain_TYPE_CHECKING;
PyObject * const_str_plain_Any;
PyObject * const_str_plain_Callable;
PyObject * const_str_plain_typing_extensions;
PyObject * const_tuple_str_plain_Self_tuple;
PyObject * const_str_plain_Self;
PyObject * const_str_plain_getLogger;
PyObject * const_tuple_str_plain_pywebview_tuple;
PyObject * const_str_plain_logger;
PyObject * const_str_plain_EventContainer;
PyObject * const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a;
PyObject * const_tuple_false_tuple;
char const * const_blob_digest_159293114198eb2b84b4a504f9fa6b93;
PyObject * const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85;
PyObject * const_str_digest_da254b646d8336648c31c6ae7fd1b430;
char const * const_blob_digest_2f7903db7bdcdcecd667d558231cbe9f;
PyObject * const_str_digest_71658d2663b4c06ee8a1c1baaad90826;
char const * const_blob_digest_49ddf268df9f0e1c96e858207ce63e29;
PyObject * const_str_digest_1af5b3e8f46087b10221a532bfaa98e4;
PyObject * const_tuple_none_tuple;
char const * const_blob_digest_77b4f7d3e45e4950557f47d3e73c815b;
PyObject * const_str_digest_e3ed91dbacab4f108b7b65e395ad9667;
char const * const_blob_digest_dd7651bf6a1d069663103ce53cfb28fc;
PyObject * const_str_digest_d9748d065edc08b52e7009764075f124;
char const * const_blob_digest_8dbac2367d13b19487a878fb21240e3f;
PyObject * const_str_plain___add__;
PyObject * const_str_digest_578e98b3682b33e7340a79f32bd21591;
PyObject * const_str_plain___sub__;
PyObject * const_str_digest_a4feb85f1beae6432aa8af8a103cee43;
PyObject * const_str_plain___iadd__;
PyObject * const_str_digest_e6fa970d1db828778444a31e1b8110cd;
PyObject * const_str_plain___isub__;
PyObject * const_str_digest_73afb70a3bee768c5b18f1efad807559;
char const * const_blob_digest_e633eb349a0a6bacf53eba2cf36fde49;
PyObject * const_str_plain___len__;
PyObject * const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5;
PyObject * const_str_digest_b09d5725d53ace47802f7a015543c7d3;
PyObject * const_str_plain___firstlineno__;
PyObject * const_int_pos_29;
PyObject * const_str_plain___static_attributes__;
PyObject * const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[81];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_event_e3e689f2d6875c47a0e6e7ca196f5338_bin,
    module_webview_event_e3e689f2d6875c47a0e6e7ca196f5338_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_event_e3e689f2d6875c47a0e6e7ca196f5338_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.event"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c", mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__items", mod_consts.const_str_plain__items);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain__items);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__should_lock", mod_consts.const_str_plain__should_lock);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain__should_lock);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Event", mod_consts.const_str_plain_Event);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_Event);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__event", mod_consts.const_str_plain__event);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain__event);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__window", mod_consts.const_str_plain__window);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain__window);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_execute", mod_consts.const_str_plain_execute);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain_execute);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc", mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2", mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f", mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Thread", mod_consts.const_str_plain_Thread);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_Thread);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_target_tuple", mod_consts.const_tuple_str_plain_target_tuple);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_target_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_start", mod_consts.const_str_plain_start);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_start);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_set", mod_consts.const_str_plain_set);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_set);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_signature", mod_consts.const_str_plain_signature);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_signature);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_parameters", mod_consts.const_str_plain_parameters);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain_parameters);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_values", mod_consts.const_str_plain_values);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_values);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_window", mod_consts.const_str_plain_window);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_window);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_add", mod_consts.const_str_plain_add);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_plain_add);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_exception", mod_consts.const_str_plain_exception);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_plain_exception);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca", mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_set", mod_consts.const_str_plain_is_set);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_is_set);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916", mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_wait", mod_consts.const_str_plain_wait);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_plain_wait);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a", mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_clear", mod_consts.const_str_plain_clear);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_clear);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616", mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_append", mod_consts.const_str_plain_append);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_append);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154", mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_remove", mod_consts.const_str_plain_remove);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain_remove);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16", mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38", mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068", mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b", mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209", mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_annotations", mod_consts.const_str_plain_annotations);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_plain_annotations);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logging", mod_consts.const_str_plain_logging);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_str_plain_logging);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_threading", mod_consts.const_str_plain_threading);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_threading);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TYPE_CHECKING", mod_consts.const_str_plain_TYPE_CHECKING);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_TYPE_CHECKING);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain_Any);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_Callable);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_typing_extensions", mod_consts.const_str_plain_typing_extensions);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain_typing_extensions);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Self_tuple", mod_consts.const_tuple_str_plain_Self_tuple);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Self_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Self", mod_consts.const_str_plain_Self);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain_Self);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getLogger", mod_consts.const_str_plain_getLogger);
mod_consts_hash[46] = DEEP_HASH(tstate, mod_consts.const_str_plain_getLogger);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_pywebview_tuple", mod_consts.const_tuple_str_plain_pywebview_tuple);
mod_consts_hash[47] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_pywebview_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logger", mod_consts.const_str_plain_logger);
mod_consts_hash[48] = DEEP_HASH(tstate, mod_consts.const_str_plain_logger);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_EventContainer", mod_consts.const_str_plain_EventContainer);
mod_consts_hash[49] = DEEP_HASH(tstate, mod_consts.const_str_plain_EventContainer);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a", mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a);
mod_consts_hash[50] = DEEP_HASH(tstate, mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_false_tuple", mod_consts.const_tuple_false_tuple);
mod_consts_hash[51] = DEEP_HASH(tstate, mod_consts.const_tuple_false_tuple);
mod_consts_hash[52] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[52], mod_consts.const_blob_digest_159293114198eb2b84b4a504f9fa6b93, 223);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85", mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
mod_consts_hash[53] = DEEP_HASH(tstate, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430", mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430);
mod_consts_hash[54] = DEEP_HASH(tstate, mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430);
mod_consts_hash[55] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[55], mod_consts.const_blob_digest_2f7903db7bdcdcecd667d558231cbe9f, 231);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826", mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826);
mod_consts_hash[56] = DEEP_HASH(tstate, mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826);
mod_consts_hash[57] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[57], mod_consts.const_blob_digest_49ddf268df9f0e1c96e858207ce63e29, 196);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4", mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4);
mod_consts_hash[58] = DEEP_HASH(tstate, mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
mod_consts_hash[59] = DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple);
mod_consts_hash[60] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[60], mod_consts.const_blob_digest_77b4f7d3e45e4950557f47d3e73c815b, 227);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667", mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667);
mod_consts_hash[61] = DEEP_HASH(tstate, mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667);
mod_consts_hash[62] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[62], mod_consts.const_blob_digest_dd7651bf6a1d069663103ce53cfb28fc, 196);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124", mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124);
mod_consts_hash[63] = DEEP_HASH(tstate, mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124);
mod_consts_hash[64] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[64], mod_consts.const_blob_digest_8dbac2367d13b19487a878fb21240e3f, 231);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___add__", mod_consts.const_str_plain___add__);
mod_consts_hash[65] = DEEP_HASH(tstate, mod_consts.const_str_plain___add__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591", mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591);
mod_consts_hash[66] = DEEP_HASH(tstate, mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___sub__", mod_consts.const_str_plain___sub__);
mod_consts_hash[67] = DEEP_HASH(tstate, mod_consts.const_str_plain___sub__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43", mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43);
mod_consts_hash[68] = DEEP_HASH(tstate, mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___iadd__", mod_consts.const_str_plain___iadd__);
mod_consts_hash[69] = DEEP_HASH(tstate, mod_consts.const_str_plain___iadd__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd", mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd);
mod_consts_hash[70] = DEEP_HASH(tstate, mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___isub__", mod_consts.const_str_plain___isub__);
mod_consts_hash[71] = DEEP_HASH(tstate, mod_consts.const_str_plain___isub__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559", mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559);
mod_consts_hash[72] = DEEP_HASH(tstate, mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559);
mod_consts_hash[73] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[73], mod_consts.const_blob_digest_e633eb349a0a6bacf53eba2cf36fde49, 195);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___len__", mod_consts.const_str_plain___len__);
mod_consts_hash[74] = DEEP_HASH(tstate, mod_consts.const_str_plain___len__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5", mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5);
mod_consts_hash[75] = DEEP_HASH(tstate, mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3", mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3);
mod_consts_hash[76] = DEEP_HASH(tstate, mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[77] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_29", mod_consts.const_int_pos_29);
mod_consts_hash[78] = DEEP_HASH(tstate, mod_consts.const_int_pos_29);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[79] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple", mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple);
mod_consts_hash[80] = DEEP_HASH(tstate, mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$event(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c", mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c) && "mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__items", mod_consts.const_str_plain__items);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain__items) && "mod_consts.const_str_plain__items");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__should_lock", mod_consts.const_str_plain__should_lock);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain__should_lock) && "mod_consts.const_str_plain__should_lock");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Event", mod_consts.const_str_plain_Event);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_Event) && "mod_consts.const_str_plain_Event");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__event", mod_consts.const_str_plain__event);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain__event) && "mod_consts.const_str_plain__event");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__window", mod_consts.const_str_plain__window);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain__window) && "mod_consts.const_str_plain__window");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_execute", mod_consts.const_str_plain_execute);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain_execute) && "mod_consts.const_str_plain_execute");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc", mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc) && "mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2", mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2) && "mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f", mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f) && "mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Thread", mod_consts.const_str_plain_Thread);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_Thread) && "mod_consts.const_str_plain_Thread");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_target_tuple", mod_consts.const_tuple_str_plain_target_tuple);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_target_tuple) && "mod_consts.const_tuple_str_plain_target_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_start", mod_consts.const_str_plain_start);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_start) && "mod_consts.const_str_plain_start");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_set", mod_consts.const_str_plain_set);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_set) && "mod_consts.const_str_plain_set");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_signature", mod_consts.const_str_plain_signature);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_signature) && "mod_consts.const_str_plain_signature");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_parameters", mod_consts.const_str_plain_parameters);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain_parameters) && "mod_consts.const_str_plain_parameters");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_values", mod_consts.const_str_plain_values);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_values) && "mod_consts.const_str_plain_values");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_window", mod_consts.const_str_plain_window);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_window) && "mod_consts.const_str_plain_window");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_add", mod_consts.const_str_plain_add);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_plain_add) && "mod_consts.const_str_plain_add");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_exception", mod_consts.const_str_plain_exception);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_plain_exception) && "mod_consts.const_str_plain_exception");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca", mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca) && "mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_is_set", mod_consts.const_str_plain_is_set);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_is_set) && "mod_consts.const_str_plain_is_set");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916", mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916) && "mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_wait", mod_consts.const_str_plain_wait);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_plain_wait) && "mod_consts.const_str_plain_wait");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a", mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a) && "mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_clear", mod_consts.const_str_plain_clear);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_clear) && "mod_consts.const_str_plain_clear");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616", mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616) && "mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_append", mod_consts.const_str_plain_append);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_append) && "mod_consts.const_str_plain_append");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154", mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154) && "mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_remove", mod_consts.const_str_plain_remove);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain_remove) && "mod_consts.const_str_plain_remove");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16", mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16) && "mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38", mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38) && "mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068", mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068) && "mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b", mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b) && "mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209", mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209) && "mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_annotations", mod_consts.const_str_plain_annotations);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_plain_annotations) && "mod_consts.const_str_plain_annotations");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logging", mod_consts.const_str_plain_logging);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_str_plain_logging) && "mod_consts.const_str_plain_logging");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_threading", mod_consts.const_str_plain_threading);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_threading) && "mod_consts.const_str_plain_threading");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_TYPE_CHECKING", mod_consts.const_str_plain_TYPE_CHECKING);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_TYPE_CHECKING) && "mod_consts.const_str_plain_TYPE_CHECKING");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Any", mod_consts.const_str_plain_Any);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain_Any) && "mod_consts.const_str_plain_Any");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Callable", mod_consts.const_str_plain_Callable);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_Callable) && "mod_consts.const_str_plain_Callable");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_typing_extensions", mod_consts.const_str_plain_typing_extensions);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain_typing_extensions) && "mod_consts.const_str_plain_typing_extensions");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_Self_tuple", mod_consts.const_tuple_str_plain_Self_tuple);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_Self_tuple) && "mod_consts.const_tuple_str_plain_Self_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Self", mod_consts.const_str_plain_Self);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain_Self) && "mod_consts.const_str_plain_Self");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getLogger", mod_consts.const_str_plain_getLogger);
assert(mod_consts_hash[46] == DEEP_HASH(tstate, mod_consts.const_str_plain_getLogger) && "mod_consts.const_str_plain_getLogger");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_pywebview_tuple", mod_consts.const_tuple_str_plain_pywebview_tuple);
assert(mod_consts_hash[47] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_pywebview_tuple) && "mod_consts.const_tuple_str_plain_pywebview_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_logger", mod_consts.const_str_plain_logger);
assert(mod_consts_hash[48] == DEEP_HASH(tstate, mod_consts.const_str_plain_logger) && "mod_consts.const_str_plain_logger");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_EventContainer", mod_consts.const_str_plain_EventContainer);
assert(mod_consts_hash[49] == DEEP_HASH(tstate, mod_consts.const_str_plain_EventContainer) && "mod_consts.const_str_plain_EventContainer");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a", mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a);
assert(mod_consts_hash[50] == DEEP_HASH(tstate, mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a) && "mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_false_tuple", mod_consts.const_tuple_false_tuple);
assert(mod_consts_hash[51] == DEEP_HASH(tstate, mod_consts.const_tuple_false_tuple) && "mod_consts.const_tuple_false_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_159293114198eb2b84b4a504f9fa6b93, 223);
    assert(mod_consts_hash[52] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85", mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
assert(mod_consts_hash[53] == DEEP_HASH(tstate, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85) && "mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430", mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430);
assert(mod_consts_hash[54] == DEEP_HASH(tstate, mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430) && "mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_2f7903db7bdcdcecd667d558231cbe9f, 231);
    assert(mod_consts_hash[55] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826", mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826);
assert(mod_consts_hash[56] == DEEP_HASH(tstate, mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826) && "mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_49ddf268df9f0e1c96e858207ce63e29, 196);
    assert(mod_consts_hash[57] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4", mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4);
assert(mod_consts_hash[58] == DEEP_HASH(tstate, mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4) && "mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_tuple", mod_consts.const_tuple_none_tuple);
assert(mod_consts_hash[59] == DEEP_HASH(tstate, mod_consts.const_tuple_none_tuple) && "mod_consts.const_tuple_none_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_77b4f7d3e45e4950557f47d3e73c815b, 227);
    assert(mod_consts_hash[60] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667", mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667);
assert(mod_consts_hash[61] == DEEP_HASH(tstate, mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667) && "mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_dd7651bf6a1d069663103ce53cfb28fc, 196);
    assert(mod_consts_hash[62] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124", mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124);
assert(mod_consts_hash[63] == DEEP_HASH(tstate, mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124) && "mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_8dbac2367d13b19487a878fb21240e3f, 231);
    assert(mod_consts_hash[64] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___add__", mod_consts.const_str_plain___add__);
assert(mod_consts_hash[65] == DEEP_HASH(tstate, mod_consts.const_str_plain___add__) && "mod_consts.const_str_plain___add__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591", mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591);
assert(mod_consts_hash[66] == DEEP_HASH(tstate, mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591) && "mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___sub__", mod_consts.const_str_plain___sub__);
assert(mod_consts_hash[67] == DEEP_HASH(tstate, mod_consts.const_str_plain___sub__) && "mod_consts.const_str_plain___sub__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43", mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43);
assert(mod_consts_hash[68] == DEEP_HASH(tstate, mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43) && "mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___iadd__", mod_consts.const_str_plain___iadd__);
assert(mod_consts_hash[69] == DEEP_HASH(tstate, mod_consts.const_str_plain___iadd__) && "mod_consts.const_str_plain___iadd__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd", mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd);
assert(mod_consts_hash[70] == DEEP_HASH(tstate, mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd) && "mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___isub__", mod_consts.const_str_plain___isub__);
assert(mod_consts_hash[71] == DEEP_HASH(tstate, mod_consts.const_str_plain___isub__) && "mod_consts.const_str_plain___isub__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559", mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559);
assert(mod_consts_hash[72] == DEEP_HASH(tstate, mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559) && "mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_e633eb349a0a6bacf53eba2cf36fde49, 195);
    assert(mod_consts_hash[73] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___len__", mod_consts.const_str_plain___len__);
assert(mod_consts_hash[74] == DEEP_HASH(tstate, mod_consts.const_str_plain___len__) && "mod_consts.const_str_plain___len__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5", mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5);
assert(mod_consts_hash[75] == DEEP_HASH(tstate, mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5) && "mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3", mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3);
assert(mod_consts_hash[76] == DEEP_HASH(tstate, mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3) && "mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[77] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_29", mod_consts.const_int_pos_29);
assert(mod_consts_hash[78] == DEEP_HASH(tstate, mod_consts.const_int_pos_29) && "mod_consts.const_int_pos_29");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[79] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple", mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple);
assert(mod_consts_hash[80] == DEEP_HASH(tstate, mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple) && "mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple");
}
#endif

#if 10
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

static PyObject *module_var_accessor_webview$event$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$event->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$event$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$event$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_webview$event$inspect(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain_inspect);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$event->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain_inspect);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain_inspect, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(const_str_plain_inspect);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, const_str_plain_inspect, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain_inspect);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain_inspect);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain_inspect);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain_inspect);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain_inspect);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$event$inspect$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$event$inspect(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, const_str_plain_inspect);
    }

    return result;
}

static PyObject *module_var_accessor_webview$event$logger(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$event->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logger);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$event$logger$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$event$logger(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_logger);
    }

    return result;
}

static PyObject *module_var_accessor_webview$event$logging(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$event->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_logging);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$event$logging$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$event$logging(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_logging);
    }

    return result;
}

static PyObject *module_var_accessor_webview$event$threading(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$event->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$event->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_threading);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$event->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_threading);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_threading, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_threading);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_threading, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_threading);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_threading);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_threading);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_threading);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_threading);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$event$threading$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$event$threading(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_threading);
    }

    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function_complex_call_helper_star_list_star_dict(PyThreadState *tstate, PyObject **python_pars);


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function_complex_call_helper_pos_star_list_star_dict(PyThreadState *tstate, PyObject **python_pars);


extern struct Nuitka_MetaPathBasedLoaderEntry entry___future__;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_typing;

extern char const * const type_description_cccocoo;

extern char const * const type_description_o;

extern char const * const type_description_oo;

extern char const * const type_description_ooo;

extern char const * const type_description_ooocccc;

static PyObject *MAKE_FUNCTION_webview$event$$$function__10___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__11_wait(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__12___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__13_clear(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__14___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__15___add__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__16___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__17___sub__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__18___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__19___iadd__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__20___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__21___isub__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__22___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__23___len__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__24___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__5___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__6___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__7_set(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$event$$$function__7_set$$$function__1_execute(PyThreadState *tstate, struct Nuitka_CellObject **closure);


static PyObject *MAKE_FUNCTION_webview$event$$$function__8___annotate__(PyThreadState *tstate);

static PyObject *MAKE_FUNCTION_webview$event$$$function__9_is_set(PyThreadState *tstate, PyObject *annotations);


struct webview$event$$$function__5___init___locals {
PyObject *par_self;
PyObject *par_window;
PyObject *par_should_lock;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__5___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__5___init___locals local_vars_webview$event$$$function__5___init__;
local_vars_webview$event$$$function__5___init__.par_self = python_pars[0];
local_vars_webview$event$$$function__5___init__.par_window = python_pars[1];
local_vars_webview$event$$$function__5___init__.par_should_lock = python_pars[2];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__5___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__5___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__5___init__;

cache_claim_frame_frame_webview$event$$$function__5___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__5___init__, &frame_frame_webview$event$$$function__5___init__);

if (cache_claim_frame_frame_webview$event$$$function__5___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__5___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__5___init__), NULL);
} else if (frame_frame_webview$event$$$function__5___init__ == NULL) {
    frame_frame_webview$event$$$function__5___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__5___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__5___init__, frame_frame_webview$event$$$function__5___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__5___init__);
assert(Py_REFCNT(frame_frame_webview$event$$$function__5___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_LIST_EMPTY(tstate, 0);
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$event$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain__items, tmp_ass_attr_value_1);
CHECK_OBJECT(tmp_ass_attr_value_1);
Py_DECREF(tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 31;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_should_lock);
tmp_ass_attr_value_2 = local_vars_webview$event$$$function__5___init__.par_should_lock;
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$event$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain__should_lock, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 32;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_called_instance_1;
PyObject *tmp_ass_attr_target_3;
tmp_called_instance_1 = module_var_accessor_webview$event$threading$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 33;
    goto frame_exception_exit_1;
}
frame_frame_webview$event$$$function__5___init__->m_frame.f_lineno = 33;
tmp_ass_attr_value_3 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_Event);
if (tmp_ass_attr_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 33;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_self);
tmp_ass_attr_target_3 = local_vars_webview$event$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain__event, tmp_ass_attr_value_3);
CHECK_OBJECT(tmp_ass_attr_value_3);
Py_DECREF(tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 33;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_4;
PyObject *tmp_ass_attr_target_4;
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_window);
tmp_ass_attr_value_4 = local_vars_webview$event$$$function__5___init__.par_window;
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_self);
tmp_ass_attr_target_4 = local_vars_webview$event$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_4, mod_consts.const_str_plain__window, tmp_ass_attr_value_4);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__5___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__5___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__5___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__5___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__5___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__5___init__) = local_vars_webview$event$$$function__5___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__5___init__,
    type_description_ooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__5___init__);

assertFrameObject(frame_frame_webview$event$$$function__5___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_self);
Py_DECREF(local_vars_webview$event$$$function__5___init__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_window);
Py_DECREF(local_vars_webview$event$$$function__5___init__.par_window);
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_should_lock);
Py_DECREF(local_vars_webview$event$$$function__5___init__.par_should_lock);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_self);
Py_DECREF(local_vars_webview$event$$$function__5___init__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_window);
Py_DECREF(local_vars_webview$event$$$function__5___init__.par_window);
CHECK_OBJECT(local_vars_webview$event$$$function__5___init__.par_should_lock);
Py_DECREF(local_vars_webview$event$$$function__5___init__.par_should_lock);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__7_set_locals {
struct Nuitka_CellObject *par_self;
struct Nuitka_CellObject *par_args;
struct Nuitka_CellObject *par_kwargs;
PyObject *var_execute;
struct Nuitka_CellObject *var_return_values;
PyObject *var_t;
PyObject *var_false_values;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__7_set(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__7_set_locals local_vars_webview$event$$$function__7_set;
local_vars_webview$event$$$function__7_set.par_self = Nuitka_Cell_New1(python_pars[0]);
local_vars_webview$event$$$function__7_set.par_args = Nuitka_Cell_New1(python_pars[1]);
local_vars_webview$event$$$function__7_set.par_kwargs = Nuitka_Cell_New1(python_pars[2]);
local_vars_webview$event$$$function__7_set.var_execute = NULL;
local_vars_webview$event$$$function__7_set.var_return_values = Nuitka_Cell_NewEmpty();
local_vars_webview$event$$$function__7_set.var_t = NULL;
local_vars_webview$event$$$function__7_set.var_false_values = NULL;
PyObject *outline_0_var_v = NULL;
PyObject *tmp_listcomp_1__$0 = NULL;
PyObject *tmp_listcomp_1__contraction = NULL;
PyObject *tmp_listcomp_1__iter_value_0 = NULL;
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__7_set;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__7_set = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

{
PyObject *tmp_assign_source_1;
struct Nuitka_CellObject *tmp_closure_1[4];
tmp_closure_1[0] = local_vars_webview$event$$$function__7_set.par_args;
Py_INCREF(tmp_closure_1[0]);
tmp_closure_1[1] = local_vars_webview$event$$$function__7_set.par_kwargs;
Py_INCREF(tmp_closure_1[1]);
tmp_closure_1[2] = local_vars_webview$event$$$function__7_set.var_return_values;
Py_INCREF(tmp_closure_1[2]);
tmp_closure_1[3] = local_vars_webview$event$$$function__7_set.par_self;
Py_INCREF(tmp_closure_1[3]);
tmp_assign_source_1 = MAKE_FUNCTION_webview$event$$$function__7_set$$$function__1_execute(tstate, tmp_closure_1);

assert(local_vars_webview$event$$$function__7_set.var_execute == NULL);
local_vars_webview$event$$$function__7_set.var_execute = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = PySet_New(NULL);
assert(Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.var_return_values) == NULL);
Nuitka_Cell_SET(local_vars_webview$event$$$function__7_set.var_return_values, tmp_assign_source_2);

}
{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__7_set;

cache_claim_frame_frame_webview$event$$$function__7_set = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__7_set, &frame_frame_webview$event$$$function__7_set);

if (cache_claim_frame_frame_webview$event$$$function__7_set == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__7_set = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__7_set), NULL);
} else if (frame_frame_webview$event$$$function__7_set == NULL) {
    frame_frame_webview$event$$$function__7_set = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__7_set), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__7_set, frame_frame_webview$event$$$function__7_set);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__7_set);
assert(Py_REFCNT(frame_frame_webview$event$$$function__7_set) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_len_arg_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_capi_result_1;
CHECK_OBJECT(Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.par_self));
tmp_expression_value_1 = Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.par_self);
tmp_len_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__items);
if (tmp_len_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 53;
    goto frame_exception_exit_1;
}
tmp_capi_result_1 = BUILTIN_LEN(tstate, tmp_len_arg_1);
CHECK_OBJECT(tmp_len_arg_1);
Py_DECREF(tmp_len_arg_1);
if (tmp_capi_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 53;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = CHECK_IF_TRUE(tmp_capi_result_1) == 1;
CHECK_OBJECT(tmp_capi_result_1);
Py_DECREF(tmp_capi_result_1);
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_attribute_value_1;
int tmp_truth_name_1;
CHECK_OBJECT(Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.par_self));
tmp_expression_value_2 = Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.par_self);
tmp_attribute_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__should_lock);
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
tmp_condition_result_2 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_attribute_value_1);
Py_DECREF(tmp_attribute_value_1);
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_called_value_1;
PyObject *tmp_call_result_1;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_execute);
tmp_called_value_1 = local_vars_webview$event$$$function__7_set.var_execute;
frame_frame_webview$event$$$function__7_set->m_frame.f_lineno = 55;
tmp_call_result_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 55;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
goto branch_end_2;
branch_no_2:;
{
PyObject *tmp_assign_source_3;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_kw_call_value_0_1;
tmp_expression_value_3 = module_var_accessor_webview$event$threading$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_3 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 57;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_Thread);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_execute);
tmp_kw_call_value_0_1 = local_vars_webview$event$$$function__7_set.var_execute;
frame_frame_webview$event$$$function__7_set->m_frame.f_lineno = 57;
{
    PyObject *kw_values[1] = {tmp_kw_call_value_0_1};

    tmp_assign_source_3 = CALL_FUNCTION_WITH_NO_ARGS_KW_SPLIT(tstate, tmp_called_value_2, kw_values, mod_consts.const_tuple_str_plain_target_tuple);
}

CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 57;
    goto frame_exception_exit_1;
}
assert(local_vars_webview$event$$$function__7_set.var_t == NULL);
local_vars_webview$event$$$function__7_set.var_t = tmp_assign_source_3;
}
{
PyObject *tmp_called_instance_1;
PyObject *tmp_call_result_2;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_t);
tmp_called_instance_1 = local_vars_webview$event$$$function__7_set.var_t;
frame_frame_webview$event$$$function__7_set->m_frame.f_lineno = 58;
tmp_call_result_2 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_start);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 58;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
branch_end_2:;
branch_no_1:;
{
PyObject *tmp_assign_source_4;
{
PyObject *tmp_assign_source_5;
PyObject *tmp_iter_arg_1;
CHECK_OBJECT(Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.var_return_values));
tmp_iter_arg_1 = Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.var_return_values);
tmp_assign_source_5 = MAKE_ITERATOR_INFALLIBLE(tmp_iter_arg_1);
assert(!(tmp_assign_source_5 == NULL));
assert(tmp_listcomp_1__$0 == NULL);
tmp_listcomp_1__$0 = tmp_assign_source_5;
}
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = MAKE_LIST_EMPTY(tstate, 0);
assert(tmp_listcomp_1__contraction == NULL);
tmp_listcomp_1__contraction = tmp_assign_source_6;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_7;
CHECK_OBJECT(tmp_listcomp_1__$0);
tmp_next_source_1 = tmp_listcomp_1__$0;
tmp_assign_source_7 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_7 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno_1 = 60;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = tmp_listcomp_1__iter_value_0;
    tmp_listcomp_1__iter_value_0 = tmp_assign_source_7;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_8;
CHECK_OBJECT(tmp_listcomp_1__iter_value_0);
tmp_assign_source_8 = tmp_listcomp_1__iter_value_0;
{
    PyObject *old = outline_0_var_v;
    outline_0_var_v = tmp_assign_source_8;
    Py_INCREF(outline_0_var_v);
    Py_XDECREF(old);
}

}
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(outline_0_var_v);
tmp_cmp_expr_left_1 = outline_0_var_v;
tmp_cmp_expr_right_1 = Py_False;
tmp_condition_result_3 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_append_list_1;
PyObject *tmp_append_value_1;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_append_list_1 = tmp_listcomp_1__contraction;
CHECK_OBJECT(outline_0_var_v);
tmp_append_value_1 = outline_0_var_v;
tmp_result = LIST_APPEND0(tmp_append_list_1, tmp_append_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 60;
    goto try_except_handler_3;
}
}
branch_no_3:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 60;
    goto try_except_handler_3;
}
goto loop_start_1;
loop_end_1:;
CHECK_OBJECT(tmp_listcomp_1__contraction);
tmp_assign_source_4 = tmp_listcomp_1__contraction;
Py_INCREF(tmp_assign_source_4);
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
Py_XDECREF(outline_0_var_v);
outline_0_var_v = NULL;
goto outline_result_1;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(outline_0_var_v);
outline_0_var_v = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto frame_exception_exit_1;
outline_result_1:;
assert(local_vars_webview$event$$$function__7_set.var_false_values == NULL);
local_vars_webview$event$$$function__7_set.var_false_values = tmp_assign_source_4;
}
{
PyObject *tmp_called_instance_2;
PyObject *tmp_expression_value_4;
PyObject *tmp_call_result_3;
CHECK_OBJECT(Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.par_self));
tmp_expression_value_4 = Nuitka_Cell_GET(local_vars_webview$event$$$function__7_set.par_self);
tmp_called_instance_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain__event);
if (tmp_called_instance_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 61;
    goto frame_exception_exit_1;
}
frame_frame_webview$event$$$function__7_set->m_frame.f_lineno = 61;
tmp_call_result_3 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_2, mod_consts.const_str_plain_set);
CHECK_OBJECT(tmp_called_instance_2);
Py_DECREF(tmp_called_instance_2);
if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 61;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}
{
PyObject *tmp_cmp_expr_left_2;
nuitka_digit tmp_cmp_expr_right_2;
PyObject *tmp_len_arg_2;
bool tmp_tmp_return_value_cbool_1;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_false_values);
tmp_len_arg_2 = local_vars_webview$event$$$function__7_set.var_false_values;
tmp_cmp_expr_left_2 = BUILTIN_LEN(tstate, tmp_len_arg_2);
if (tmp_cmp_expr_left_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 63;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_2 = 0;
tmp_tmp_return_value_cbool_1 = RICH_COMPARE_NE_CBOOL_LONG_DIGIT(tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
CHECK_OBJECT(tmp_cmp_expr_left_2);
Py_DECREF(tmp_cmp_expr_left_2);
tmp_return_value = (tmp_tmp_return_value_cbool_1 != false) ? Py_True : Py_False;
Py_INCREF(tmp_return_value);
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__7_set);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__7_set);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__7_set, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__7_set->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__7_set, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__7_set_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__7_set) = local_vars_webview$event$$$function__7_set;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__7_set,
    type_description_cccocoo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__7_set);

assertFrameObject(frame_frame_webview$event$$$function__7_set);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_self);
Py_DECREF(local_vars_webview$event$$$function__7_set.par_self);
local_vars_webview$event$$$function__7_set.par_self = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_args);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_args);
Py_DECREF(local_vars_webview$event$$$function__7_set.par_args);
local_vars_webview$event$$$function__7_set.par_args = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_kwargs);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_kwargs);
Py_DECREF(local_vars_webview$event$$$function__7_set.par_kwargs);
local_vars_webview$event$$$function__7_set.par_kwargs = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_execute);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_execute);
Py_DECREF(local_vars_webview$event$$$function__7_set.var_execute);
local_vars_webview$event$$$function__7_set.var_execute = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_return_values);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_return_values);
Py_DECREF(local_vars_webview$event$$$function__7_set.var_return_values);
local_vars_webview$event$$$function__7_set.var_return_values = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set.var_t);
local_vars_webview$event$$$function__7_set.var_t = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_false_values);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_false_values);
Py_DECREF(local_vars_webview$event$$$function__7_set.var_false_values);
local_vars_webview$event$$$function__7_set.var_false_values = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_self);
Py_DECREF(local_vars_webview$event$$$function__7_set.par_self);
local_vars_webview$event$$$function__7_set.par_self = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_args);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_args);
Py_DECREF(local_vars_webview$event$$$function__7_set.par_args);
local_vars_webview$event$$$function__7_set.par_args = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_kwargs);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.par_kwargs);
Py_DECREF(local_vars_webview$event$$$function__7_set.par_kwargs);
local_vars_webview$event$$$function__7_set.par_kwargs = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_execute);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_execute);
Py_DECREF(local_vars_webview$event$$$function__7_set.var_execute);
local_vars_webview$event$$$function__7_set.var_execute = NULL;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_return_values);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set.var_return_values);
Py_DECREF(local_vars_webview$event$$$function__7_set.var_return_values);
local_vars_webview$event$$$function__7_set.var_return_values = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set.var_t);
local_vars_webview$event$$$function__7_set.var_t = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set.var_false_values);
local_vars_webview$event$$$function__7_set.var_false_values = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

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


struct webview$event$$$function__7_set$$$function__1_execute_locals {
PyObject *var_func;
PyObject *var_value;
PyObject *var_e;
struct Nuitka_CellObject *closure_return_values;
struct Nuitka_CellObject *closure_kwargs;
struct Nuitka_CellObject *closure_args;
struct Nuitka_CellObject *closure_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__7_set$$$function__1_execute(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__7_set$$$function__1_execute_locals local_vars_webview$event$$$function__7_set$$$function__1_execute;
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func = NULL;
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value = NULL;
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e = NULL;
local_vars_webview$event$$$function__7_set$$$function__1_execute.closure_return_values = self->m_closure[2];
local_vars_webview$event$$$function__7_set$$$function__1_execute.closure_kwargs = self->m_closure[1];
local_vars_webview$event$$$function__7_set$$$function__1_execute.closure_args = self->m_closure[0];
local_vars_webview$event$$$function__7_set$$$function__1_execute.closure_self = self->m_closure[3];
PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__7_set$$$function__1_execute;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__7_set$$$function__1_execute = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__7_set$$$function__1_execute;

cache_claim_frame_frame_webview$event$$$function__7_set$$$function__1_execute = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__7_set$$$function__1_execute, &frame_frame_webview$event$$$function__7_set$$$function__1_execute);

if (cache_claim_frame_frame_webview$event$$$function__7_set$$$function__1_execute == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__7_set$$$function__1_execute = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__7_set$$$function__1_execute), NULL);
} else if (frame_frame_webview$event$$$function__7_set$$$function__1_execute == NULL) {
    frame_frame_webview$event$$$function__7_set$$$function__1_execute = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__7_set$$$function__1_execute), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__7_set$$$function__1_execute, frame_frame_webview$event$$$function__7_set$$$function__1_execute);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__7_set$$$function__1_execute);
assert(Py_REFCNT(frame_frame_webview$event$$$function__7_set$$$function__1_execute) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_iter_arg_1;
PyObject *tmp_expression_value_1;
if (Nuitka_Cell_GET(self->m_closure[3]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 38;
    goto frame_exception_exit_1;
}

tmp_expression_value_1 = Nuitka_Cell_GET(self->m_closure[3]);
tmp_iter_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__items);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
tmp_assign_source_1 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_1;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_2;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_2 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_2 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 38;
        goto try_except_handler_2;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_2;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_3;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_assign_source_3 = tmp_for_loop_1__iter_value;
{
    PyObject *old = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func;
    local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func = tmp_assign_source_3;
    Py_INCREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
    Py_XDECREF(old);
}

}
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
nuitka_digit tmp_cmp_expr_right_1;
PyObject *tmp_len_arg_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_expression_value_3;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_1;
tmp_called_instance_1 = module_var_accessor_webview$event$inspect$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 40;
    goto try_except_handler_3;
}
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
tmp_args_element_value_1 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func;
frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = 40;
tmp_expression_value_3 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_signature, tmp_args_element_value_1);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto try_except_handler_3;
}
tmp_expression_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_parameters);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto try_except_handler_3;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_values);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto try_except_handler_3;
}
frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = 40;
tmp_len_arg_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_len_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto try_except_handler_3;
}
tmp_cmp_expr_left_1 = BUILTIN_LEN(tstate, tmp_len_arg_1);
CHECK_OBJECT(tmp_len_arg_1);
Py_DECREF(tmp_len_arg_1);
if (tmp_cmp_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 40;
    goto try_except_handler_3;
}
tmp_cmp_expr_right_1 = 0;
tmp_condition_result_1 = RICH_COMPARE_EQ_CBOOL_LONG_DIGIT(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
CHECK_OBJECT(tmp_cmp_expr_left_1);
Py_DECREF(tmp_cmp_expr_left_1);
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_4;
PyObject *tmp_called_value_2;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
tmp_called_value_2 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func;
frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = 41;
tmp_assign_source_4 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_2);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 41;
    goto try_except_handler_3;
}
{
    PyObject *old = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value;
    local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value = tmp_assign_source_4;
    Py_XDECREF(old);
}

}
goto branch_end_1;
branch_no_1:;
{
bool tmp_condition_result_2;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
PyObject *tmp_expression_value_4;
PyObject *tmp_called_instance_2;
PyObject *tmp_args_element_value_2;
tmp_cmp_expr_left_2 = mod_consts.const_str_plain_window;
tmp_called_instance_2 = module_var_accessor_webview$event$inspect$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 42;
    goto try_except_handler_3;
}
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
tmp_args_element_value_2 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func;
frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = 42;
tmp_expression_value_4 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_2, mod_consts.const_str_plain_signature, tmp_args_element_value_2);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto try_except_handler_3;
}
tmp_cmp_expr_right_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_parameters);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_cmp_expr_right_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto try_except_handler_3;
}
tmp_res = PySequence_Contains(tmp_cmp_expr_right_2, tmp_cmp_expr_left_2);
CHECK_OBJECT(tmp_cmp_expr_right_2);
Py_DECREF(tmp_cmp_expr_right_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 42;
    goto try_except_handler_3;
}
tmp_condition_result_2 = (tmp_res == 1) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_assign_source_5;
PyObject *tmp_direct_call_arg1_1;
PyObject *tmp_direct_call_arg2_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_expression_value_5;
PyObject *tmp_direct_call_arg3_1;
PyObject *tmp_direct_call_arg4_1;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
tmp_direct_call_arg1_1 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func;
if (Nuitka_Cell_GET(self->m_closure[3]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 43;
    goto try_except_handler_3;
}

tmp_expression_value_5 = Nuitka_Cell_GET(self->m_closure[3]);
tmp_tuple_element_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__window);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 43;
    goto try_except_handler_3;
}
tmp_direct_call_arg2_1 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM(tmp_direct_call_arg2_1, 0, tmp_tuple_element_1);
if (Nuitka_Cell_GET(self->m_closure[0]) == NULL) {
Py_DECREF(tmp_direct_call_arg2_1);
SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 43;
    goto try_except_handler_3;
}

tmp_direct_call_arg3_1 = Nuitka_Cell_GET(self->m_closure[0]);
if (Nuitka_Cell_GET(self->m_closure[1]) == NULL) {
Py_DECREF(tmp_direct_call_arg2_1);
SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 43;
    goto try_except_handler_3;
}

tmp_direct_call_arg4_1 = Nuitka_Cell_GET(self->m_closure[1]);
Py_INCREF(tmp_direct_call_arg1_1);
Py_INCREF(tmp_direct_call_arg3_1);
Py_INCREF(tmp_direct_call_arg4_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1, tmp_direct_call_arg2_1, tmp_direct_call_arg3_1, tmp_direct_call_arg4_1};
    tmp_assign_source_5 = impl___main__$$$helper_function_complex_call_helper_pos_star_list_star_dict(tstate, dir_call_args);
}
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 43;
    goto try_except_handler_3;
}
{
    PyObject *old = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value;
    local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value = tmp_assign_source_5;
    Py_XDECREF(old);
}

}
goto branch_end_2;
branch_no_2:;
{
PyObject *tmp_assign_source_6;
PyObject *tmp_direct_call_arg1_2;
PyObject *tmp_direct_call_arg2_2;
PyObject *tmp_direct_call_arg3_2;
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
tmp_direct_call_arg1_2 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func;
if (Nuitka_Cell_GET(self->m_closure[0]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 45;
    goto try_except_handler_3;
}

tmp_direct_call_arg2_2 = Nuitka_Cell_GET(self->m_closure[0]);
if (Nuitka_Cell_GET(self->m_closure[1]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 45;
    goto try_except_handler_3;
}

tmp_direct_call_arg3_2 = Nuitka_Cell_GET(self->m_closure[1]);
Py_INCREF(tmp_direct_call_arg1_2);
Py_INCREF(tmp_direct_call_arg2_2);
Py_INCREF(tmp_direct_call_arg3_2);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_2, tmp_direct_call_arg2_2, tmp_direct_call_arg3_2};
    tmp_assign_source_6 = impl___main__$$$helper_function_complex_call_helper_star_list_star_dict(tstate, dir_call_args);
}
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 45;
    goto try_except_handler_3;
}
{
    PyObject *old = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value;
    local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value = tmp_assign_source_6;
    Py_XDECREF(old);
}

}
branch_end_2:;
branch_end_1:;
{
PyObject *tmp_called_instance_3;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_3;
if (Nuitka_Cell_GET(self->m_closure[2]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 46;
    goto try_except_handler_3;
}

tmp_called_instance_3 = Nuitka_Cell_GET(self->m_closure[2]);
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value);
tmp_args_element_value_3 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value;
frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = 46;
tmp_call_result_1 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_3, mod_consts.const_str_plain_add, tmp_args_element_value_3);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 46;
    goto try_except_handler_3;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
goto try_end_1;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__7_set$$$function__1_execute, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__7_set$$$function__1_execute, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_3;
PyObject *tmp_cmp_expr_left_3;
PyObject *tmp_cmp_expr_right_3;
tmp_cmp_expr_left_3 = EXC_TYPE(tstate);
tmp_cmp_expr_right_3 = PyExc_Exception;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_3, tmp_cmp_expr_right_3);
assert(!(tmp_res == -1));
tmp_condition_result_3 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_3 != false) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_assign_source_7;
tmp_assign_source_7 = EXC_VALUE(tstate);
CHECK_OBJECT(tmp_assign_source_7); 
{
    PyObject *old = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e;
    local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e = tmp_assign_source_7;
    Py_INCREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_called_instance_4;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_4;
tmp_called_instance_4 = module_var_accessor_webview$event$logger$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 49;
    goto try_except_handler_5;
}
CHECK_OBJECT(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e);
tmp_args_element_value_4 = local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e;
frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = 49;
tmp_call_result_2 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_4, mod_consts.const_str_plain_exception, tmp_args_element_value_4);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 49;
    goto try_except_handler_5;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
goto try_end_2;
try_except_handler_5:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e = NULL;

exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_4;
try_end_2:;
Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e = NULL;

goto branch_end_3;
branch_no_3:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 39;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame)) {
        frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_4;
branch_end_3:;
goto try_end_3;
try_except_handler_4:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto try_except_handler_2;
try_end_3:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_1;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_1:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_4;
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


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__7_set$$$function__1_execute);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__7_set$$$function__1_execute, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__7_set$$$function__1_execute->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__7_set$$$function__1_execute, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__7_set$$$function__1_execute_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__7_set$$$function__1_execute) = local_vars_webview$event$$$function__7_set$$$function__1_execute;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__7_set$$$function__1_execute,
    type_description_ooocccc
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__7_set$$$function__1_execute);

assertFrameObject(frame_frame_webview$event$$$function__7_set$$$function__1_execute);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_func = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_value = NULL;
Py_XDECREF(local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e);
local_vars_webview$event$$$function__7_set$$$function__1_execute.var_e = NULL;
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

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


struct webview$event$$$function__9_is_set_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__9_is_set(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__9_is_set_locals local_vars_webview$event$$$function__9_is_set;
local_vars_webview$event$$$function__9_is_set.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__9_is_set;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__9_is_set = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__9_is_set;

cache_claim_frame_frame_webview$event$$$function__9_is_set = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__9_is_set, &frame_frame_webview$event$$$function__9_is_set);

if (cache_claim_frame_frame_webview$event$$$function__9_is_set == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__9_is_set = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__9_is_set), NULL);
} else if (frame_frame_webview$event$$$function__9_is_set == NULL) {
    frame_frame_webview$event$$$function__9_is_set = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__9_is_set), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__9_is_set, frame_frame_webview$event$$$function__9_is_set);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__9_is_set);
assert(Py_REFCNT(frame_frame_webview$event$$$function__9_is_set) == 2);

{
PyObject *tmp_called_instance_1;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__9_is_set.par_self);
tmp_expression_value_1 = local_vars_webview$event$$$function__9_is_set.par_self;
tmp_called_instance_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__event);
if (tmp_called_instance_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto frame_exception_exit_1;
}
frame_frame_webview$event$$$function__9_is_set->m_frame.f_lineno = 66;
tmp_return_value = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_is_set);
CHECK_OBJECT(tmp_called_instance_1);
Py_DECREF(tmp_called_instance_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 66;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__9_is_set);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__9_is_set);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__9_is_set, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__9_is_set->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__9_is_set, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__9_is_set_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__9_is_set) = local_vars_webview$event$$$function__9_is_set;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__9_is_set,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__9_is_set);

assertFrameObject(frame_frame_webview$event$$$function__9_is_set);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__9_is_set.par_self);
Py_DECREF(local_vars_webview$event$$$function__9_is_set.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__9_is_set.par_self);
Py_DECREF(local_vars_webview$event$$$function__9_is_set.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__11_wait_locals {
PyObject *par_self;
PyObject *par_timeout;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__11_wait(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__11_wait_locals local_vars_webview$event$$$function__11_wait;
local_vars_webview$event$$$function__11_wait.par_self = python_pars[0];
local_vars_webview$event$$$function__11_wait.par_timeout = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__11_wait;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__11_wait = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__11_wait;

cache_claim_frame_frame_webview$event$$$function__11_wait = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__11_wait, &frame_frame_webview$event$$$function__11_wait);

if (cache_claim_frame_frame_webview$event$$$function__11_wait == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__11_wait = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__11_wait), NULL);
} else if (frame_frame_webview$event$$$function__11_wait == NULL) {
    frame_frame_webview$event$$$function__11_wait = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__11_wait), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__11_wait, frame_frame_webview$event$$$function__11_wait);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__11_wait);
assert(Py_REFCNT(frame_frame_webview$event$$$function__11_wait) == 2);

{
PyObject *tmp_called_instance_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__11_wait.par_self);
tmp_expression_value_1 = local_vars_webview$event$$$function__11_wait.par_self;
tmp_called_instance_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__event);
if (tmp_called_instance_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 69;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__11_wait.par_timeout);
tmp_args_element_value_1 = local_vars_webview$event$$$function__11_wait.par_timeout;
frame_frame_webview$event$$$function__11_wait->m_frame.f_lineno = 69;
tmp_return_value = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, mod_consts.const_str_plain_wait, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_instance_1);
Py_DECREF(tmp_called_instance_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 69;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__11_wait);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__11_wait);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__11_wait, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__11_wait->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__11_wait, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__11_wait_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__11_wait) = local_vars_webview$event$$$function__11_wait;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__11_wait,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__11_wait);

assertFrameObject(frame_frame_webview$event$$$function__11_wait);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__11_wait.par_self);
Py_DECREF(local_vars_webview$event$$$function__11_wait.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__11_wait.par_timeout);
Py_DECREF(local_vars_webview$event$$$function__11_wait.par_timeout);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__11_wait.par_self);
Py_DECREF(local_vars_webview$event$$$function__11_wait.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__11_wait.par_timeout);
Py_DECREF(local_vars_webview$event$$$function__11_wait.par_timeout);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__13_clear_locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__13_clear(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__13_clear_locals local_vars_webview$event$$$function__13_clear;
local_vars_webview$event$$$function__13_clear.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__13_clear;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__13_clear = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__13_clear;

cache_claim_frame_frame_webview$event$$$function__13_clear = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__13_clear, &frame_frame_webview$event$$$function__13_clear);

if (cache_claim_frame_frame_webview$event$$$function__13_clear == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__13_clear = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__13_clear), NULL);
} else if (frame_frame_webview$event$$$function__13_clear == NULL) {
    frame_frame_webview$event$$$function__13_clear = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__13_clear), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__13_clear, frame_frame_webview$event$$$function__13_clear);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__13_clear);
assert(Py_REFCNT(frame_frame_webview$event$$$function__13_clear) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
CHECK_OBJECT(local_vars_webview$event$$$function__13_clear.par_self);
tmp_expression_value_2 = local_vars_webview$event$$$function__13_clear.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__event);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_clear);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
frame_frame_webview$event$$$function__13_clear->m_frame.f_lineno = 72;
tmp_return_value = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__13_clear);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__13_clear);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__13_clear, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__13_clear->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__13_clear, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__13_clear_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__13_clear) = local_vars_webview$event$$$function__13_clear;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__13_clear,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__13_clear);

assertFrameObject(frame_frame_webview$event$$$function__13_clear);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__13_clear.par_self);
Py_DECREF(local_vars_webview$event$$$function__13_clear.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__13_clear.par_self);
Py_DECREF(local_vars_webview$event$$$function__13_clear.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__15___add___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__15___add__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__15___add___locals local_vars_webview$event$$$function__15___add__;
local_vars_webview$event$$$function__15___add__.par_self = python_pars[0];
local_vars_webview$event$$$function__15___add__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__15___add__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__15___add__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__15___add__;

cache_claim_frame_frame_webview$event$$$function__15___add__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__15___add__, &frame_frame_webview$event$$$function__15___add__);

if (cache_claim_frame_frame_webview$event$$$function__15___add__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__15___add__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__15___add__), NULL);
} else if (frame_frame_webview$event$$$function__15___add__ == NULL) {
    frame_frame_webview$event$$$function__15___add__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__15___add__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__15___add__, frame_frame_webview$event$$$function__15___add__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__15___add__);
assert(Py_REFCNT(frame_frame_webview$event$$$function__15___add__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_self);
tmp_expression_value_2 = local_vars_webview$event$$$function__15___add__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_append);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_item);
tmp_args_element_value_1 = local_vars_webview$event$$$function__15___add__.par_item;
frame_frame_webview$event$$$function__15___add__->m_frame.f_lineno = 75;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 75;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__15___add__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__15___add__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__15___add__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__15___add__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__15___add___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__15___add__) = local_vars_webview$event$$$function__15___add__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__15___add__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__15___add__);

assertFrameObject(frame_frame_webview$event$$$function__15___add__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_self);
tmp_return_value = local_vars_webview$event$$$function__15___add__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_self);
Py_DECREF(local_vars_webview$event$$$function__15___add__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_item);
Py_DECREF(local_vars_webview$event$$$function__15___add__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_self);
Py_DECREF(local_vars_webview$event$$$function__15___add__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__15___add__.par_item);
Py_DECREF(local_vars_webview$event$$$function__15___add__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__17___sub___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__17___sub__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__17___sub___locals local_vars_webview$event$$$function__17___sub__;
local_vars_webview$event$$$function__17___sub__.par_self = python_pars[0];
local_vars_webview$event$$$function__17___sub__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__17___sub__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__17___sub__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__17___sub__;

cache_claim_frame_frame_webview$event$$$function__17___sub__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__17___sub__, &frame_frame_webview$event$$$function__17___sub__);

if (cache_claim_frame_frame_webview$event$$$function__17___sub__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__17___sub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__17___sub__), NULL);
} else if (frame_frame_webview$event$$$function__17___sub__ == NULL) {
    frame_frame_webview$event$$$function__17___sub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__17___sub__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__17___sub__, frame_frame_webview$event$$$function__17___sub__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__17___sub__);
assert(Py_REFCNT(frame_frame_webview$event$$$function__17___sub__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_self);
tmp_expression_value_2 = local_vars_webview$event$$$function__17___sub__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 79;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_remove);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 79;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_item);
tmp_args_element_value_1 = local_vars_webview$event$$$function__17___sub__.par_item;
frame_frame_webview$event$$$function__17___sub__->m_frame.f_lineno = 79;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 79;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__17___sub__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__17___sub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__17___sub__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__17___sub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__17___sub___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__17___sub__) = local_vars_webview$event$$$function__17___sub__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__17___sub__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__17___sub__);

assertFrameObject(frame_frame_webview$event$$$function__17___sub__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_self);
tmp_return_value = local_vars_webview$event$$$function__17___sub__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_self);
Py_DECREF(local_vars_webview$event$$$function__17___sub__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_item);
Py_DECREF(local_vars_webview$event$$$function__17___sub__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_self);
Py_DECREF(local_vars_webview$event$$$function__17___sub__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__17___sub__.par_item);
Py_DECREF(local_vars_webview$event$$$function__17___sub__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__19___iadd___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__19___iadd__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__19___iadd___locals local_vars_webview$event$$$function__19___iadd__;
local_vars_webview$event$$$function__19___iadd__.par_self = python_pars[0];
local_vars_webview$event$$$function__19___iadd__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__19___iadd__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__19___iadd__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__19___iadd__;

cache_claim_frame_frame_webview$event$$$function__19___iadd__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__19___iadd__, &frame_frame_webview$event$$$function__19___iadd__);

if (cache_claim_frame_frame_webview$event$$$function__19___iadd__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__19___iadd__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__19___iadd__), NULL);
} else if (frame_frame_webview$event$$$function__19___iadd__ == NULL) {
    frame_frame_webview$event$$$function__19___iadd__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__19___iadd__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__19___iadd__, frame_frame_webview$event$$$function__19___iadd__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__19___iadd__);
assert(Py_REFCNT(frame_frame_webview$event$$$function__19___iadd__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_self);
tmp_expression_value_2 = local_vars_webview$event$$$function__19___iadd__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_append);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_item);
tmp_args_element_value_1 = local_vars_webview$event$$$function__19___iadd__.par_item;
frame_frame_webview$event$$$function__19___iadd__->m_frame.f_lineno = 83;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 83;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__19___iadd__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__19___iadd__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__19___iadd__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__19___iadd__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__19___iadd___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__19___iadd__) = local_vars_webview$event$$$function__19___iadd__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__19___iadd__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__19___iadd__);

assertFrameObject(frame_frame_webview$event$$$function__19___iadd__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_self);
tmp_return_value = local_vars_webview$event$$$function__19___iadd__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_self);
Py_DECREF(local_vars_webview$event$$$function__19___iadd__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_item);
Py_DECREF(local_vars_webview$event$$$function__19___iadd__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_self);
Py_DECREF(local_vars_webview$event$$$function__19___iadd__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__19___iadd__.par_item);
Py_DECREF(local_vars_webview$event$$$function__19___iadd__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__21___isub___locals {
PyObject *par_self;
PyObject *par_item;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__21___isub__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__21___isub___locals local_vars_webview$event$$$function__21___isub__;
local_vars_webview$event$$$function__21___isub__.par_self = python_pars[0];
local_vars_webview$event$$$function__21___isub__.par_item = python_pars[1];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__21___isub__;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__21___isub__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__21___isub__;

cache_claim_frame_frame_webview$event$$$function__21___isub__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__21___isub__, &frame_frame_webview$event$$$function__21___isub__);

if (cache_claim_frame_frame_webview$event$$$function__21___isub__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__21___isub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__21___isub__), NULL);
} else if (frame_frame_webview$event$$$function__21___isub__ == NULL) {
    frame_frame_webview$event$$$function__21___isub__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__21___isub__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__21___isub__, frame_frame_webview$event$$$function__21___isub__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__21___isub__);
assert(Py_REFCNT(frame_frame_webview$event$$$function__21___isub__) == 2);

{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_self);
tmp_expression_value_2 = local_vars_webview$event$$$function__21___isub__.par_self;
tmp_expression_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain__items);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 87;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_remove);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 87;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_item);
tmp_args_element_value_1 = local_vars_webview$event$$$function__21___isub__.par_item;
frame_frame_webview$event$$$function__21___isub__->m_frame.f_lineno = 87;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 87;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__21___isub__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__21___isub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__21___isub__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__21___isub__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__21___isub___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__21___isub__) = local_vars_webview$event$$$function__21___isub__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__21___isub__,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__21___isub__);

assertFrameObject(frame_frame_webview$event$$$function__21___isub__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_self);
tmp_return_value = local_vars_webview$event$$$function__21___isub__.par_self;
Py_INCREF(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_self);
Py_DECREF(local_vars_webview$event$$$function__21___isub__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_item);
Py_DECREF(local_vars_webview$event$$$function__21___isub__.par_item);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_self);
Py_DECREF(local_vars_webview$event$$$function__21___isub__.par_self);
CHECK_OBJECT(local_vars_webview$event$$$function__21___isub__.par_item);
Py_DECREF(local_vars_webview$event$$$function__21___isub__.par_item);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$event$$$function__23___len___locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$event$$$function__23___len__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$event$$$function__23___len___locals local_vars_webview$event$$$function__23___len__;
local_vars_webview$event$$$function__23___len__.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$event$$$function__23___len__;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$event$$$function__23___len__ = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$event$$$function__23___len__;

cache_claim_frame_frame_webview$event$$$function__23___len__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$event$$$function__23___len__, &frame_frame_webview$event$$$function__23___len__);

if (cache_claim_frame_frame_webview$event$$$function__23___len__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$event$$$function__23___len__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__23___len__), NULL);
} else if (frame_frame_webview$event$$$function__23___len__ == NULL) {
    frame_frame_webview$event$$$function__23___len__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068, module_filename_obj), module_webview$event, sizeof(local_vars_webview$event$$$function__23___len__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$event$$$function__23___len__, frame_frame_webview$event$$$function__23___len__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event$$$function__23___len__);
assert(Py_REFCNT(frame_frame_webview$event$$$function__23___len__) == 2);

{
PyObject *tmp_len_arg_1;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_webview$event$$$function__23___len__.par_self);
tmp_expression_value_1 = local_vars_webview$event$$$function__23___len__.par_self;
tmp_len_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain__items);
if (tmp_len_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 91;
    goto frame_exception_exit_1;
}
tmp_return_value = BUILTIN_LEN(tstate, tmp_len_arg_1);
CHECK_OBJECT(tmp_len_arg_1);
Py_DECREF(tmp_len_arg_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 91;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__23___len__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$event$$$function__23___len__);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event$$$function__23___len__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event$$$function__23___len__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event$$$function__23___len__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$event$$$function__23___len___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$event$$$function__23___len__) = local_vars_webview$event$$$function__23___len__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$event$$$function__23___len__,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$event$$$function__23___len__);

assertFrameObject(frame_frame_webview$event$$$function__23___len__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__23___len__.par_self);
Py_DECREF(local_vars_webview$event$$$function__23___len__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$event$$$function__23___len__.par_self);
Py_DECREF(local_vars_webview$event$$$function__23___len__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__10___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_49ddf268df9f0e1c96e858207ce63e29,
        196);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 65);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__11_wait(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__11_wait,
        mod_consts.const_str_plain_wait,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_e3ed91dbacab4f108b7b65e395ad9667,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_d9d4561924d8f8e7d18b138c6b25d916, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__12___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_77b4f7d3e45e4950557f47d3e73c815b,
        227);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 68);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__13_clear(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__13_clear,
        mod_consts.const_str_plain_clear,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_d9748d065edc08b52e7009764075f124,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_e25baa9282f8a77d7d4a961ab6a48d4a, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__14___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_dd7651bf6a1d069663103ce53cfb28fc,
        196);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 71);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__15___add__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__15___add__,
        mod_consts.const_str_plain___add__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_578e98b3682b33e7340a79f32bd21591,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_003433ab3f443f0145199a6b48899616, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__16___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_8dbac2367d13b19487a878fb21240e3f,
        231);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 74);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__17___sub__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__17___sub__,
        mod_consts.const_str_plain___sub__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_a4feb85f1beae6432aa8af8a103cee43,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_50517661af90c4e0df0804390ecd7154, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__18___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_8dbac2367d13b19487a878fb21240e3f,
        231);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 78);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__19___iadd__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__19___iadd__,
        mod_consts.const_str_plain___iadd__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_e6fa970d1db828778444a31e1b8110cd,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_7d91de9a00613ead4440da96f7787e16, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__20___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_8dbac2367d13b19487a878fb21240e3f,
        231);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 82);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__21___isub__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__21___isub__,
        mod_consts.const_str_plain___isub__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_73afb70a3bee768c5b18f1efad807559,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b1f4d8ef325b851d20a5aa86c7534b38, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__22___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_8dbac2367d13b19487a878fb21240e3f,
        231);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 86);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__23___len__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__23___len__,
        mod_consts.const_str_plain___len__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_7118dd9c13ea2c6db8bf809a8b675bc5,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_fd106141b4fd2e9f7f3f6ba00e2c8068, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__24___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_e633eb349a0a6bacf53eba2cf36fde49,
        195);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 90);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__5___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__5___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_da254b646d8336648c31c6ae7fd1b430,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6c7c6327cc3d39e01402a952c4444f6c, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__6___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_159293114198eb2b84b4a504f9fa6b93,
        223);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 30);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__7_set(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__7_set,
        mod_consts.const_str_plain_set,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_71658d2663b4c06ee8a1c1baaad90826,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_720925e99ad73d6f261d197928d25f1f, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__7_set$$$function__1_execute(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__7_set$$$function__1_execute,
        mod_consts.const_str_plain_execute,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_4788dce8e7f22d86a5fe8b0b680cd1dc,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_cda9f99d38e5c5dbdc0501ea81f95ad2, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_webview$event,
        NULL,
        closure,
        4
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$event$$$function__8___annotate__(PyThreadState *tstate) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_2f7903db7bdcdcecd667d558231cbe9f,
        231);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 36);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$event, mod_consts.const_str_digest_f37ca6c2cddefdfd7c02448fc0a10a85);
    assert(result != NULL);
    Py_DECREF(code);


    return result;
}



static PyObject *MAKE_FUNCTION_webview$event$$$function__9_is_set(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$event$$$function__9_is_set,
        mod_consts.const_str_plain_is_set,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_1af5b3e8f46087b10221a532bfaa98e4,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_7b43701cd156f9a61d5a5527b76703ca, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$event,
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

static function_impl_code const function_table_webview$event[] = {
impl_webview$event$$$function__7_set$$$function__1_execute,
impl_webview$event$$$function__5___init__,
impl_webview$event$$$function__7_set,
impl_webview$event$$$function__9_is_set,
impl_webview$event$$$function__11_wait,
impl_webview$event$$$function__13_clear,
impl_webview$event$$$function__15___add__,
impl_webview$event$$$function__17___sub__,
impl_webview$event$$$function__19___iadd__,
impl_webview$event$$$function__21___isub__,
impl_webview$event$$$function__23___len__,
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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$event);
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
        module_webview$event,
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
        function_table_webview$event,
        sizeof(function_table_webview$event) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.event";
#endif

static PyObject *module_code_webview$event(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.event");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$event == module;

    if (module_state_was_set == false && module_webview$event != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$event);
    }
#endif

    module_webview$event = module;
    moduledict_webview$event = MODULE_DICT(module_webview$event);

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
                "webview.event",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$event = NULL;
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
        PRINT_STRING("webview$event: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$event: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$event: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$event(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$event.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$event, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$event,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$event,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$event,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$event,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$event);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$event);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$event);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyObject *outline_0_var_classdict$ = NULL;
PyObject *outline_1_var___class__ = NULL;
PyObject *outline_1_var_classdict$ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__ = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set = NULL;
PyObject *tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_2__class_decl_dict = NULL;
PyObject *tmp_import_from_1__module = NULL;
struct Nuitka_FrameObject *frame_frame_webview$event;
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
NUITKA_MAY_BE_UNUSED int exception_lineno_2 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$event = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_4a8d32b4aa55462d2e4dc4348f33f209, module_filename_obj), module_webview$event);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$event);
assert(Py_REFCNT(frame_frame_webview$event) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_126569f8759fbed124401e14bdd45c2b);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$event$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$event$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
{
    PyObject *hard_module = Nuitka_ImportHardModuleEntry(tstate, &entry___future__);

    tmp_assign_source_5 = LOOKUP_ATTRIBUTE(tstate, hard_module, mod_consts.const_str_plain_annotations);
    Py_DECREF(hard_module);
}

assert(!(tmp_assign_source_5 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_annotations, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = const_str_plain_inspect;
tmp_globals_arg_value_1 = (PyObject *)moduledict_webview$event;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_webview$event->m_frame.f_lineno = 3;
tmp_assign_source_6 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 3;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain_inspect, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_plain_logging;
tmp_globals_arg_value_2 = (PyObject *)moduledict_webview$event;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = Py_None;
tmp_level_value_2 = const_int_0;
frame_frame_webview$event->m_frame.f_lineno = 4;
tmp_assign_source_7 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logging, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_plain_threading;
tmp_globals_arg_value_3 = (PyObject *)moduledict_webview$event;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = Py_None;
tmp_level_value_3 = const_int_0;
frame_frame_webview$event->m_frame.f_lineno = 5;
tmp_assign_source_8 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 5;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_threading, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
tmp_assign_source_9 = Nuitka_ImportHardModuleEntry(tstate, &entry_typing);
assert(!(tmp_assign_source_9 == NULL));
assert(tmp_import_from_1__module == NULL);
tmp_import_from_1__module = tmp_assign_source_9;
}
{
PyObject *tmp_assign_source_10;
tmp_assign_source_10 = Py_False;
UPDATE_STRING_DICT0(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_TYPE_CHECKING, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_import_name_from_1;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_1 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_11 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_webview$event,
        mod_consts.const_str_plain_Any,
        const_int_0
    );
} else {
    tmp_assign_source_11 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_Any);
}

if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Any, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_import_name_from_2;
CHECK_OBJECT(tmp_import_from_1__module);
tmp_import_name_from_2 = tmp_import_from_1__module;
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_12 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_webview$event,
        mod_consts.const_str_plain_Callable,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_Callable);
}

if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Callable, tmp_assign_source_12);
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
PyObject *tmp_assign_source_13;
PyObject *tmp_import_name_from_3;
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_4;
PyObject *tmp_locals_arg_value_4;
PyObject *tmp_fromlist_value_4;
PyObject *tmp_level_value_4;
tmp_name_value_4 = mod_consts.const_str_plain_typing_extensions;
tmp_globals_arg_value_4 = (PyObject *)moduledict_webview$event;
tmp_locals_arg_value_4 = Py_None;
tmp_fromlist_value_4 = mod_consts.const_tuple_str_plain_Self_tuple;
tmp_level_value_4 = const_int_0;
frame_frame_webview$event->m_frame.f_lineno = 8;
tmp_import_name_from_3 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_4, tmp_locals_arg_value_4, tmp_fromlist_value_4, tmp_level_value_4);
if (tmp_import_name_from_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_3)) {
    tmp_assign_source_13 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_3,
        (PyObject *)moduledict_webview$event,
        mod_consts.const_str_plain_Self,
        const_int_0
    );
} else {
    tmp_assign_source_13 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_3, mod_consts.const_str_plain_Self);
}

CHECK_OBJECT(tmp_import_name_from_3);
Py_DECREF(tmp_import_name_from_3);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Self, tmp_assign_source_13);
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_called_instance_1;
tmp_called_instance_1 = module_var_accessor_webview$event$logging$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 14;
    goto frame_exception_exit_1;
}
frame_frame_webview$event->m_frame.f_lineno = 14;
tmp_assign_source_14 = CALL_METHOD_WITH_SINGLE_ARG(
    tstate,
    tmp_called_instance_1,
    mod_consts.const_str_plain_getLogger,
    PyTuple_GET_ITEM(mod_consts.const_tuple_str_plain_pywebview_tuple, 0)
);

if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_logger, tmp_assign_source_14);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_15;
tmp_assign_source_15 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_15;
}
{
PyObject *tmp_assign_source_16;
{
PyObject *tmp_assign_source_17;
PyObject *tmp_metaclass_value_1;
PyObject *tmp_name_value_5;
PyObject *tmp_bases_value_1;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
tmp_name_value_5 = mod_consts.const_str_plain_EventContainer;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_arg_value_1 = DICT_COPY(tstate, mod_consts.const_dict_02a0b8fc78e2fccb6c2ec53f42e21b8a);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_5, tmp_bases_value_1, tmp_dict_arg_value_1);
tmp_assign_source_17 = CALL_FUNCTION(tstate, tmp_metaclass_value_1, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_dict_arg_value_1);
Py_DECREF(tmp_dict_arg_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_17 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 17;
    goto try_except_handler_3;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_17;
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
PyObject *tmp_assign_source_18;
tmp_assign_source_18 = (PyObject *)(((PyTypeObject *)outline_0_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_18);
Py_INCREF(tmp_assign_source_18);
assert(outline_0_var_classdict$ == NULL);
outline_0_var_classdict$ = tmp_assign_source_18;
}
branch_no_1:;
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_16 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_16);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
CHECK_OBJECT(outline_0_var___class__);
CHECK_OBJECT(outline_0_var___class__);
Py_DECREF(outline_0_var___class__);
outline_0_var___class__ = NULL;
Py_XDECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
goto outline_result_2;
try_except_handler_3:;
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
goto try_except_handler_2;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_EventContainer, tmp_assign_source_16);
}
goto try_end_2;
try_except_handler_2:;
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
{
PyObject *tmp_outline_return_value_2;
{
PyObject *tmp_assign_source_19;
tmp_assign_source_19 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_2__class_decl_dict == NULL);
tmp_class_container$class_creation_2__class_decl_dict = tmp_assign_source_19;
}
{
PyObject *tmp_assign_source_20;
{
PyObject *tmp_assign_source_21;
PyObject *tmp_defaults_1;
PyObject *tmp_annotations_1;
tmp_defaults_1 = mod_consts.const_tuple_false_tuple;

tmp_annotations_1 = MAKE_FUNCTION_webview$event$$$function__6___annotate__(tstate);

assert(tmp_annotations_1 != NULL);
Py_INCREF(tmp_defaults_1);

tmp_assign_source_21 = MAKE_FUNCTION_webview$event$$$function__5___init__(tstate, tmp_defaults_1, tmp_annotations_1);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__ == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__ = tmp_assign_source_21;
}
{
PyObject *tmp_assign_source_22;
PyObject *tmp_annotations_2;

tmp_annotations_2 = MAKE_FUNCTION_webview$event$$$function__8___annotate__(tstate);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_22 = MAKE_FUNCTION_webview$event$$$function__7_set(tstate, tmp_annotations_2);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set = tmp_assign_source_22;
}
{
PyObject *tmp_assign_source_23;
PyObject *tmp_annotations_3;

tmp_annotations_3 = MAKE_FUNCTION_webview$event$$$function__10___annotate__(tstate);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_23 = MAKE_FUNCTION_webview$event$$$function__9_is_set(tstate, tmp_annotations_3);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set = tmp_assign_source_23;
}
{
PyObject *tmp_assign_source_24;
PyObject *tmp_defaults_2;
PyObject *tmp_annotations_4;
tmp_defaults_2 = mod_consts.const_tuple_none_tuple;

tmp_annotations_4 = MAKE_FUNCTION_webview$event$$$function__12___annotate__(tstate);

assert(tmp_annotations_4 != NULL);
Py_INCREF(tmp_defaults_2);

tmp_assign_source_24 = MAKE_FUNCTION_webview$event$$$function__11_wait(tstate, tmp_defaults_2, tmp_annotations_4);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait = tmp_assign_source_24;
}
{
PyObject *tmp_assign_source_25;
PyObject *tmp_annotations_5;

tmp_annotations_5 = MAKE_FUNCTION_webview$event$$$function__14___annotate__(tstate);

assert(tmp_annotations_5 != NULL);

tmp_assign_source_25 = MAKE_FUNCTION_webview$event$$$function__13_clear(tstate, tmp_annotations_5);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear = tmp_assign_source_25;
}
{
PyObject *tmp_assign_source_26;
PyObject *tmp_annotations_6;

tmp_annotations_6 = MAKE_FUNCTION_webview$event$$$function__16___annotate__(tstate);

assert(tmp_annotations_6 != NULL);

tmp_assign_source_26 = MAKE_FUNCTION_webview$event$$$function__15___add__(tstate, tmp_annotations_6);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__ == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__ = tmp_assign_source_26;
}
{
PyObject *tmp_assign_source_27;
PyObject *tmp_annotations_7;

tmp_annotations_7 = MAKE_FUNCTION_webview$event$$$function__18___annotate__(tstate);

assert(tmp_annotations_7 != NULL);

tmp_assign_source_27 = MAKE_FUNCTION_webview$event$$$function__17___sub__(tstate, tmp_annotations_7);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__ == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__ = tmp_assign_source_27;
}
{
PyObject *tmp_assign_source_28;
PyObject *tmp_annotations_8;

tmp_annotations_8 = MAKE_FUNCTION_webview$event$$$function__20___annotate__(tstate);

assert(tmp_annotations_8 != NULL);

tmp_assign_source_28 = MAKE_FUNCTION_webview$event$$$function__19___iadd__(tstate, tmp_annotations_8);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__ == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__ = tmp_assign_source_28;
}
{
PyObject *tmp_assign_source_29;
PyObject *tmp_annotations_9;

tmp_annotations_9 = MAKE_FUNCTION_webview$event$$$function__22___annotate__(tstate);

assert(tmp_annotations_9 != NULL);

tmp_assign_source_29 = MAKE_FUNCTION_webview$event$$$function__21___isub__(tstate, tmp_annotations_9);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__ == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__ = tmp_assign_source_29;
}
{
PyObject *tmp_assign_source_30;
PyObject *tmp_annotations_10;

tmp_annotations_10 = MAKE_FUNCTION_webview$event$$$function__24___annotate__(tstate);

assert(tmp_annotations_10 != NULL);

tmp_assign_source_30 = MAKE_FUNCTION_webview$event$$$function__23___len__(tstate, tmp_annotations_10);

assert(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__ == NULL);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__ = tmp_assign_source_30;
}
{
PyObject *tmp_assign_source_31;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_6;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_2;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_class_decl_dict_value_2;
PyObject *tmp_metaclass_args_2;
tmp_metaclass_value_2 = (PyObject *)&PyType_Type;
tmp_name_value_6 = mod_consts.const_str_plain_Event;
tmp_bases_value_2 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3;
tmp_dict_arg_value_2 = MAKE_DICT_PRESIZED_UNICODE(tstate, 14);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_Event;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = mod_consts.const_int_pos_29;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___init__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_set;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_is_set;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_wait;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_clear;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___add__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___sub__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___iadd__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___isub__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___len__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
tmp_dict_value_1 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_1, tmp_dict_value_1);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_decl_dict_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
tmp_metaclass_args_2 = MAKE_TUPLE3(tstate, tmp_name_value_6, tmp_bases_value_2, tmp_dict_arg_value_2);
tmp_assign_source_31 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_2, tmp_class_decl_dict_value_2);
CHECK_OBJECT(tmp_dict_arg_value_2);
Py_DECREF(tmp_dict_arg_value_2);
CHECK_OBJECT(tmp_metaclass_args_2);
Py_DECREF(tmp_metaclass_args_2);
if (tmp_assign_source_31 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 29;
    goto try_except_handler_6;
}
assert(outline_1_var___class__ == NULL);
outline_1_var___class__ = tmp_assign_source_31;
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
PyObject *tmp_assign_source_32;
tmp_assign_source_32 = (PyObject *)(((PyTypeObject *)outline_1_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_32);
Py_INCREF(tmp_assign_source_32);
assert(outline_1_var_classdict$ == NULL);
outline_1_var_classdict$ = tmp_assign_source_32;
}
goto branch_end_2;
branch_no_2:;
{
PyObject *tmp_assign_source_33;
PyObject *tmp_dict_key_2;
PyObject *tmp_dict_value_2;
tmp_dict_key_2 = const_str_plain___module__;
tmp_dict_value_2 = mod_consts.const_str_digest_b09d5725d53ace47802f7a015543c7d3;
tmp_assign_source_33 = MAKE_DICT_PRESIZED_UNICODE(tstate, 14);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___qualname__;
tmp_dict_value_2 = mod_consts.const_str_plain_Event;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_2 = mod_consts.const_int_pos_29;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___init__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain_set;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain_is_set;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain_wait;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain_clear;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___add__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___sub__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___iadd__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___isub__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___len__;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
tmp_dict_value_2 = tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_2 = mod_consts.const_tuple_bdcffc299c0e3c6785d0435dad8a2eb3_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_33, tmp_dict_key_2, tmp_dict_value_2);
assert(outline_1_var_classdict$ == NULL);
outline_1_var_classdict$ = tmp_assign_source_33;
}
branch_end_2:;
CHECK_OBJECT(outline_1_var___class__);
tmp_assign_source_20 = outline_1_var___class__;
Py_INCREF(tmp_assign_source_20);
goto try_return_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__ = NULL;
goto try_return_handler_5;
try_except_handler_6:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___init__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_set = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_is_set = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_wait = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key_clear = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___add__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___sub__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___iadd__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___isub__ = NULL;
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
CHECK_OBJECT(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
Py_DECREF(tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__);
tmp_Event_1__locals_webview$event$$$class__2_Event_29_key___len__ = NULL;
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
UPDATE_STRING_DICT1(tstate, moduledict_webview$event, (Nuitka_StringObject *)mod_consts.const_str_plain_Event, tmp_assign_source_20);
}
goto try_end_3;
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
try_end_3:;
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


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$event, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$event->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$event, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$event);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("webview.event", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$event.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$event);
    }
#endif

    Py_INCREF(module_webview$event);
    return module_webview$event;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$event, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$event = NULL;

        module_set_published_value_webview$event(NULL);
    }
#endif
    PGO_onModuleExit("webview.event", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview;

static PyThreadState *module_owner_webview$event = NULL;
static PyObject *module_value_webview$event = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$event(PyObject *module) {
    PyObject *old_value = module_value_webview$event;

    Py_XINCREF(module);
    module_value_webview$event = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$event(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$event;

    if (value == NULL && include_loaded) {
        value = module_webview$event;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$event(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$event, &module_webview$event, &module_owner_webview$event, &module_value_webview$event, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$event = {
    "webview.event", NULL, NULL, NULL, NULL, NULL, &entry_webview, module_code_webview$event, module_import_webview$event, &module_webview$event, &module_owner_webview$event, module_get_value_webview$event, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
