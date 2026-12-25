/* Generated code for Python module 'cffi$ffiplatform'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$ffiplatform;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi$ffiplatform(PyObject *module);
#endif

PyObject *module_cffi$ffiplatform;
PyDictObject *moduledict_cffi$ffiplatform;

static struct ModuleConstants {
PyObject * const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6;
PyObject * const_str_digest_756b233e613e9156d6554c18f1e15d7b;
PyObject * const_codeobj_8dbe11dbc410355c055f59a8ae01920a;
PyObject * const_str_plain_copy;
PyObject * const_str_plain_items;
PyObject * const_str_digest_7c60879997e87b0848c8e983d6f3fb99;
PyObject * const_codeobj_ba421caf53e1ef2629ef2ebe226e349f;
PyObject * const_str_digest_fb24563dd8cb87e6375cb2e866961573;
PyObject * const_codeobj_dd07a6f63c7da507640505447182e1b6;
PyObject * const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8;
PyObject * const_str_plain_reverse;
PyObject * const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c;
PyObject * const_str_plain_write;
PyObject * const_str_digest_495dca852e7b9b4304ef765437daf526;
PyObject * const_str_digest_029b91677d3c2f3ba0084e1214985b3f;
PyObject * const_tuple_type_list_type_tuple_tuple;
PyObject * const_str_digest_ba91710c210d9c6b3b533285e58a2d1e;
PyObject * const_str_digest_6de1d1db1c2f9a563d32a038fee1e007;
PyObject * const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2;
PyObject * const_codeobj_b469141c02891cb04621a77ea8bdf752;
PyObject * const_str_plain_StringIO;
PyObject * const_str_plain_getvalue;
PyObject * const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93;
PyObject * const_module_codeobj_d35b685783e058382cb173638d41c454;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_sys;
PyObject * const_str_plain_os;
PyObject * const_str_plain_error;
PyObject * const_tuple_str_plain_VerificationError_tuple;
PyObject * const_str_plain_VerificationError;
PyObject * const_list_0a9fff23406752bc3ef023ebe206e6f5_list;
PyObject * const_str_plain_LIST_OF_FILE_NAMES;
PyObject * const_tuple_tuple_empty_tuple;
PyObject * const_str_plain_get_extension;
PyObject * const_tuple_int_0_none_tuple;
PyObject * const_str_plain__build;
PyObject * const_str_digest_e399ba4554180f37de594a6743234f17;
PyObject * const_tuple_str_plain_samefile_tuple;
PyObject * const_str_plain_samefile;
PyObject * const_str_plain_maybe_relative_path;
PyObject * const_str_plain_int_or_long;
PyObject * const_str_plain_cStringIO;
PyObject * const_str_plain__flatten;
PyObject * const_str_plain_flatten;
PyObject * const_str_plain_long;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[46];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_cffi_ffiplatform_1203391c9268e3e12af80c491f3165ad_bin,
    module_cffi_ffiplatform_1203391c9268e3e12af80c491f3165ad_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_cffi_ffiplatform_1203391c9268e3e12af80c491f3165ad_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("cffi.ffiplatform"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6", mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b", mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a", mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_copy", mod_consts.const_str_plain_copy);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_copy);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_items", mod_consts.const_str_plain_items);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_str_plain_items);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99", mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f", mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573", mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6", mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8", mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_reverse", mod_consts.const_str_plain_reverse);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_reverse);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c", mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_write", mod_consts.const_str_plain_write);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_write);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526", mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f", mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_type_list_type_tuple_tuple", mod_consts.const_tuple_type_list_type_tuple_tuple);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_tuple_type_list_type_tuple_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e", mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007", mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2", mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752", mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StringIO", mod_consts.const_str_plain_StringIO);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_StringIO);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getvalue", mod_consts.const_str_plain_getvalue);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_plain_getvalue);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93", mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454", mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain_sys);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_os);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_error", mod_consts.const_str_plain_error);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_error);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_VerificationError_tuple", mod_consts.const_tuple_str_plain_VerificationError_tuple);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_VerificationError_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_VerificationError", mod_consts.const_str_plain_VerificationError);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain_VerificationError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list", mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LIST_OF_FILE_NAMES", mod_consts.const_str_plain_LIST_OF_FILE_NAMES);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain_LIST_OF_FILE_NAMES);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_tuple_empty_tuple", mod_consts.const_tuple_tuple_empty_tuple);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_tuple_tuple_empty_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_extension", mod_consts.const_str_plain_get_extension);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_plain_get_extension);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_int_0_none_tuple", mod_consts.const_tuple_int_0_none_tuple);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_tuple_int_0_none_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__build", mod_consts.const_str_plain__build);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_str_plain__build);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17", mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_samefile_tuple", mod_consts.const_tuple_str_plain_samefile_tuple);
mod_consts_hash[38] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_samefile_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_samefile", mod_consts.const_str_plain_samefile);
mod_consts_hash[39] = DEEP_HASH(tstate, mod_consts.const_str_plain_samefile);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_maybe_relative_path", mod_consts.const_str_plain_maybe_relative_path);
mod_consts_hash[40] = DEEP_HASH(tstate, mod_consts.const_str_plain_maybe_relative_path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_int_or_long", mod_consts.const_str_plain_int_or_long);
mod_consts_hash[41] = DEEP_HASH(tstate, mod_consts.const_str_plain_int_or_long);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cStringIO", mod_consts.const_str_plain_cStringIO);
mod_consts_hash[42] = DEEP_HASH(tstate, mod_consts.const_str_plain_cStringIO);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__flatten", mod_consts.const_str_plain__flatten);
mod_consts_hash[43] = DEEP_HASH(tstate, mod_consts.const_str_plain__flatten);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_flatten", mod_consts.const_str_plain_flatten);
mod_consts_hash[44] = DEEP_HASH(tstate, mod_consts.const_str_plain_flatten);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_long", mod_consts.const_str_plain_long);
mod_consts_hash[45] = DEEP_HASH(tstate, mod_consts.const_str_plain_long);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_cffi$ffiplatform(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6", mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6) && "mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b", mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b) && "mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a", mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a) && "mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_copy", mod_consts.const_str_plain_copy);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_copy) && "mod_consts.const_str_plain_copy");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_items", mod_consts.const_str_plain_items);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_str_plain_items) && "mod_consts.const_str_plain_items");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99", mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99) && "mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f", mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f) && "mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573", mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573) && "mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6", mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6) && "mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8", mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8) && "mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_reverse", mod_consts.const_str_plain_reverse);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_reverse) && "mod_consts.const_str_plain_reverse");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c", mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c) && "mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_write", mod_consts.const_str_plain_write);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_write) && "mod_consts.const_str_plain_write");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526", mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526) && "mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f", mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f) && "mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_type_list_type_tuple_tuple", mod_consts.const_tuple_type_list_type_tuple_tuple);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_tuple_type_list_type_tuple_tuple) && "mod_consts.const_tuple_type_list_type_tuple_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e", mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e) && "mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007", mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007) && "mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2", mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2) && "mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752", mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752) && "mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_StringIO", mod_consts.const_str_plain_StringIO);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_StringIO) && "mod_consts.const_str_plain_StringIO");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_getvalue", mod_consts.const_str_plain_getvalue);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_plain_getvalue) && "mod_consts.const_str_plain_getvalue");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93", mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93) && "mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454", mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454) && "mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain_sys) && "mod_consts.const_str_plain_sys");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_os) && "mod_consts.const_str_plain_os");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_error", mod_consts.const_str_plain_error);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_error) && "mod_consts.const_str_plain_error");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_VerificationError_tuple", mod_consts.const_tuple_str_plain_VerificationError_tuple);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_VerificationError_tuple) && "mod_consts.const_tuple_str_plain_VerificationError_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_VerificationError", mod_consts.const_str_plain_VerificationError);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain_VerificationError) && "mod_consts.const_str_plain_VerificationError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list", mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list) && "mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_LIST_OF_FILE_NAMES", mod_consts.const_str_plain_LIST_OF_FILE_NAMES);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain_LIST_OF_FILE_NAMES) && "mod_consts.const_str_plain_LIST_OF_FILE_NAMES");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_tuple_empty_tuple", mod_consts.const_tuple_tuple_empty_tuple);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_tuple_tuple_empty_tuple) && "mod_consts.const_tuple_tuple_empty_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_get_extension", mod_consts.const_str_plain_get_extension);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_plain_get_extension) && "mod_consts.const_str_plain_get_extension");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_int_0_none_tuple", mod_consts.const_tuple_int_0_none_tuple);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_tuple_int_0_none_tuple) && "mod_consts.const_tuple_int_0_none_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__build", mod_consts.const_str_plain__build);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_str_plain__build) && "mod_consts.const_str_plain__build");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17", mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17) && "mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_samefile_tuple", mod_consts.const_tuple_str_plain_samefile_tuple);
assert(mod_consts_hash[38] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_samefile_tuple) && "mod_consts.const_tuple_str_plain_samefile_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_samefile", mod_consts.const_str_plain_samefile);
assert(mod_consts_hash[39] == DEEP_HASH(tstate, mod_consts.const_str_plain_samefile) && "mod_consts.const_str_plain_samefile");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_maybe_relative_path", mod_consts.const_str_plain_maybe_relative_path);
assert(mod_consts_hash[40] == DEEP_HASH(tstate, mod_consts.const_str_plain_maybe_relative_path) && "mod_consts.const_str_plain_maybe_relative_path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_int_or_long", mod_consts.const_str_plain_int_or_long);
assert(mod_consts_hash[41] == DEEP_HASH(tstate, mod_consts.const_str_plain_int_or_long) && "mod_consts.const_str_plain_int_or_long");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_cStringIO", mod_consts.const_str_plain_cStringIO);
assert(mod_consts_hash[42] == DEEP_HASH(tstate, mod_consts.const_str_plain_cStringIO) && "mod_consts.const_str_plain_cStringIO");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__flatten", mod_consts.const_str_plain__flatten);
assert(mod_consts_hash[43] == DEEP_HASH(tstate, mod_consts.const_str_plain__flatten) && "mod_consts.const_str_plain__flatten");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_flatten", mod_consts.const_str_plain_flatten);
assert(mod_consts_hash[44] == DEEP_HASH(tstate, mod_consts.const_str_plain_flatten) && "mod_consts.const_str_plain_flatten");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_long", mod_consts.const_str_plain_long);
assert(mod_consts_hash[45] == DEEP_HASH(tstate, mod_consts.const_str_plain_long) && "mod_consts.const_str_plain_long");
}
#endif

#if 14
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

static PyObject *module_var_accessor_cffi$ffiplatform$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_cffi$ffiplatform$_build(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__build);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__build);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__build, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__build);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__build, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__build);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__build);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__build);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__build);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__build);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$_build$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$_build(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__build);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$ffiplatform$_flatten(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__flatten);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__flatten, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__flatten);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__flatten, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$_flatten$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$_flatten(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__flatten);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$ffiplatform$cStringIO(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_cStringIO);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_cStringIO, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_cStringIO);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_cStringIO, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$cStringIO$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$cStringIO(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_cStringIO);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$ffiplatform$int_or_long(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_int_or_long);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_int_or_long, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_int_or_long);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_int_or_long, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$int_or_long$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$int_or_long(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_int_or_long);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$ffiplatform$long(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_long);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_long);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_long, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_long);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_long, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_long);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_long);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_long);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_long);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_long);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$long$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$long(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_long);
    }

    return result;
}

static PyObject *module_var_accessor_cffi$ffiplatform$samefile(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_cffi$ffiplatform->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_cffi$ffiplatform->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_cffi$ffiplatform->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_samefile);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_samefile, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_samefile);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_samefile, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_cffi$ffiplatform$samefile$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_cffi$ffiplatform$samefile(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_samefile);
    }

    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function_complex_call_helper_star_list(PyThreadState *tstate, PyObject **python_pars);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__1_get_extension(PyThreadState *tstate, PyObject *defaults);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__2_compile(PyThreadState *tstate, PyObject *defaults);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__3__build(PyThreadState *tstate, PyObject *defaults);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__4_samefile(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__5_maybe_relative_path(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__6__flatten(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__7_flatten(PyThreadState *tstate);


extern struct Nuitka_MetaPathBasedLoaderEntry entry_io;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_ntpath;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

extern char const * const type_description_oo;

extern char const * const type_description_oooo;

extern char const * const type_description_ooooo;

extern char const * const type_description_oooooooo;

struct cffi$ffiplatform$$$function__1_get_extension_locals {
PyObject *par_srcfilename;
PyObject *par_modname;
PyObject *par_sources;
PyObject *par_kwds;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__1_get_extension(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__1_get_extension_locals local_vars_cffi$ffiplatform$$$function__1_get_extension;
local_vars_cffi$ffiplatform$$$function__1_get_extension.par_srcfilename = python_pars[0];
local_vars_cffi$ffiplatform$$$function__1_get_extension.par_modname = python_pars[1];
local_vars_cffi$ffiplatform$$$function__1_get_extension.par_sources = python_pars[2];
local_vars_cffi$ffiplatform$$$function__1_get_extension.par_kwds = python_pars[3];
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__1_get_extension;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__1_get_extension = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__1_get_extension;

cache_claim_frame_frame_cffi$ffiplatform$$$function__1_get_extension = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__1_get_extension, &frame_frame_cffi$ffiplatform$$$function__1_get_extension);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__1_get_extension == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__1_get_extension = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__1_get_extension), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__1_get_extension == NULL) {
    frame_frame_cffi$ffiplatform$$$function__1_get_extension = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__1_get_extension), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__1_get_extension, frame_frame_cffi$ffiplatform$$$function__1_get_extension);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__1_get_extension);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__1_get_extension) == 2);

{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
tmp_make_exception_arg_1 = mod_consts.const_str_digest_756b233e613e9156d6554c18f1e15d7b;
frame_frame_cffi$ffiplatform$$$function__1_get_extension->m_frame.f_lineno = 1;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 1;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__1_get_extension);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__1_get_extension, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__1_get_extension->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__1_get_extension, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__1_get_extension_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__1_get_extension) = local_vars_cffi$ffiplatform$$$function__1_get_extension;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__1_get_extension,
    type_description_oooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__1_get_extension);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__1_get_extension);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_srcfilename);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_srcfilename);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_modname);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_modname);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_sources);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_sources);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_kwds);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__1_get_extension.par_kwds);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

}


struct cffi$ffiplatform$$$function__2_compile_locals {
PyObject *par_tmpdir;
PyObject *par_ext;
PyObject *par_compiler_verbose;
PyObject *par_debug;
PyObject *var_saved_environ;
PyObject *var_outputfilename;
PyObject *var_key;
PyObject *var_value;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__2_compile(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__2_compile_locals local_vars_cffi$ffiplatform$$$function__2_compile;
local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir = python_pars[0];
local_vars_cffi$ffiplatform$$$function__2_compile.par_ext = python_pars[1];
local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose = python_pars[2];
local_vars_cffi$ffiplatform$$$function__2_compile.par_debug = python_pars[3];
local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ = NULL;
local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename = NULL;
local_vars_cffi$ffiplatform$$$function__2_compile.var_key = NULL;
local_vars_cffi$ffiplatform$$$function__2_compile.var_value = NULL;
PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
PyObject *tmp_tuple_unpack_1__element_1 = NULL;
PyObject *tmp_tuple_unpack_1__element_2 = NULL;
PyObject *tmp_tuple_unpack_1__source_iter = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__2_compile;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_6;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_6;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_7;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_7;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_8;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_8;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__2_compile = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_9;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_9;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__2_compile;

cache_claim_frame_frame_cffi$ffiplatform$$$function__2_compile = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__2_compile, &frame_frame_cffi$ffiplatform$$$function__2_compile);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__2_compile == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__2_compile = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__2_compile), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__2_compile == NULL) {
    frame_frame_cffi$ffiplatform$$$function__2_compile = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__2_compile), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__2_compile, frame_frame_cffi$ffiplatform$$$function__2_compile);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__2_compile);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__2_compile) == 2);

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


exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_copy);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = 18;
tmp_assign_source_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
assert(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ == NULL);
local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
PyObject *tmp_args_element_value_3;
PyObject *tmp_args_element_value_4;
tmp_called_value_2 = module_var_accessor_cffi$ffiplatform$_build$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 20;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir);
tmp_args_element_value_1 = local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_ext);
tmp_args_element_value_2 = local_vars_cffi$ffiplatform$$$function__2_compile.par_ext;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose);
tmp_args_element_value_3 = local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_debug);
tmp_args_element_value_4 = local_vars_cffi$ffiplatform$$$function__2_compile.par_debug;
frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = 20;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2, tmp_args_element_value_3, tmp_args_element_value_4};
    tmp_assign_source_2 = CALL_FUNCTION_WITH_ARGS4(tstate, tmp_called_value_2, call_args);
}

if (tmp_assign_source_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 20;
    goto try_except_handler_2;
}
assert(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename == NULL);
local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename = tmp_assign_source_2;
}
{
PyObject *tmp_assign_source_3;
PyObject *tmp_path_arg_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename);
tmp_path_arg_1 = local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename;
tmp_assign_source_3 = OS_PATH_ABSPATH(tstate, tmp_path_arg_1);
if (tmp_assign_source_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto try_except_handler_2;
}
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename;
    assert(old != NULL);
    local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename = tmp_assign_source_3;
    Py_DECREF(old);
}

}
goto try_end_1;
try_except_handler_2:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__2_compile, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__2_compile, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
PyObject *tmp_assign_source_4;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_3;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ);
tmp_expression_value_3 = local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ;
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_items);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_3;
}
frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = 25;
tmp_iter_arg_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_3);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_3;
}
tmp_assign_source_4 = MAKE_ITERATOR(tstate, tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_3;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_4;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_5;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_5 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_5 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 25;
        goto try_except_handler_4;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_5;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_iter_arg_2;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_iter_arg_2 = tmp_for_loop_1__iter_value;
tmp_assign_source_6 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_2);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_5;
}
{
    PyObject *old = tmp_tuple_unpack_1__source_iter;
    tmp_tuple_unpack_1__source_iter = tmp_assign_source_6;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_unpack_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_1 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_7 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_1, 0, 2);
if (unlikely(tmp_assign_source_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 25;
    goto try_except_handler_6;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_1;
    tmp_tuple_unpack_1__element_1 = tmp_assign_source_7;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_8;
PyObject *tmp_unpack_2;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_2 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_8 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_2, 1, 2);
if (unlikely(tmp_assign_source_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 25;
    goto try_except_handler_6;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_2;
    tmp_tuple_unpack_1__element_2 = tmp_assign_source_8;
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



exception_lineno = 25;
    goto try_except_handler_6;
}
}
goto try_end_2;
try_except_handler_6:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto try_except_handler_5;
try_end_2:;
goto try_end_3;
try_except_handler_5:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto try_except_handler_4;
try_end_3:;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
{
PyObject *tmp_assign_source_9;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_9 = tmp_tuple_unpack_1__element_1;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__2_compile.var_key;
    local_vars_cffi$ffiplatform$$$function__2_compile.var_key = tmp_assign_source_9;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_10;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_10 = tmp_tuple_unpack_1__element_2;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__2_compile.var_value;
    local_vars_cffi$ffiplatform$$$function__2_compile.var_value = tmp_assign_source_10;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_called_value_4;
PyObject *tmp_expression_value_4;
PyObject *tmp_expression_value_5;
PyObject *tmp_args_element_value_5;
tmp_expression_value_5 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_5 == NULL));
tmp_expression_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_5);
Py_DECREF(tmp_expression_value_5);
if (tmp_expression_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_4;
}
tmp_called_value_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_4);
Py_DECREF(tmp_expression_value_4);
if (tmp_called_value_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_4;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
tmp_args_element_value_5 = local_vars_cffi$ffiplatform$$$function__2_compile.var_key;
frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = 26;
tmp_cmp_expr_left_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_4, tmp_args_element_value_5);
CHECK_OBJECT(tmp_called_value_4);
Py_DECREF(tmp_called_value_4);
if (tmp_cmp_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_4;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
tmp_cmp_expr_right_1 = local_vars_cffi$ffiplatform$$$function__2_compile.var_value;
tmp_condition_result_1 = RICH_COMPARE_NE_NBOOL_OBJECT_OBJECT(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
CHECK_OBJECT(tmp_cmp_expr_left_1);
Py_DECREF(tmp_cmp_expr_left_1);
if (tmp_condition_result_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_4;
}
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_ass_subvalue_1;
PyObject *tmp_ass_subscribed_1;
PyObject *tmp_expression_value_6;
PyObject *tmp_ass_subscript_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
tmp_ass_subvalue_1 = local_vars_cffi$ffiplatform$$$function__2_compile.var_value;
tmp_expression_value_6 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_6 == NULL));
tmp_ass_subscribed_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_ass_subscribed_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto try_except_handler_4;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
tmp_ass_subscript_1 = local_vars_cffi$ffiplatform$$$function__2_compile.var_key;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_1, tmp_ass_subscript_1, tmp_ass_subvalue_1);
CHECK_OBJECT(tmp_ass_subscribed_1);
Py_DECREF(tmp_ass_subscribed_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto try_except_handler_4;
}
}
branch_no_1:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_4;
}
goto loop_start_1;
loop_end_1:;
goto try_end_4;
try_except_handler_4:;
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

goto try_except_handler_3;
try_end_4:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 19;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame)) {
        frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_except_handler_3:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto frame_exception_exit_1;
try_end_1:;
{
PyObject *tmp_assign_source_11;
PyObject *tmp_iter_arg_3;
PyObject *tmp_called_value_5;
PyObject *tmp_expression_value_7;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ);
tmp_expression_value_7 = local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ;
tmp_called_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain_items);
if (tmp_called_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = 25;
tmp_iter_arg_3 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_5);
CHECK_OBJECT(tmp_called_value_5);
Py_DECREF(tmp_called_value_5);
if (tmp_iter_arg_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto frame_exception_exit_1;
}
tmp_assign_source_11 = MAKE_ITERATOR(tstate, tmp_iter_arg_3);
CHECK_OBJECT(tmp_iter_arg_3);
Py_DECREF(tmp_iter_arg_3);
if (tmp_assign_source_11 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_11;
}
loop_start_2:;
{
PyObject *tmp_next_source_2;
PyObject *tmp_assign_source_12;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_2 = tmp_for_loop_1__for_iterator;
tmp_assign_source_12 = ITERATOR_NEXT_ITERATOR(tmp_next_source_2);
if (tmp_assign_source_12 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_2;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 25;
        goto try_except_handler_7;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_12;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_13;
PyObject *tmp_iter_arg_4;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_iter_arg_4 = tmp_for_loop_1__iter_value;
tmp_assign_source_13 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_4);
if (tmp_assign_source_13 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_8;
}
{
    PyObject *old = tmp_tuple_unpack_1__source_iter;
    tmp_tuple_unpack_1__source_iter = tmp_assign_source_13;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_unpack_3;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_3 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_14 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_3, 0, 2);
if (unlikely(tmp_assign_source_14 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 25;
    goto try_except_handler_9;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_1;
    tmp_tuple_unpack_1__element_1 = tmp_assign_source_14;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_unpack_4;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_4 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_15 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_4, 1, 2);
if (unlikely(tmp_assign_source_15 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 25;
    goto try_except_handler_9;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_2;
    tmp_tuple_unpack_1__element_2 = tmp_assign_source_15;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_iterator_name_2;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_iterator_name_2 = tmp_tuple_unpack_1__source_iter;
tmp_result = UNPACK_ITERATOR_CHECK(tstate, &exception_state, tmp_iterator_name_2, 2);
if (unlikely(tmp_result == false)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 25;
    goto try_except_handler_9;
}
}
goto try_end_5;
try_except_handler_9:;
exception_keeper_lineno_6 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_6 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
exception_state = exception_keeper_name_6;
exception_lineno = exception_keeper_lineno_6;

goto try_except_handler_8;
try_end_5:;
goto try_end_6;
try_except_handler_8:;
exception_keeper_lineno_7 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_7 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;
exception_state = exception_keeper_name_7;
exception_lineno = exception_keeper_lineno_7;

goto try_except_handler_7;
try_end_6:;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
{
PyObject *tmp_assign_source_16;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_16 = tmp_tuple_unpack_1__element_1;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__2_compile.var_key;
    local_vars_cffi$ffiplatform$$$function__2_compile.var_key = tmp_assign_source_16;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_17;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_17 = tmp_tuple_unpack_1__element_2;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__2_compile.var_value;
    local_vars_cffi$ffiplatform$$$function__2_compile.var_value = tmp_assign_source_17;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
PyObject *tmp_called_value_6;
PyObject *tmp_expression_value_8;
PyObject *tmp_expression_value_9;
PyObject *tmp_args_element_value_6;
tmp_expression_value_9 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_9 == NULL));
tmp_expression_value_8 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_9, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_9);
Py_DECREF(tmp_expression_value_9);
if (tmp_expression_value_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_7;
}
tmp_called_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, const_str_plain_get);
CHECK_OBJECT(tmp_expression_value_8);
Py_DECREF(tmp_expression_value_8);
if (tmp_called_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_7;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
tmp_args_element_value_6 = local_vars_cffi$ffiplatform$$$function__2_compile.var_key;
frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame.f_lineno = 26;
tmp_cmp_expr_left_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_6, tmp_args_element_value_6);
CHECK_OBJECT(tmp_called_value_6);
Py_DECREF(tmp_called_value_6);
if (tmp_cmp_expr_left_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_7;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
tmp_cmp_expr_right_2 = local_vars_cffi$ffiplatform$$$function__2_compile.var_value;
tmp_condition_result_2 = RICH_COMPARE_NE_NBOOL_OBJECT_OBJECT(tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
CHECK_OBJECT(tmp_cmp_expr_left_2);
Py_DECREF(tmp_cmp_expr_left_2);
if (tmp_condition_result_2 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto try_except_handler_7;
}
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_ass_subvalue_2;
PyObject *tmp_ass_subscribed_2;
PyObject *tmp_expression_value_10;
PyObject *tmp_ass_subscript_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
tmp_ass_subvalue_2 = local_vars_cffi$ffiplatform$$$function__2_compile.var_value;
tmp_expression_value_10 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_expression_value_10 == NULL));
tmp_ass_subscribed_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_10, const_str_plain_environ);
CHECK_OBJECT(tmp_expression_value_10);
Py_DECREF(tmp_expression_value_10);
if (tmp_ass_subscribed_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto try_except_handler_7;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
tmp_ass_subscript_2 = local_vars_cffi$ffiplatform$$$function__2_compile.var_key;
tmp_result = SET_SUBSCRIPT(tstate, tmp_ass_subscribed_2, tmp_ass_subscript_2, tmp_ass_subvalue_2);
CHECK_OBJECT(tmp_ass_subscribed_2);
Py_DECREF(tmp_ass_subscribed_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto try_except_handler_7;
}
}
branch_no_2:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 25;
    goto try_except_handler_7;
}
goto loop_start_2;
loop_end_2:;
goto try_end_7;
try_except_handler_7:;
exception_keeper_lineno_8 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_8 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_8;
exception_lineno = exception_keeper_lineno_8;

goto frame_exception_exit_1;
try_end_7:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__2_compile);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__2_compile, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__2_compile->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__2_compile, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__2_compile_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__2_compile) = local_vars_cffi$ffiplatform$$$function__2_compile;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__2_compile,
    type_description_oooooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__2_compile);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__2_compile);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename);
tmp_return_value = local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename;
Py_INCREF(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ);
local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ = NULL;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename);
local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
local_vars_cffi$ffiplatform$$$function__2_compile.var_key = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
local_vars_cffi$ffiplatform$$$function__2_compile.var_value = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_9 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_9 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ);
local_vars_cffi$ffiplatform$$$function__2_compile.var_saved_environ = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename);
local_vars_cffi$ffiplatform$$$function__2_compile.var_outputfilename = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_key);
local_vars_cffi$ffiplatform$$$function__2_compile.var_key = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__2_compile.var_value);
local_vars_cffi$ffiplatform$$$function__2_compile.var_value = NULL;
exception_state = exception_keeper_name_9;
exception_lineno = exception_keeper_lineno_9;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_ext);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_ext);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_debug);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_debug);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_tmpdir);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_ext);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_ext);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_compiler_verbose);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__2_compile.par_debug);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__2_compile.par_debug);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct cffi$ffiplatform$$$function__3__build_locals {
PyObject *par_tmpdir;
PyObject *par_ext;
PyObject *par_compiler_verbose;
PyObject *par_debug;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__3__build(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__3__build_locals local_vars_cffi$ffiplatform$$$function__3__build;
local_vars_cffi$ffiplatform$$$function__3__build.par_tmpdir = python_pars[0];
local_vars_cffi$ffiplatform$$$function__3__build.par_ext = python_pars[1];
local_vars_cffi$ffiplatform$$$function__3__build.par_compiler_verbose = python_pars[2];
local_vars_cffi$ffiplatform$$$function__3__build.par_debug = python_pars[3];
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__3__build;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__3__build = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__3__build;

cache_claim_frame_frame_cffi$ffiplatform$$$function__3__build = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__3__build, &frame_frame_cffi$ffiplatform$$$function__3__build);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__3__build == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__3__build = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__3__build), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__3__build == NULL) {
    frame_frame_cffi$ffiplatform$$$function__3__build = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__3__build), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__3__build, frame_frame_cffi$ffiplatform$$$function__3__build);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__3__build);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__3__build) == 2);

{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
tmp_make_exception_arg_1 = mod_consts.const_str_digest_fb24563dd8cb87e6375cb2e866961573;
frame_frame_cffi$ffiplatform$$$function__3__build->m_frame.f_lineno = 1;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_RuntimeError, tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 1;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__3__build);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__3__build, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__3__build->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__3__build, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__3__build_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__3__build) = local_vars_cffi$ffiplatform$$$function__3__build;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__3__build,
    type_description_oooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__3__build);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__3__build);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__3__build.par_tmpdir);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__3__build.par_tmpdir);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__3__build.par_ext);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__3__build.par_ext);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__3__build.par_compiler_verbose);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__3__build.par_compiler_verbose);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__3__build.par_debug);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__3__build.par_debug);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

}


struct cffi$ffiplatform$$$function__4_samefile_locals {
PyObject *par_f1;
PyObject *par_f2;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__4_samefile(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__4_samefile_locals local_vars_cffi$ffiplatform$$$function__4_samefile;
local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1 = python_pars[0];
local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2 = python_pars[1];
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__4_samefile;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__4_samefile = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__4_samefile;

cache_claim_frame_frame_cffi$ffiplatform$$$function__4_samefile = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__4_samefile, &frame_frame_cffi$ffiplatform$$$function__4_samefile);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__4_samefile == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__4_samefile = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__4_samefile), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__4_samefile == NULL) {
    frame_frame_cffi$ffiplatform$$$function__4_samefile = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__4_samefile), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__4_samefile, frame_frame_cffi$ffiplatform$$$function__4_samefile);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__4_samefile);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__4_samefile) == 2);

{
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_path_arg_1;
PyObject *tmp_path_arg_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1);
tmp_path_arg_1 = local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1;
tmp_cmp_expr_left_1 = OS_PATH_ABSPATH(tstate, tmp_path_arg_1);
if (tmp_cmp_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 62;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2);
tmp_path_arg_2 = local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2;
tmp_cmp_expr_right_1 = OS_PATH_ABSPATH(tstate, tmp_path_arg_2);
if (tmp_cmp_expr_right_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_cmp_expr_left_1);

exception_lineno = 62;
    goto frame_exception_exit_1;
}
tmp_return_value = RICH_COMPARE_EQ_OBJECT_OBJECT_OBJECT(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
CHECK_OBJECT(tmp_cmp_expr_left_1);
Py_DECREF(tmp_cmp_expr_left_1);
CHECK_OBJECT(tmp_cmp_expr_right_1);
Py_DECREF(tmp_cmp_expr_right_1);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 62;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__4_samefile);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__4_samefile);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__4_samefile, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__4_samefile->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__4_samefile, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__4_samefile_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__4_samefile) = local_vars_cffi$ffiplatform$$$function__4_samefile;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__4_samefile,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__4_samefile);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__4_samefile);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f1);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__4_samefile.par_f2);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct cffi$ffiplatform$$$function__5_maybe_relative_path_locals {
PyObject *par_path;
PyObject *var_dir;
PyObject *var_names;
PyObject *var_prevdir;
PyObject *var_name;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__5_maybe_relative_path(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__5_maybe_relative_path_locals local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path;
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path = python_pars[0];
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir = NULL;
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names = NULL;
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir = NULL;
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name = NULL;
PyObject *tmp_tuple_unpack_1__element_1 = NULL;
PyObject *tmp_tuple_unpack_1__element_2 = NULL;
PyObject *tmp_tuple_unpack_1__source_iter = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
int tmp_res;
PyObject *tmp_return_value = NULL;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionStackItem exception_preserved_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path;

cache_claim_frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path, &frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path == NULL) {
    frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path, frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_operand_value_1;
PyObject *tmp_called_instance_1;
PyObject *tmp_args_element_value_1;
tmp_called_instance_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_ntpath);
assert(!(tmp_called_instance_1 == NULL));
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
tmp_args_element_value_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path;
frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame.f_lineno = 65;
tmp_operand_value_1 = CALL_METHOD_WITH_SINGLE_ARG(tstate, tmp_called_instance_1, const_str_plain_isabs, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_instance_1);
Py_DECREF(tmp_called_instance_1);
if (tmp_operand_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
    goto frame_exception_exit_1;
}
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
CHECK_OBJECT(tmp_operand_value_1);
Py_DECREF(tmp_operand_value_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 65;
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
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
tmp_return_value = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path;
Py_INCREF(tmp_return_value);
goto frame_return_exit_1;
branch_no_1:;
{
PyObject *tmp_assign_source_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
tmp_assign_source_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path;
assert(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir == NULL);
Py_INCREF(tmp_assign_source_1);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir = tmp_assign_source_1;
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_LIST_EMPTY(tstate, 0);
assert(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names == NULL);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names = tmp_assign_source_2;
}
loop_start_1:;
{
PyObject *tmp_assign_source_3;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
tmp_assign_source_3 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir;
    local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir = tmp_assign_source_3;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_4;
PyObject *tmp_iter_arg_1;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_args_element_value_2;
tmp_expression_value_1 = Nuitka_ImportHardModuleEntry(tstate, &entry_ntpath);
assert(!(tmp_expression_value_1 == NULL));
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_split);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 71;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir);
tmp_args_element_value_2 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir;
frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame.f_lineno = 71;
tmp_iter_arg_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
if (tmp_iter_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 71;
    goto try_except_handler_2;
}
tmp_assign_source_4 = MAKE_UNPACK_ITERATOR(tmp_iter_arg_1);
CHECK_OBJECT(tmp_iter_arg_1);
Py_DECREF(tmp_iter_arg_1);
if (tmp_assign_source_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 71;
    goto try_except_handler_2;
}
{
    PyObject *old = tmp_tuple_unpack_1__source_iter;
    tmp_tuple_unpack_1__source_iter = tmp_assign_source_4;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_unpack_1;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_1 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_5 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_1, 0, 2);
if (unlikely(tmp_assign_source_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 71;
    goto try_except_handler_3;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_1;
    tmp_tuple_unpack_1__element_1 = tmp_assign_source_5;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_6;
PyObject *tmp_unpack_2;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
tmp_unpack_2 = tmp_tuple_unpack_1__source_iter;
tmp_assign_source_6 = UNPACK_NEXT(tstate, &exception_state, tmp_unpack_2, 1, 2);
if (unlikely(tmp_assign_source_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 71;
    goto try_except_handler_3;
}
{
    PyObject *old = tmp_tuple_unpack_1__element_2;
    tmp_tuple_unpack_1__element_2 = tmp_assign_source_6;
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



exception_lineno = 71;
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
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
CHECK_OBJECT(tmp_tuple_unpack_1__source_iter);
Py_DECREF(tmp_tuple_unpack_1__source_iter);
tmp_tuple_unpack_1__source_iter = NULL;
{
PyObject *tmp_assign_source_7;
CHECK_OBJECT(tmp_tuple_unpack_1__element_1);
tmp_assign_source_7 = tmp_tuple_unpack_1__element_1;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir;
    assert(old != NULL);
    local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir = tmp_assign_source_7;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
    Py_DECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_1);
tmp_tuple_unpack_1__element_1 = NULL;

{
PyObject *tmp_assign_source_8;
CHECK_OBJECT(tmp_tuple_unpack_1__element_2);
tmp_assign_source_8 = tmp_tuple_unpack_1__element_2;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name;
    local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name = tmp_assign_source_8;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name);
    Py_XDECREF(old);
}

}
Py_XDECREF(tmp_tuple_unpack_1__element_2);
tmp_tuple_unpack_1__element_2 = NULL;

{
nuitka_bool tmp_condition_result_2;
int tmp_or_left_truth_1;
nuitka_bool tmp_or_left_value_1;
nuitka_bool tmp_or_right_value_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_operand_value_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
tmp_cmp_expr_left_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir);
tmp_cmp_expr_right_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir;
tmp_or_left_value_1 = RICH_COMPARE_EQ_NBOOL_OBJECT_OBJECT(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_or_left_value_1 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
tmp_or_left_truth_1 = tmp_or_left_value_1 == NUITKA_BOOL_TRUE ? 1 : 0;
if (tmp_or_left_truth_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
if (tmp_or_left_truth_1 == 1) {
    goto or_left_1;
} else {
    goto or_right_1;
}
or_right_1:;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
tmp_operand_value_2 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 72;
    goto frame_exception_exit_1;
}
tmp_or_right_value_1 = (tmp_res == 0) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
tmp_condition_result_2 = tmp_or_right_value_1;
goto or_end_1;
or_left_1:;
tmp_condition_result_2 = tmp_or_left_value_1;
or_end_1:;
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
tmp_return_value = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path;
Py_INCREF(tmp_return_value);
goto frame_return_exit_1;
branch_no_2:;
{
PyObject *tmp_list_arg_value_1;
PyObject *tmp_item_value_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names);
tmp_list_arg_value_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name);
tmp_item_value_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name;
tmp_result = LIST_APPEND0(tmp_list_arg_value_1, tmp_item_value_1);
assert(!(tmp_result == false));
}
{
nuitka_bool tmp_condition_result_3;
PyObject *tmp_called_value_2;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_3;
PyObject *tmp_args_element_value_4;
int tmp_truth_name_1;
tmp_called_value_2 = module_var_accessor_cffi$ffiplatform$samefile$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 76;
    goto try_except_handler_4;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
tmp_args_element_value_3 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir;
tmp_args_element_value_4 = const_str_dot;
frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame.f_lineno = 76;
{
    PyObject *call_args[] = {tmp_args_element_value_3, tmp_args_element_value_4};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_2, call_args);
}

if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 76;
    goto try_except_handler_4;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_call_result_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_call_result_1);

exception_lineno = 76;
    goto try_except_handler_4;
}
tmp_condition_result_3 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
if (tmp_condition_result_3 == NUITKA_BOOL_TRUE) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_2;
PyObject *tmp_call_result_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names);
tmp_expression_value_2 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names;
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_reverse);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 77;
    goto try_except_handler_4;
}
frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame.f_lineno = 77;
tmp_call_result_2 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_3);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 77;
    goto try_except_handler_4;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
{
PyObject *tmp_direct_call_arg1_1;
PyObject *tmp_direct_call_arg2_1;
{
    PyObject *hard_module = Nuitka_ImportHardModuleEntry(tstate, &entry_ntpath);

    tmp_direct_call_arg1_1 = LOOKUP_ATTRIBUTE(tstate, hard_module, const_str_plain_join);
    Py_DECREF(hard_module);
}

assert(!(tmp_direct_call_arg1_1 == NULL));
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names);
tmp_direct_call_arg2_1 = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names;
Py_INCREF(tmp_direct_call_arg2_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1, tmp_direct_call_arg2_1};
    tmp_return_value = impl___main__$$$helper_function_complex_call_helper_star_list(tstate, dir_call_args);
}
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 78;
    goto try_except_handler_4;
}
goto frame_return_exit_1;
}
branch_no_3:;
goto try_end_3;
try_except_handler_4:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_3);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path, exception_keeper_lineno_3);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_3, exception_tb);
    } else if (exception_keeper_lineno_3 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path, exception_keeper_lineno_3);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_3, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_3);
{
bool tmp_condition_result_4;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
tmp_cmp_expr_left_2 = EXC_TYPE(tstate);
tmp_cmp_expr_right_2 = PyExc_OSError;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
assert(!(tmp_res == -1));
tmp_condition_result_4 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_4 != false) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 75;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame)) {
        frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_5;
branch_no_4:;
goto try_end_4;
try_except_handler_5:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto frame_exception_exit_1;
try_end_4:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_3;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_3:;
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 69;
    goto frame_exception_exit_1;
}
goto loop_start_1;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__5_maybe_relative_path_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path) = local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path,
    type_description_ooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__5_maybe_relative_path);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_dir = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_names = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_prevdir = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name);
local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.var_name = NULL;
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__5_maybe_relative_path.par_path);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct cffi$ffiplatform$$$function__6__flatten_locals {
PyObject *par_x;
PyObject *par_f;
PyObject *var_keys;
PyObject *var_key;
PyObject *var_value;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__6__flatten(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__6__flatten_locals local_vars_cffi$ffiplatform$$$function__6__flatten;
local_vars_cffi$ffiplatform$$$function__6__flatten.par_x = python_pars[0];
local_vars_cffi$ffiplatform$$$function__6__flatten.par_f = python_pars[1];
local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys = NULL;
local_vars_cffi$ffiplatform$$$function__6__flatten.var_key = NULL;
local_vars_cffi$ffiplatform$$$function__6__flatten.var_value = NULL;
PyObject *tmp_for_loop_1__for_iterator = NULL;
PyObject *tmp_for_loop_1__iter_value = NULL;
PyObject *tmp_for_loop_2__for_iterator = NULL;
PyObject *tmp_for_loop_2__iter_value = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__6__flatten;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__6__flatten = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__6__flatten;

cache_claim_frame_frame_cffi$ffiplatform$$$function__6__flatten = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__6__flatten, &frame_frame_cffi$ffiplatform$$$function__6__flatten);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__6__flatten == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__6__flatten = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__6__flatten), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__6__flatten == NULL) {
    frame_frame_cffi$ffiplatform$$$function__6__flatten = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__6__flatten), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__6__flatten, frame_frame_cffi$ffiplatform$$$function__6__flatten);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__6__flatten);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__6__flatten) == 2);

{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_isinstance_inst_1;
PyObject *tmp_isinstance_cls_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_isinstance_inst_1 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_isinstance_cls_1 = (PyObject *)&PyUnicode_Type;
tmp_res = Nuitka_Object_IsInstance(tstate, tmp_isinstance_inst_1, tmp_isinstance_cls_1);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 92;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = (tmp_res != 0) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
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
PyObject *tmp_mod_expr_left_1;
PyObject *tmp_mod_expr_right_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_len_arg_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_expression_value_1 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_write);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 93;
    goto frame_exception_exit_1;
}
tmp_mod_expr_left_1 = mod_consts.const_str_digest_495dca852e7b9b4304ef765437daf526;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_len_arg_1 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_tuple_element_1 = BUILTIN_LEN(tstate, tmp_len_arg_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 93;
    goto frame_exception_exit_1;
}
tmp_mod_expr_right_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_tuple_element_1 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
PyTuple_SET_ITEM0(tmp_mod_expr_right_1, 1, tmp_tuple_element_1);
tmp_args_element_value_1 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_1, tmp_mod_expr_right_1);
CHECK_OBJECT(tmp_mod_expr_right_1);
Py_DECREF(tmp_mod_expr_right_1);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 93;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 93;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 93;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
goto branch_end_1;
branch_no_1:;
{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_isinstance_inst_2;
PyObject *tmp_isinstance_cls_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_isinstance_inst_2 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_isinstance_cls_2 = (PyObject *)&PyDict_Type;
tmp_res = Nuitka_Object_IsInstance(tstate, tmp_isinstance_inst_2, tmp_isinstance_cls_2);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 94;
    goto frame_exception_exit_1;
}
tmp_condition_result_2 = (tmp_res != 0) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_iterable_value_1;
PyObject *tmp_called_value_2;
PyObject *tmp_expression_value_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_expression_value_2 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_called_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, const_str_plain_keys);
if (tmp_called_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 95;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 95;
tmp_iterable_value_1 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_2);
CHECK_OBJECT(tmp_called_value_2);
Py_DECREF(tmp_called_value_2);
if (tmp_iterable_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 95;
    goto frame_exception_exit_1;
}
tmp_assign_source_1 = BUILTIN_SORTED1(tstate, tmp_iterable_value_1);
CHECK_OBJECT(tmp_iterable_value_1);
Py_DECREF(tmp_iterable_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 95;
    goto frame_exception_exit_1;
}
assert(local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys == NULL);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys = tmp_assign_source_1;
}
{
PyObject *tmp_called_value_3;
PyObject *tmp_expression_value_3;
PyObject *tmp_call_result_2;
PyObject *tmp_args_element_value_2;
PyObject *tmp_mod_expr_left_2;
PyObject *tmp_mod_expr_right_2;
PyObject *tmp_len_arg_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_expression_value_3 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
tmp_called_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain_write);
if (tmp_called_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 96;
    goto frame_exception_exit_1;
}
tmp_mod_expr_left_2 = mod_consts.const_str_digest_029b91677d3c2f3ba0084e1214985b3f;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys);
tmp_len_arg_2 = local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys;
tmp_mod_expr_right_2 = BUILTIN_LEN(tstate, tmp_len_arg_2);
assert(!(tmp_mod_expr_right_2 == NULL));
tmp_args_element_value_2 = BINARY_OPERATION_MOD_OBJECT_UNICODE_LONG(tmp_mod_expr_left_2, tmp_mod_expr_right_2);
CHECK_OBJECT(tmp_mod_expr_right_2);
Py_DECREF(tmp_mod_expr_right_2);
if (tmp_args_element_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_3);

exception_lineno = 96;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 96;
tmp_call_result_2 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_3, tmp_args_element_value_2);
CHECK_OBJECT(tmp_called_value_3);
Py_DECREF(tmp_called_value_3);
CHECK_OBJECT(tmp_args_element_value_2);
Py_DECREF(tmp_args_element_value_2);
if (tmp_call_result_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 96;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_2);
Py_DECREF(tmp_call_result_2);
}
{
PyObject *tmp_assign_source_2;
PyObject *tmp_iter_arg_1;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys);
tmp_iter_arg_1 = local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys;
tmp_assign_source_2 = MAKE_ITERATOR_INFALLIBLE(tmp_iter_arg_1);
assert(!(tmp_assign_source_2 == NULL));
assert(tmp_for_loop_1__for_iterator == NULL);
tmp_for_loop_1__for_iterator = tmp_assign_source_2;
}
loop_start_1:;
{
PyObject *tmp_next_source_1;
PyObject *tmp_assign_source_3;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
tmp_next_source_1 = tmp_for_loop_1__for_iterator;
tmp_assign_source_3 = ITERATOR_NEXT_ITERATOR(tmp_next_source_1);
if (tmp_assign_source_3 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_1;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 97;
        goto try_except_handler_2;
    }
}

{
    PyObject *old = tmp_for_loop_1__iter_value;
    tmp_for_loop_1__iter_value = tmp_assign_source_3;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_4;
CHECK_OBJECT(tmp_for_loop_1__iter_value);
tmp_assign_source_4 = tmp_for_loop_1__iter_value;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__6__flatten.var_key;
    local_vars_cffi$ffiplatform$$$function__6__flatten.var_key = tmp_assign_source_4;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_key);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_called_value_4;
PyObject *tmp_call_result_3;
PyObject *tmp_args_element_value_3;
PyObject *tmp_args_element_value_4;
tmp_called_value_4 = module_var_accessor_cffi$ffiplatform$_flatten$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 98;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.var_key);
tmp_args_element_value_3 = local_vars_cffi$ffiplatform$$$function__6__flatten.var_key;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_args_element_value_4 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 98;
{
    PyObject *call_args[] = {tmp_args_element_value_3, tmp_args_element_value_4};
    tmp_call_result_3 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_4, call_args);
}

if (tmp_call_result_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 98;
    goto try_except_handler_2;
}
CHECK_OBJECT(tmp_call_result_3);
Py_DECREF(tmp_call_result_3);
}
{
PyObject *tmp_called_value_5;
PyObject *tmp_call_result_4;
PyObject *tmp_args_element_value_5;
PyObject *tmp_expression_value_4;
PyObject *tmp_subscript_value_1;
PyObject *tmp_args_element_value_6;
tmp_called_value_5 = module_var_accessor_cffi$ffiplatform$_flatten$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_5 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 99;
    goto try_except_handler_2;
}
Py_INCREF(tmp_called_value_5);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_expression_value_4 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.var_key);
tmp_subscript_value_1 = local_vars_cffi$ffiplatform$$$function__6__flatten.var_key;
tmp_args_element_value_5 = LOOKUP_SUBSCRIPT(tstate, tmp_expression_value_4, tmp_subscript_value_1);
if (tmp_args_element_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_5);

exception_lineno = 99;
    goto try_except_handler_2;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_args_element_value_6 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 99;
{
    PyObject *call_args[] = {tmp_args_element_value_5, tmp_args_element_value_6};
    tmp_call_result_4 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_5, call_args);
}

CHECK_OBJECT(tmp_called_value_5);
Py_DECREF(tmp_called_value_5);
CHECK_OBJECT(tmp_args_element_value_5);
Py_DECREF(tmp_args_element_value_5);
if (tmp_call_result_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 99;
    goto try_except_handler_2;
}
CHECK_OBJECT(tmp_call_result_4);
Py_DECREF(tmp_call_result_4);
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 97;
    goto try_except_handler_2;
}
goto loop_start_1;
loop_end_1:;
goto try_end_1;
try_except_handler_2:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto frame_exception_exit_1;
try_end_1:;
Py_XDECREF(tmp_for_loop_1__iter_value);
tmp_for_loop_1__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
CHECK_OBJECT(tmp_for_loop_1__for_iterator);
Py_DECREF(tmp_for_loop_1__for_iterator);
tmp_for_loop_1__for_iterator = NULL;
goto branch_end_2;
branch_no_2:;
{
nuitka_bool tmp_condition_result_3;
PyObject *tmp_isinstance_inst_3;
PyObject *tmp_isinstance_cls_3;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_isinstance_inst_3 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_isinstance_cls_3 = mod_consts.const_tuple_type_list_type_tuple_tuple;
tmp_res = Nuitka_Object_IsInstance(tstate, tmp_isinstance_inst_3, tmp_isinstance_cls_3);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 100;
    goto frame_exception_exit_1;
}
tmp_condition_result_3 = (tmp_res != 0) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
if (tmp_condition_result_3 == NUITKA_BOOL_TRUE) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
{
PyObject *tmp_called_value_6;
PyObject *tmp_expression_value_5;
PyObject *tmp_call_result_5;
PyObject *tmp_args_element_value_7;
PyObject *tmp_mod_expr_left_3;
PyObject *tmp_mod_expr_right_3;
PyObject *tmp_len_arg_3;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_expression_value_5 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
tmp_called_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_write);
if (tmp_called_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 101;
    goto frame_exception_exit_1;
}
tmp_mod_expr_left_3 = mod_consts.const_str_digest_ba91710c210d9c6b3b533285e58a2d1e;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_len_arg_3 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_mod_expr_right_3 = BUILTIN_LEN(tstate, tmp_len_arg_3);
if (tmp_mod_expr_right_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);

exception_lineno = 101;
    goto frame_exception_exit_1;
}
tmp_args_element_value_7 = BINARY_OPERATION_MOD_OBJECT_UNICODE_LONG(tmp_mod_expr_left_3, tmp_mod_expr_right_3);
CHECK_OBJECT(tmp_mod_expr_right_3);
Py_DECREF(tmp_mod_expr_right_3);
if (tmp_args_element_value_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_6);

exception_lineno = 101;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 101;
tmp_call_result_5 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_6, tmp_args_element_value_7);
CHECK_OBJECT(tmp_called_value_6);
Py_DECREF(tmp_called_value_6);
CHECK_OBJECT(tmp_args_element_value_7);
Py_DECREF(tmp_args_element_value_7);
if (tmp_call_result_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 101;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_5);
Py_DECREF(tmp_call_result_5);
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_iter_arg_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_iter_arg_2 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_assign_source_5 = MAKE_ITERATOR(tstate, tmp_iter_arg_2);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 102;
    goto frame_exception_exit_1;
}
assert(tmp_for_loop_2__for_iterator == NULL);
tmp_for_loop_2__for_iterator = tmp_assign_source_5;
}
loop_start_2:;
{
PyObject *tmp_next_source_2;
PyObject *tmp_assign_source_6;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
tmp_next_source_2 = tmp_for_loop_2__for_iterator;
tmp_assign_source_6 = ITERATOR_NEXT_ITERATOR(tmp_next_source_2);
if (tmp_assign_source_6 == NULL) {
    if (CHECK_AND_CLEAR_STOP_ITERATION_OCCURRED(tstate)) {

        goto loop_end_2;
    } else {

        FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
exception_lineno = 102;
        goto try_except_handler_3;
    }
}

{
    PyObject *old = tmp_for_loop_2__iter_value;
    tmp_for_loop_2__iter_value = tmp_assign_source_6;
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_7;
CHECK_OBJECT(tmp_for_loop_2__iter_value);
tmp_assign_source_7 = tmp_for_loop_2__iter_value;
{
    PyObject *old = local_vars_cffi$ffiplatform$$$function__6__flatten.var_value;
    local_vars_cffi$ffiplatform$$$function__6__flatten.var_value = tmp_assign_source_7;
    Py_INCREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_value);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_called_value_7;
PyObject *tmp_call_result_6;
PyObject *tmp_args_element_value_8;
PyObject *tmp_args_element_value_9;
tmp_called_value_7 = module_var_accessor_cffi$ffiplatform$_flatten$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 103;
    goto try_except_handler_3;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.var_value);
tmp_args_element_value_8 = local_vars_cffi$ffiplatform$$$function__6__flatten.var_value;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_args_element_value_9 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 103;
{
    PyObject *call_args[] = {tmp_args_element_value_8, tmp_args_element_value_9};
    tmp_call_result_6 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_7, call_args);
}

if (tmp_call_result_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 103;
    goto try_except_handler_3;
}
CHECK_OBJECT(tmp_call_result_6);
Py_DECREF(tmp_call_result_6);
}
if (CONSIDER_THREADING(tstate) == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 102;
    goto try_except_handler_3;
}
goto loop_start_2;
loop_end_2:;
goto try_end_2;
try_except_handler_3:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(tmp_for_loop_2__iter_value);
tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
Py_DECREF(tmp_for_loop_2__for_iterator);
tmp_for_loop_2__for_iterator = NULL;
exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;
Py_XDECREF(tmp_for_loop_2__iter_value);
tmp_for_loop_2__iter_value = NULL;
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
CHECK_OBJECT(tmp_for_loop_2__for_iterator);
Py_DECREF(tmp_for_loop_2__for_iterator);
tmp_for_loop_2__for_iterator = NULL;
goto branch_end_3;
branch_no_3:;
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_isinstance_inst_4;
PyObject *tmp_isinstance_cls_4;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_isinstance_inst_4 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_isinstance_cls_4 = module_var_accessor_cffi$ffiplatform$int_or_long$checked(tstate, &exception_state);
if (unlikely(tmp_isinstance_cls_4 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 104;
    goto frame_exception_exit_1;
}
tmp_res = Nuitka_Object_IsInstance(tstate, tmp_isinstance_inst_4, tmp_isinstance_cls_4);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 104;
    goto frame_exception_exit_1;
}
tmp_condition_result_4 = (tmp_res != 0) ? NUITKA_BOOL_TRUE : NUITKA_BOOL_FALSE;
if (tmp_condition_result_4 == NUITKA_BOOL_TRUE) {
    goto branch_yes_4;
} else {
    goto branch_no_4;
}
}
branch_yes_4:;
{
PyObject *tmp_called_value_8;
PyObject *tmp_expression_value_6;
PyObject *tmp_call_result_7;
PyObject *tmp_args_element_value_10;
PyObject *tmp_mod_expr_left_4;
PyObject *tmp_mod_expr_right_4;
PyObject *tmp_tuple_element_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
tmp_expression_value_6 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_f;
tmp_called_value_8 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_write);
if (tmp_called_value_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 105;
    goto frame_exception_exit_1;
}
tmp_mod_expr_left_4 = mod_consts.const_str_digest_6de1d1db1c2f9a563d32a038fee1e007;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_tuple_element_2 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_mod_expr_right_4 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_mod_expr_right_4, 0, tmp_tuple_element_2);
tmp_args_element_value_10 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_4, tmp_mod_expr_right_4);
CHECK_OBJECT(tmp_mod_expr_right_4);
Py_DECREF(tmp_mod_expr_right_4);
if (tmp_args_element_value_10 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_8);

exception_lineno = 105;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 105;
tmp_call_result_7 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_8, tmp_args_element_value_10);
CHECK_OBJECT(tmp_called_value_8);
Py_DECREF(tmp_called_value_8);
CHECK_OBJECT(tmp_args_element_value_10);
Py_DECREF(tmp_args_element_value_10);
if (tmp_call_result_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 105;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_7);
Py_DECREF(tmp_call_result_7);
}
goto branch_end_4;
branch_no_4:;
{
PyObject *tmp_raise_type_1;
PyObject *tmp_make_exception_arg_1;
PyObject *tmp_mod_expr_left_5;
PyObject *tmp_mod_expr_right_5;
PyObject *tmp_tuple_element_3;
tmp_mod_expr_left_5 = mod_consts.const_str_digest_5eb87cfd38333dd544ef40925ffa6ee2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
tmp_tuple_element_3 = local_vars_cffi$ffiplatform$$$function__6__flatten.par_x;
tmp_mod_expr_right_5 = MAKE_TUPLE_EMPTY(tstate, 1);
PyTuple_SET_ITEM0(tmp_mod_expr_right_5, 0, tmp_tuple_element_3);
tmp_make_exception_arg_1 = BINARY_OPERATION_MOD_OBJECT_UNICODE_TUPLE(tmp_mod_expr_left_5, tmp_mod_expr_right_5);
CHECK_OBJECT(tmp_mod_expr_right_5);
Py_DECREF(tmp_mod_expr_right_5);
if (tmp_make_exception_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 108;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame.f_lineno = 107;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 107;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_end_4:;
branch_end_3:;
branch_end_2:;
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__6__flatten);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__6__flatten, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__6__flatten->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__6__flatten, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__6__flatten_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__6__flatten) = local_vars_cffi$ffiplatform$$$function__6__flatten;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__6__flatten,
    type_description_ooooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__6__flatten);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__6__flatten);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_key);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_key = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_value);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_value = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_keys = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_key);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_key = NULL;
Py_XDECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.var_value);
local_vars_cffi$ffiplatform$$$function__6__flatten.var_value = NULL;
exception_state = exception_keeper_name_3;
exception_lineno = exception_keeper_lineno_3;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.par_x);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__6__flatten.par_f);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct cffi$ffiplatform$$$function__7_flatten_locals {
PyObject *par_x;
PyObject *var_f;
} NUITKA_MAY_ALIAS;

static PyObject *impl_cffi$ffiplatform$$$function__7_flatten(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct cffi$ffiplatform$$$function__7_flatten_locals local_vars_cffi$ffiplatform$$$function__7_flatten;
local_vars_cffi$ffiplatform$$$function__7_flatten.par_x = python_pars[0];
local_vars_cffi$ffiplatform$$$function__7_flatten.var_f = NULL;
struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform$$$function__7_flatten;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_cffi$ffiplatform$$$function__7_flatten = {NULL, 0};
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_cffi$ffiplatform$$$function__7_flatten;

cache_claim_frame_frame_cffi$ffiplatform$$$function__7_flatten = Nuitka_FrameCache_Take(&cache_frame_frame_cffi$ffiplatform$$$function__7_flatten, &frame_frame_cffi$ffiplatform$$$function__7_flatten);

if (cache_claim_frame_frame_cffi$ffiplatform$$$function__7_flatten == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_cffi$ffiplatform$$$function__7_flatten = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__7_flatten), NULL);
} else if (frame_frame_cffi$ffiplatform$$$function__7_flatten == NULL) {
    frame_frame_cffi$ffiplatform$$$function__7_flatten = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752, module_filename_obj), module_cffi$ffiplatform, sizeof(local_vars_cffi$ffiplatform$$$function__7_flatten), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_cffi$ffiplatform$$$function__7_flatten, frame_frame_cffi$ffiplatform$$$function__7_flatten);
}

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform$$$function__7_flatten);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform$$$function__7_flatten) == 2);

{
PyObject *tmp_assign_source_1;
PyObject *tmp_called_instance_1;
tmp_called_instance_1 = module_var_accessor_cffi$ffiplatform$cStringIO$checked(tstate, &exception_state);
if (unlikely(tmp_called_instance_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 111;
    goto frame_exception_exit_1;
}
frame_frame_cffi$ffiplatform$$$function__7_flatten->m_frame.f_lineno = 111;
tmp_assign_source_1 = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_1, mod_consts.const_str_plain_StringIO);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 111;
    goto frame_exception_exit_1;
}
assert(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f == NULL);
local_vars_cffi$ffiplatform$$$function__7_flatten.var_f = tmp_assign_source_1;
}
{
PyObject *tmp_called_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_args_element_value_2;
tmp_called_value_1 = module_var_accessor_cffi$ffiplatform$_flatten$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 112;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.par_x);
tmp_args_element_value_1 = local_vars_cffi$ffiplatform$$$function__7_flatten.par_x;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f);
tmp_args_element_value_2 = local_vars_cffi$ffiplatform$$$function__7_flatten.var_f;
frame_frame_cffi$ffiplatform$$$function__7_flatten->m_frame.f_lineno = 112;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 112;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_called_instance_2;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f);
tmp_called_instance_2 = local_vars_cffi$ffiplatform$$$function__7_flatten.var_f;
frame_frame_cffi$ffiplatform$$$function__7_flatten->m_frame.f_lineno = 113;
tmp_return_value = CALL_METHOD_NO_ARGS(tstate, tmp_called_instance_2, mod_consts.const_str_plain_getvalue);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 113;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__7_flatten);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_cffi$ffiplatform$$$function__7_flatten);

goto try_return_handler_1;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform$$$function__7_flatten, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform$$$function__7_flatten->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform$$$function__7_flatten, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct cffi$ffiplatform$$$function__7_flatten_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_cffi$ffiplatform$$$function__7_flatten) = local_vars_cffi$ffiplatform$$$function__7_flatten;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_cffi$ffiplatform$$$function__7_flatten,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_cffi$ffiplatform$$$function__7_flatten);

assertFrameObject(frame_frame_cffi$ffiplatform$$$function__7_flatten);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f);
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f);
local_vars_cffi$ffiplatform$$$function__7_flatten.var_f = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_cffi$ffiplatform$$$function__7_flatten.var_f);
local_vars_cffi$ffiplatform$$$function__7_flatten.var_f = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.par_x);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__7_flatten.par_x);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_cffi$ffiplatform$$$function__7_flatten.par_x);
Py_DECREF(local_vars_cffi$ffiplatform$$$function__7_flatten.par_x);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__1_get_extension(PyThreadState *tstate, PyObject *defaults) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__1_get_extension,
        mod_consts.const_str_plain_get_extension,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ea814e4c68d49d9c29d004f7fcea78d6, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__2_compile(PyThreadState *tstate, PyObject *defaults) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__2_compile,
        const_str_plain_compile,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8dbe11dbc410355c055f59a8ae01920a, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
        mod_consts.const_str_digest_7c60879997e87b0848c8e983d6f3fb99,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__3__build(PyThreadState *tstate, PyObject *defaults) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__3__build,
        mod_consts.const_str_plain__build,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_ba421caf53e1ef2629ef2ebe226e349f, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__4_samefile(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__4_samefile,
        mod_consts.const_str_plain_samefile,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_dd07a6f63c7da507640505447182e1b6, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__5_maybe_relative_path(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__5_maybe_relative_path,
        mod_consts.const_str_plain_maybe_relative_path,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_1f6c17a7b3c447fa4f099c4a404f52f8, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__6__flatten(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__6__flatten,
        mod_consts.const_str_plain__flatten,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_33b4cfd8e8e453ae4a8717256e2fca4c, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_cffi$ffiplatform$$$function__7_flatten(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_cffi$ffiplatform$$$function__7_flatten,
        mod_consts.const_str_plain_flatten,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_b469141c02891cb04621a77ea8bdf752, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_cffi$ffiplatform,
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

static function_impl_code const function_table_cffi$ffiplatform[] = {
impl_cffi$ffiplatform$$$function__1_get_extension,
impl_cffi$ffiplatform$$$function__2_compile,
impl_cffi$ffiplatform$$$function__3__build,
impl_cffi$ffiplatform$$$function__4_samefile,
impl_cffi$ffiplatform$$$function__5_maybe_relative_path,
impl_cffi$ffiplatform$$$function__6__flatten,
impl_cffi$ffiplatform$$$function__7_flatten,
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

    return Nuitka_Function_GetFunctionState(function, function_table_cffi$ffiplatform);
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
        module_cffi$ffiplatform,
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
        function_table_cffi$ffiplatform,
        sizeof(function_table_cffi$ffiplatform) / sizeof(function_impl_code)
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
static char const *module_full_name = "cffi.ffiplatform";
#endif

static PyObject *module_code_cffi$ffiplatform(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("cffi.ffiplatform");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_cffi$ffiplatform == module;

    if (module_state_was_set == false && module_cffi$ffiplatform != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_cffi$ffiplatform);
    }
#endif

    module_cffi$ffiplatform = module;
    moduledict_cffi$ffiplatform = MODULE_DICT(module_cffi$ffiplatform);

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
                "cffi.ffiplatform",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_cffi$ffiplatform = NULL;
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
        PRINT_STRING("cffi$ffiplatform: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("cffi$ffiplatform: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("cffi$ffiplatform: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_cffi$ffiplatform(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi$ffiplatform.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_cffi$ffiplatform, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_cffi$ffiplatform,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi$ffiplatform,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_cffi$ffiplatform,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_cffi$ffiplatform,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_cffi$ffiplatform);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_cffi$ffiplatform);
    UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_cffi$ffiplatform);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

struct Nuitka_FrameObject *frame_frame_cffi$ffiplatform;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionStackItem exception_preserved_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_cffi$ffiplatform = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_d35b685783e058382cb173638d41c454, module_filename_obj), module_cffi$ffiplatform);

pushFrameStackCompiledFrame(tstate, frame_frame_cffi$ffiplatform);
assert(Py_REFCNT(frame_frame_cffi$ffiplatform) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_aa1ba4a0b3966ba5d49b7b1068185f93);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_cffi$ffiplatform$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_cffi$ffiplatform$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
tmp_assign_source_5 = IMPORT_HARD_SYS();
assert(!(tmp_assign_source_5 == NULL));
UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_sys, tmp_assign_source_5);
}
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_assign_source_6 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_os, tmp_assign_source_6);
}
{
PyObject *tmp_assign_source_7;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_error;
tmp_globals_arg_value_1 = (PyObject *)moduledict_cffi$ffiplatform;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_VerificationError_tuple;
tmp_level_value_1 = const_int_pos_1;
frame_frame_cffi$ffiplatform->m_frame.f_lineno = 2;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_7 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_cffi$ffiplatform,
        mod_consts.const_str_plain_VerificationError,
        const_int_0
    );
} else {
    tmp_assign_source_7 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_VerificationError);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_VerificationError, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = MAKE_LIST5(tstate, mod_consts.const_list_0a9fff23406752bc3ef023ebe206e6f5_list);
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_LIST_OF_FILE_NAMES, tmp_assign_source_8);
}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_defaults_1;
tmp_defaults_1 = mod_consts.const_tuple_tuple_empty_tuple;
Py_INCREF(tmp_defaults_1);

tmp_assign_source_9 = MAKE_FUNCTION_cffi$ffiplatform$$$function__1_get_extension(tstate, tmp_defaults_1);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_get_extension, tmp_assign_source_9);
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_defaults_2;
tmp_defaults_2 = mod_consts.const_tuple_int_0_none_tuple;
Py_INCREF(tmp_defaults_2);

tmp_assign_source_10 = MAKE_FUNCTION_cffi$ffiplatform$$$function__2_compile(tstate, tmp_defaults_2);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain_compile, tmp_assign_source_10);
}
{
PyObject *tmp_assign_source_11;
PyObject *tmp_defaults_3;
tmp_defaults_3 = mod_consts.const_tuple_int_0_none_tuple;
Py_INCREF(tmp_defaults_3);

tmp_assign_source_11 = MAKE_FUNCTION_cffi$ffiplatform$$$function__3__build(tstate, tmp_defaults_3);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__build, tmp_assign_source_11);
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_import_name_from_2;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_digest_e399ba4554180f37de594a6743234f17;
tmp_globals_arg_value_2 = (PyObject *)moduledict_cffi$ffiplatform;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_samefile_tuple;
tmp_level_value_2 = const_int_0;
frame_frame_cffi$ffiplatform->m_frame.f_lineno = 59;
tmp_import_name_from_2 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto try_except_handler_1;
}
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_12 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_cffi$ffiplatform,
        mod_consts.const_str_plain_samefile,
        const_int_0
    );
} else {
    tmp_assign_source_12 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_samefile);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 59;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile, tmp_assign_source_12);
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_1 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_1);
{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
tmp_cmp_expr_left_1 = EXC_TYPE(tstate);
tmp_cmp_expr_right_1 = PyExc_ImportError;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
assert(!(tmp_res == -1));
tmp_condition_result_1 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_1 != false) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_assign_source_13;

tmp_assign_source_13 = MAKE_FUNCTION_cffi$ffiplatform$$$function__4_samefile(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_samefile, tmp_assign_source_13);
}
goto branch_end_1;
branch_no_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 58;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$ffiplatform->m_frame)) {
        frame_frame_cffi$ffiplatform->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_2;
branch_end_1:;
goto try_end_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

exception_state = exception_keeper_name_2;
exception_lineno = exception_keeper_lineno_2;

goto frame_exception_exit_1;
try_end_2:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_1);

goto try_end_1;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_1:;
{
PyObject *tmp_assign_source_14;

tmp_assign_source_14 = MAKE_FUNCTION_cffi$ffiplatform$$$function__5_maybe_relative_path(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_maybe_relative_path, tmp_assign_source_14);
}
{
PyObject *tmp_assign_source_15;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = (PyObject *)&PyLong_Type;
tmp_assign_source_15 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_assign_source_15, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = module_var_accessor_cffi$ffiplatform$long$checked(tstate, &exception_state);
if (unlikely(tmp_tuple_element_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 85;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM0(tmp_assign_source_15, 1, tmp_tuple_element_1);
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_assign_source_15);
goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long, tmp_assign_source_15);
}
{
PyObject *tmp_assign_source_16;
PyObject *tmp_name_value_3;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_3 = mod_consts.const_str_plain_cStringIO;
tmp_globals_arg_value_3 = (PyObject *)moduledict_cffi$ffiplatform;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = Py_None;
tmp_level_value_3 = const_int_0;
frame_frame_cffi$ffiplatform->m_frame.f_lineno = 86;
tmp_assign_source_16 = IMPORT_MODULE5(tstate, tmp_name_value_3, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_assign_source_16 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 86;
    goto try_except_handler_3;
}
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO, tmp_assign_source_16);
}
goto try_end_3;
try_except_handler_3:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_preserved_2 = GET_CURRENT_EXCEPTION(tstate);

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_3);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform, exception_keeper_lineno_3);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_3, exception_tb);
    } else if (exception_keeper_lineno_3 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform, exception_keeper_lineno_3);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_3, exception_tb);
    }
}

PUBLISH_CURRENT_EXCEPTION(tstate, &exception_keeper_name_3);
{
bool tmp_condition_result_2;
PyObject *tmp_cmp_expr_left_2;
PyObject *tmp_cmp_expr_right_2;
tmp_cmp_expr_left_2 = EXC_TYPE(tstate);
tmp_cmp_expr_right_2 = PyExc_NameError;
tmp_res = EXCEPTION_MATCH_BOOL(tstate, tmp_cmp_expr_left_2, tmp_cmp_expr_right_2);
assert(!(tmp_res == -1));
tmp_condition_result_2 = (tmp_res != 0) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_assign_source_17;
tmp_assign_source_17 = (PyObject *)&PyLong_Type;
UPDATE_STRING_DICT0(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_int_or_long, tmp_assign_source_17);
}
{
PyObject *tmp_assign_source_18;
tmp_assign_source_18 = Nuitka_ImportHardModuleEntry(tstate, &entry_io);
assert(!(tmp_assign_source_18 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_cStringIO, tmp_assign_source_18);
}
goto branch_end_2;
branch_no_2:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 84;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_cffi$ffiplatform->m_frame)) {
        frame_frame_cffi$ffiplatform->m_frame.f_lineno = exception_tb->tb_lineno;
    }
}
goto try_except_handler_4;
branch_end_2:;
goto try_end_4;
try_except_handler_4:;
exception_keeper_lineno_4 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

SET_CURRENT_EXCEPTION(tstate, &exception_preserved_2);

exception_state = exception_keeper_name_4;
exception_lineno = exception_keeper_lineno_4;

goto frame_exception_exit_1;
try_end_4:;
SET_CURRENT_EXCEPTION(tstate, &exception_preserved_2);

goto try_end_3;
NUITKA_CANNOT_GET_HERE("exception handler codes exits in all cases");
return NULL;
try_end_3:;


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_cffi$ffiplatform, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_cffi$ffiplatform->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_cffi$ffiplatform, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_cffi$ffiplatform);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;
{
PyObject *tmp_assign_source_19;

tmp_assign_source_19 = MAKE_FUNCTION_cffi$ffiplatform$$$function__6__flatten(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain__flatten, tmp_assign_source_19);
}
{
PyObject *tmp_assign_source_20;

tmp_assign_source_20 = MAKE_FUNCTION_cffi$ffiplatform$$$function__7_flatten(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)mod_consts.const_str_plain_flatten, tmp_assign_source_20);
}

    PGO_onModuleExit("cffi.ffiplatform", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_cffi$ffiplatform.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_cffi$ffiplatform);
    }
#endif

    Py_INCREF(module_cffi$ffiplatform);
    return module_cffi$ffiplatform;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_cffi$ffiplatform, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_cffi$ffiplatform = NULL;

        module_set_published_value_cffi$ffiplatform(NULL);
    }
#endif
    PGO_onModuleExit("cffi.ffiplatform", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_cffi;

static PyThreadState *module_owner_cffi$ffiplatform = NULL;
static PyObject *module_value_cffi$ffiplatform = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_cffi$ffiplatform(PyObject *module) {
    PyObject *old_value = module_value_cffi$ffiplatform;

    Py_XINCREF(module);
    module_value_cffi$ffiplatform = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_cffi$ffiplatform(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_cffi$ffiplatform;

    if (value == NULL && include_loaded) {
        value = module_cffi$ffiplatform;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_cffi$ffiplatform(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_cffi$ffiplatform, &module_cffi$ffiplatform, &module_owner_cffi$ffiplatform, &module_value_cffi$ffiplatform, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_cffi$ffiplatform = {
    "cffi.ffiplatform", NULL, NULL, NULL, NULL, NULL, &entry_cffi, module_code_cffi$ffiplatform, module_import_cffi$ffiplatform, &module_cffi$ffiplatform, &module_owner_cffi$ffiplatform, module_get_value_cffi$ffiplatform, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
