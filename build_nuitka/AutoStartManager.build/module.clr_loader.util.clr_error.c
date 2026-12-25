/* Generated code for Python module 'clr_loader$util$clr_error'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$clr_error;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util$clr_error(PyObject *module);
#endif

PyObject *module_clr_loader$util$clr_error;
PyDictObject *moduledict_clr_loader$util$clr_error;

static struct ModuleConstants {
PyObject * const_codeobj_5afde5675e3656277bf4953cf14bb359;
PyObject * const_str_plain_hresult;
PyObject * const_str_plain_message;
PyObject * const_str_plain_comment;
PyObject * const_codeobj_0b685d2be431191d804050ed71a2a2ed;
PyObject * const_str_digest_439d1398e2f3d2739cafa9b75372a63f;
PyObject * const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e;
PyObject * const_codeobj_9ba5ac3c2b817a6449944420d2de859b;
PyObject * const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0;
PyObject * const_str_chr_62;
PyObject * const_str_digest_961f13ae4ace61e382f61541c7c33a96;
PyObject * const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_tuple_type_Exception_tuple;
PyObject * const_str_plain___prepare__;
PyObject * const_str_plain_ClrError;
PyObject * const_str_digest_75fd71b1edada749c2ef7ac810062295;
PyObject * const_str_angle_metaclass;
PyObject * const_str_digest_4c693828b130615a20ef1975bc0fad78;
PyObject * const_str_plain___firstlineno__;
PyObject * const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee;
PyObject * const_tuple_none_none_none_tuple;
char const * const_blob_digest_f3a268e4e9a2e0b45eb8137c86d987ad;
PyObject * const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57;
PyObject * const_str_digest_f4c7f31625df51824277fac9cb2b1667;
PyObject * const_str_plain___str__;
PyObject * const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab;
PyObject * const_str_plain___repr__;
PyObject * const_str_digest_c60025678fb9498aa762e3ef629d6b86;
PyObject * const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple;
PyObject * const_str_plain___static_attributes__;
PyObject * const_str_plain___orig_bases__;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[33];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_clr_loader_util_clr_erro_f24d55675326eaa38c6c1d63ea5c4d0e_bin,
    module_clr_loader_util_clr_erro_f24d55675326eaa38c6c1d63ea5c4d0e_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_clr_loader_util_clr_erro_f24d55675326eaa38c6c1d63ea5c4d0e_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("clr_loader.util.clr_error"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359", mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hresult", mod_consts.const_str_plain_hresult);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_hresult);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_message", mod_consts.const_str_plain_message);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_message);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_comment", mod_consts.const_str_plain_comment);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_comment);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed", mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f", mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e", mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b", mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0", mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_chr_62", mod_consts.const_str_chr_62);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_chr_62);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96", mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac", mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_type_Exception_tuple", mod_consts.const_tuple_type_Exception_tuple);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_tuple_type_Exception_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ClrError", mod_consts.const_str_plain_ClrError);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_ClrError);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78", mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee", mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_none_tuple", mod_consts.const_tuple_none_none_none_tuple);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_tuple_none_none_none_tuple);
mod_consts_hash[23] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[23], mod_consts.const_blob_digest_f3a268e4e9a2e0b45eb8137c86d987ad, 765);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57", mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667", mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___str__", mod_consts.const_str_plain___str__);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain___str__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab", mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___repr__", mod_consts.const_str_plain___repr__);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain___repr__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86", mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple", mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_clr_loader$util$clr_error(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359", mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359) && "mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_hresult", mod_consts.const_str_plain_hresult);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_hresult) && "mod_consts.const_str_plain_hresult");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_message", mod_consts.const_str_plain_message);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_message) && "mod_consts.const_str_plain_message");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_comment", mod_consts.const_str_plain_comment);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_comment) && "mod_consts.const_str_plain_comment");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed", mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed) && "mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f", mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f) && "mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e", mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e) && "mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b", mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b) && "mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0", mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0) && "mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_chr_62", mod_consts.const_str_chr_62);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_chr_62) && "mod_consts.const_str_chr_62");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96", mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96) && "mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac", mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac) && "mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_type_Exception_tuple", mod_consts.const_tuple_type_Exception_tuple);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_tuple_type_Exception_tuple) && "mod_consts.const_tuple_type_Exception_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___prepare__", mod_consts.const_str_plain___prepare__);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain___prepare__) && "mod_consts.const_str_plain___prepare__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ClrError", mod_consts.const_str_plain_ClrError);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_ClrError) && "mod_consts.const_str_plain_ClrError");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295", mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295) && "mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_angle_metaclass", mod_consts.const_str_angle_metaclass);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_angle_metaclass) && "mod_consts.const_str_angle_metaclass");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78", mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78) && "mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee", mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee) && "mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_none_none_none_tuple", mod_consts.const_tuple_none_none_none_tuple);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_tuple_none_none_none_tuple) && "mod_consts.const_tuple_none_none_none_tuple");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_f3a268e4e9a2e0b45eb8137c86d987ad, 765);
    assert(mod_consts_hash[23] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57", mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57) && "mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667", mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667) && "mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___str__", mod_consts.const_str_plain___str__);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain___str__) && "mod_consts.const_str_plain___str__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab", mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab) && "mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___repr__", mod_consts.const_str_plain___repr__);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain___repr__) && "mod_consts.const_str_plain___repr__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86", mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86) && "mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple", mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple) && "mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___orig_bases__", mod_consts.const_str_plain___orig_bases__);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_plain___orig_bases__) && "mod_consts.const_str_plain___orig_bases__");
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

static PyObject *module_var_accessor_clr_loader$util$clr_error$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_clr_loader$util$clr_error->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_clr_loader$util$clr_error->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_clr_loader$util$clr_error->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_clr_loader$util$clr_error$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_clr_loader$util$clr_error$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}


NUITKA_CROSS_MODULE PyObject *impl___main__$$$helper_function__mro_entries_conversion(PyThreadState *tstate, PyObject **python_pars);


static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations, struct Nuitka_CellObject **closure);


static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__3___str__(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__4___repr__(PyThreadState *tstate);


extern char const * const type_description_o;

extern char const * const type_description_oooooc;

struct clr_loader$util$clr_error$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_hresult;
PyObject *par_name;
PyObject *par_message;
PyObject *par_comment;
struct Nuitka_CellObject *closure___class__;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$clr_error$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$clr_error$$$function__1___init___locals local_vars_clr_loader$util$clr_error$$$function__1___init__;
local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self = python_pars[0];
local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult = python_pars[1];
local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name = python_pars[2];
local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message = python_pars[3];
local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment = python_pars[4];
local_vars_clr_loader$util$clr_error$$$function__1___init__.closure___class__ = self->m_closure[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$clr_error$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$clr_error$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$clr_error$$$function__1___init__;

cache_claim_frame_frame_clr_loader$util$clr_error$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$clr_error$$$function__1___init__, &frame_frame_clr_loader$util$clr_error$$$function__1___init__);

if (cache_claim_frame_frame_clr_loader$util$clr_error$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$clr_error$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359, module_filename_obj), module_clr_loader$util$clr_error, sizeof(local_vars_clr_loader$util$clr_error$$$function__1___init__), NULL);
} else if (frame_frame_clr_loader$util$clr_error$$$function__1___init__ == NULL) {
    frame_frame_clr_loader$util$clr_error$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359, module_filename_obj), module_clr_loader$util$clr_error, sizeof(local_vars_clr_loader$util$clr_error$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$clr_error$$$function__1___init__, frame_frame_clr_loader$util$clr_error$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$clr_error$$$function__1___init__);
assert(Py_REFCNT(frame_frame_clr_loader$util$clr_error$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult);
tmp_ass_attr_value_1 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_hresult, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 9;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name);
tmp_ass_attr_value_2 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, const_str_plain_name, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 10;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_ass_attr_target_3;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message);
tmp_ass_attr_value_3 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
tmp_ass_attr_target_3 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain_message, tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_4;
PyObject *tmp_ass_attr_target_4;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment);
tmp_ass_attr_value_4 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
tmp_ass_attr_target_4 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_4, mod_consts.const_str_plain_comment, tmp_ass_attr_value_4);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 12;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_type_arg_value_1;
PyObject *tmp_object_arg_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_expression_value_2;
if (PyCell_GET((PyObject *)self->m_closure[0]) == NULL) {

SET_EXCEPTION_PRESERVATION_STATE_FROM_TYPE0_STR(
    tstate, &exception_state, PyExc_NameError, "free variable referenced before assignment in enclosing scope");

exception_lineno = 13;
    goto frame_exception_exit_1;
}

tmp_type_arg_value_1 = PyCell_GET((PyObject *)self->m_closure[0]);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
tmp_object_arg_value_1 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self;
tmp_expression_value_1 = BUILTIN_SUPER0(tstate, moduledict_clr_loader$util$clr_error, tmp_type_arg_value_1, tmp_object_arg_value_1);
if (tmp_expression_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain___init__);
CHECK_OBJECT(tmp_expression_value_1);
Py_DECREF(tmp_expression_value_1);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self;
tmp_args_element_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_message);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 13;
    goto frame_exception_exit_1;
}
frame_frame_clr_loader$util$clr_error$$$function__1___init__->m_frame.f_lineno = 13;
tmp_call_result_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 13;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$clr_error$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$clr_error$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$clr_error$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$clr_error$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$clr_error$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$clr_error$$$function__1___init__) = local_vars_clr_loader$util$clr_error$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$clr_error$$$function__1___init__,
    type_description_oooooc
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$clr_error$$$function__1___init__);

assertFrameObject(frame_frame_clr_loader$util$clr_error$$$function__1___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_hresult);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_name);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_message);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__1___init__.par_comment);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$clr_error$$$function__3___str___locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$clr_error$$$function__3___str__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$clr_error$$$function__3___str___locals local_vars_clr_loader$util$clr_error$$$function__3___str__;
local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$clr_error$$$function__3___str__;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$clr_error$$$function__3___str__ = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$clr_error$$$function__3___str__;

cache_claim_frame_frame_clr_loader$util$clr_error$$$function__3___str__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$clr_error$$$function__3___str__, &frame_frame_clr_loader$util$clr_error$$$function__3___str__);

if (cache_claim_frame_frame_clr_loader$util$clr_error$$$function__3___str__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$clr_error$$$function__3___str__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed, module_filename_obj), module_clr_loader$util$clr_error, sizeof(local_vars_clr_loader$util$clr_error$$$function__3___str__), NULL);
} else if (frame_frame_clr_loader$util$clr_error$$$function__3___str__ == NULL) {
    frame_frame_clr_loader$util$clr_error$$$function__3___str__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed, module_filename_obj), module_clr_loader$util$clr_error, sizeof(local_vars_clr_loader$util$clr_error$$$function__3___str__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$clr_error$$$function__3___str__, frame_frame_clr_loader$util$clr_error$$$function__3___str__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$clr_error$$$function__3___str__);
assert(Py_REFCNT(frame_frame_clr_loader$util$clr_error$$$function__3___str__) == 2);

{
nuitka_bool tmp_condition_result_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_attribute_value_1;
int tmp_truth_name_1;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_1 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_attribute_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_message);
if (tmp_attribute_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 16;
    goto frame_exception_exit_1;
}
tmp_truth_name_1 = CHECK_IF_TRUE(tmp_attribute_value_1);
if (tmp_truth_name_1 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_attribute_value_1);

exception_lineno = 16;
    goto frame_exception_exit_1;
}
tmp_condition_result_1 = tmp_truth_name_1 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_attribute_value_1);
Py_DECREF(tmp_attribute_value_1);
if (tmp_condition_result_1 == NUITKA_BOOL_TRUE) {
    goto branch_yes_1;
} else {
    goto branch_no_1;
}
}
branch_yes_1:;
{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_hex_arg_1;
PyObject *tmp_expression_value_2;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_2 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_hex_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_hresult);
if (tmp_hex_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
tmp_tuple_element_1 = BUILTIN_HEX(tstate, tmp_hex_arg_1);
CHECK_OBJECT(tmp_hex_arg_1);
Py_DECREF(tmp_hex_arg_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 5);
{
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_3;
PyObject *tmp_format_spec_1;
PyObject *tmp_format_value_2;
PyObject *tmp_expression_value_4;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_3 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain_name);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_e4daeff201db2c0e9b77ab1b14c93c7e;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_4 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_format_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_message);
if (tmp_format_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_1;
}
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
CHECK_OBJECT(tmp_format_value_2);
Py_DECREF(tmp_format_value_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 4, tmp_tuple_element_1);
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
goto branch_end_1;
branch_no_1:;
{
nuitka_bool tmp_condition_result_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_attribute_value_2;
int tmp_truth_name_2;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_5 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_attribute_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, const_str_plain_name);
if (tmp_attribute_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_truth_name_2 = CHECK_IF_TRUE(tmp_attribute_value_2);
if (tmp_truth_name_2 == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_attribute_value_2);

exception_lineno = 18;
    goto frame_exception_exit_1;
}
tmp_condition_result_2 = tmp_truth_name_2 == 0 ? NUITKA_BOOL_FALSE : NUITKA_BOOL_TRUE;
CHECK_OBJECT(tmp_attribute_value_2);
Py_DECREF(tmp_attribute_value_2);
if (tmp_condition_result_2 == NUITKA_BOOL_TRUE) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_string_concat_values_2;
PyObject *tmp_tuple_element_2;
PyObject *tmp_hex_arg_2;
PyObject *tmp_expression_value_6;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_6 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_hex_arg_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_hresult);
if (tmp_hex_arg_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_tuple_element_2 = BUILTIN_HEX(tstate, tmp_hex_arg_2);
CHECK_OBJECT(tmp_hex_arg_2);
Py_DECREF(tmp_hex_arg_2);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_string_concat_values_2 = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_format_value_3;
PyObject *tmp_expression_value_7;
PyObject *tmp_format_spec_3;
PyTuple_SET_ITEM(tmp_string_concat_values_2, 0, tmp_tuple_element_2);
tmp_tuple_element_2 = mod_consts.const_str_digest_439d1398e2f3d2739cafa9b75372a63f;
PyTuple_SET_ITEM0(tmp_string_concat_values_2, 1, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_7 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_format_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, const_str_plain_name);
if (tmp_format_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto tuple_build_exception_2;
}
tmp_format_spec_3 = const_str_empty;
tmp_tuple_element_2 = BUILTIN_FORMAT(tstate, tmp_format_value_3, tmp_format_spec_3);
CHECK_OBJECT(tmp_format_value_3);
Py_DECREF(tmp_format_value_3);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_string_concat_values_2, 2, tmp_tuple_element_2);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_string_concat_values_2);
goto frame_exception_exit_1;
}
tmp_return_value = PyUnicode_Join(const_str_empty, tmp_string_concat_values_2);
CHECK_OBJECT(tmp_string_concat_values_2);
Py_DECREF(tmp_string_concat_values_2);
assert(!(tmp_return_value == NULL));
goto frame_return_exit_1;
}
goto branch_end_2;
branch_no_2:;
{
PyObject *tmp_hex_arg_3;
PyObject *tmp_expression_value_8;
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
tmp_expression_value_8 = local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self;
tmp_hex_arg_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, mod_consts.const_str_plain_hresult);
if (tmp_hex_arg_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
tmp_return_value = BUILTIN_HEX(tstate, tmp_hex_arg_3);
CHECK_OBJECT(tmp_hex_arg_3);
Py_DECREF(tmp_hex_arg_3);
if (tmp_return_value == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_end_2:;
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$clr_error$$$function__3___str__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$clr_error$$$function__3___str__);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$clr_error$$$function__3___str__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$clr_error$$$function__3___str__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$clr_error$$$function__3___str__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$clr_error$$$function__3___str___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$clr_error$$$function__3___str__) = local_vars_clr_loader$util$clr_error$$$function__3___str__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$clr_error$$$function__3___str__,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$clr_error$$$function__3___str__);

assertFrameObject(frame_frame_clr_loader$util$clr_error$$$function__3___str__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__3___str__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct clr_loader$util$clr_error$$$function__4___repr___locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_clr_loader$util$clr_error$$$function__4___repr__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct clr_loader$util$clr_error$$$function__4___repr___locals local_vars_clr_loader$util$clr_error$$$function__4___repr__;
local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_clr_loader$util$clr_error$$$function__4___repr__;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_clr_loader$util$clr_error$$$function__4___repr__ = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_clr_loader$util$clr_error$$$function__4___repr__;

cache_claim_frame_frame_clr_loader$util$clr_error$$$function__4___repr__ = Nuitka_FrameCache_Take(&cache_frame_frame_clr_loader$util$clr_error$$$function__4___repr__, &frame_frame_clr_loader$util$clr_error$$$function__4___repr__);

if (cache_claim_frame_frame_clr_loader$util$clr_error$$$function__4___repr__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_clr_loader$util$clr_error$$$function__4___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b, module_filename_obj), module_clr_loader$util$clr_error, sizeof(local_vars_clr_loader$util$clr_error$$$function__4___repr__), NULL);
} else if (frame_frame_clr_loader$util$clr_error$$$function__4___repr__ == NULL) {
    frame_frame_clr_loader$util$clr_error$$$function__4___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b, module_filename_obj), module_clr_loader$util$clr_error, sizeof(local_vars_clr_loader$util$clr_error$$$function__4___repr__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_clr_loader$util$clr_error$$$function__4___repr__, frame_frame_clr_loader$util$clr_error$$$function__4___repr__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$clr_error$$$function__4___repr__);
assert(Py_REFCNT(frame_frame_clr_loader$util$clr_error$$$function__4___repr__) == 2);

{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = mod_consts.const_str_digest_3b18260fe92073528a6e1af9eaa6c4e0;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 3);
{
PyObject *tmp_format_value_1;
PyObject *tmp_unicode_arg_1;
PyObject *tmp_format_spec_1;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self);
tmp_unicode_arg_1 = local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self;
tmp_format_value_1 = BUILTIN_UNICODE1(tmp_unicode_arg_1);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto tuple_build_exception_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_chr_62;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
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
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$clr_error$$$function__4___repr__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_clr_loader$util$clr_error$$$function__4___repr__);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$clr_error$$$function__4___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$clr_error$$$function__4___repr__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$clr_error$$$function__4___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct clr_loader$util$clr_error$$$function__4___repr___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_clr_loader$util$clr_error$$$function__4___repr__) = local_vars_clr_loader$util$clr_error$$$function__4___repr__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_clr_loader$util$clr_error$$$function__4___repr__,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_clr_loader$util$clr_error$$$function__4___repr__);

assertFrameObject(frame_frame_clr_loader$util$clr_error$$$function__4___repr__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self);
Py_DECREF(local_vars_clr_loader$util$clr_error$$$function__4___repr__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__1___init__(PyThreadState *tstate, PyObject *defaults, PyObject *annotations, struct Nuitka_CellObject **closure) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$clr_error$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_f4c7f31625df51824277fac9cb2b1667,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_5afde5675e3656277bf4953cf14bb359, module_filename_obj),
        defaults,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_clr_loader$util$clr_error,
        NULL,
        closure,
        1
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_f3a268e4e9a2e0b45eb8137c86d987ad,
        765);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 2);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_clr_loader$util$clr_error, mod_consts.const_str_digest_0f501f08be1b1fe1978d640fb9eb1a57);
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



static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__3___str__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$clr_error$$$function__3___str__,
        mod_consts.const_str_plain___str__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_63c424f7cd3c9e97b583b98cd7e1b4ab,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_0b685d2be431191d804050ed71a2a2ed, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$util$clr_error,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_clr_loader$util$clr_error$$$function__4___repr__(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_clr_loader$util$clr_error$$$function__4___repr__,
        mod_consts.const_str_plain___repr__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_c60025678fb9498aa762e3ef629d6b86,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9ba5ac3c2b817a6449944420d2de859b, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_clr_loader$util$clr_error,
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

static function_impl_code const function_table_clr_loader$util$clr_error[] = {
impl_clr_loader$util$clr_error$$$function__1___init__,
impl_clr_loader$util$clr_error$$$function__3___str__,
impl_clr_loader$util$clr_error$$$function__4___repr__,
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

    return Nuitka_Function_GetFunctionState(function, function_table_clr_loader$util$clr_error);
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
        module_clr_loader$util$clr_error,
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
        function_table_clr_loader$util$clr_error,
        sizeof(function_table_clr_loader$util$clr_error) / sizeof(function_impl_code)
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
static char const *module_full_name = "clr_loader.util.clr_error";
#endif

static PyObject *module_code_clr_loader$util$clr_error(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("clr_loader.util.clr_error");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_clr_loader$util$clr_error == module;

    if (module_state_was_set == false && module_clr_loader$util$clr_error != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_clr_loader$util$clr_error);
    }
#endif

    module_clr_loader$util$clr_error = module;
    moduledict_clr_loader$util$clr_error = MODULE_DICT(module_clr_loader$util$clr_error);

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
                "clr_loader.util.clr_error",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_clr_loader$util$clr_error = NULL;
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
        PRINT_STRING("clr_loader$util$clr_error: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("clr_loader$util$clr_error: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("clr_loader$util$clr_error: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_clr_loader$util$clr_error(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util$clr_error.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_clr_loader$util$clr_error, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_clr_loader$util$clr_error,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util$clr_error,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_clr_loader$util$clr_error,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_clr_loader$util$clr_error,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_clr_loader$util$clr_error);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_clr_loader$util$clr_error);
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_clr_loader$util$clr_error);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyCellObject *outline_0_var___class__ = NULL;
PyCellObject *outline_0_var_classdict$ = NULL;
PyObject *tmp_class_container$class_creation_1__bases = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_1__metaclass = NULL;
PyObject *tmp_class_container$class_creation_1__prepared = NULL;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$clr_error;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
int tmp_res;
PyObject *locals_clr_loader$util$clr_error$$$class__1_ClrError_1 = NULL;
PyObject *tmp_dictset_value;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_FrameObject *frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_clr_loader$util$clr_error = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_ce29ca87326cb6a2ff129f99cdffa3ac, module_filename_obj), module_clr_loader$util$clr_error);

pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$clr_error);
assert(Py_REFCNT(frame_frame_clr_loader$util$clr_error) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_961f13ae4ace61e382f61541c7c33a96);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_clr_loader$util$clr_error$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_clr_loader$util$clr_error$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_5;
PyObject *tmp_direct_call_arg1_1;
tmp_direct_call_arg1_1 = mod_consts.const_tuple_type_Exception_tuple;
Py_INCREF(tmp_direct_call_arg1_1);

{
    PyObject *dir_call_args[] = {tmp_direct_call_arg1_1};
    tmp_assign_source_5 = impl___main__$$$helper_function__mro_entries_conversion(tstate, dir_call_args);
}
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
assert(tmp_class_container$class_creation_1__bases == NULL);
tmp_class_container$class_creation_1__bases = tmp_assign_source_5;
}
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_6;
}
{
PyObject *tmp_assign_source_7;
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


exception_lineno = 1;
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
tmp_expression_value_1 = tmp_class_container$class_creation_1__bases;
tmp_subscript_value_1 = const_int_0;
tmp_type_arg_1 = LOOKUP_SUBSCRIPT_CONST(tstate, tmp_expression_value_1, tmp_subscript_value_1, 0);
if (tmp_type_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
tmp_metaclass_value_1 = BUILTIN_TYPE1(tmp_type_arg_1);
CHECK_OBJECT(tmp_type_arg_1);
Py_DECREF(tmp_type_arg_1);
if (tmp_metaclass_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
goto condexpr_end_1;
condexpr_false_1:;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
Py_INCREF(tmp_metaclass_value_1);
condexpr_end_1:;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_1 = tmp_class_container$class_creation_1__bases;
tmp_assign_source_7 = SELECT_METACLASS(tstate, tmp_metaclass_value_1, tmp_bases_value_1);
CHECK_OBJECT(tmp_metaclass_value_1);
Py_DECREF(tmp_metaclass_value_1);
if (tmp_assign_source_7 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
assert(tmp_class_container$class_creation_1__metaclass == NULL);
tmp_class_container$class_creation_1__metaclass = tmp_assign_source_7;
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


exception_lineno = 1;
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
PyObject *tmp_assign_source_8;
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_3;
PyObject *tmp_args_value_1;
PyObject *tmp_tuple_element_1;
PyObject *tmp_kwargs_value_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_3 = tmp_class_container$class_creation_1__metaclass;
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, mod_consts.const_str_plain___prepare__);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
tmp_tuple_element_1 = mod_consts.const_str_plain_ClrError;
tmp_args_value_1 = MAKE_TUPLE_EMPTY(tstate, 2);
PyTuple_SET_ITEM0(tmp_args_value_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_tuple_element_1 = tmp_class_container$class_creation_1__bases;
PyTuple_SET_ITEM0(tmp_args_value_1, 1, tmp_tuple_element_1);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_kwargs_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
frame_frame_clr_loader$util$clr_error->m_frame.f_lineno = 1;
tmp_assign_source_8 = CALL_FUNCTION(tstate, tmp_called_value_1, tmp_args_value_1, tmp_kwargs_value_1);
CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_value_1);
Py_DECREF(tmp_args_value_1);
if (tmp_assign_source_8 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
PGO_onProbeClassPrepareResultOnce(tstate, "clr_loader$util$clr_error$$$class__1_ClrError", tmp_assign_source_8);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_8;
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


exception_lineno = 1;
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
PyObject *tmp_tuple_element_2;
PyObject *tmp_expression_value_5;
PyObject *tmp_name_value_1;
PyObject *tmp_default_value_1;
tmp_mod_expr_left_1 = mod_consts.const_str_digest_75fd71b1edada749c2ef7ac810062295;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_expression_value_5 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_1 = const_str_plain___name__;
tmp_default_value_1 = mod_consts.const_str_angle_metaclass;
tmp_tuple_element_2 = BUILTIN_GETATTR(tstate, tmp_expression_value_5, tmp_name_value_1, tmp_default_value_1);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto try_except_handler_1;
}
tmp_mod_expr_right_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_6;
PyObject *tmp_type_arg_2;
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 0, tmp_tuple_element_2);
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_type_arg_2 = tmp_class_container$class_creation_1__prepared;
tmp_expression_value_6 = BUILTIN_TYPE1(tmp_type_arg_2);
assert(!(tmp_expression_value_6 == NULL));
tmp_tuple_element_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_mod_expr_right_1, 1, tmp_tuple_element_2);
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


exception_lineno = 1;
    goto try_except_handler_1;
}
frame_frame_clr_loader$util$clr_error->m_frame.f_lineno = 1;
tmp_raise_type_1 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, PyExc_TypeError, tmp_make_exception_arg_1);
CHECK_OBJECT(tmp_make_exception_arg_1);
Py_DECREF(tmp_make_exception_arg_1);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 1;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto try_except_handler_1;
}
branch_no_2:;
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_9;
tmp_assign_source_9 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__prepared == NULL);
tmp_class_container$class_creation_1__prepared = tmp_assign_source_9;
}
branch_end_1:;
{
PyObject *tmp_assign_source_10;
outline_0_var___class__ = (PyCellObject *)PyCell_New(NULL);
outline_0_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_set_locals_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__prepared);
tmp_set_locals_1 = tmp_class_container$class_creation_1__prepared;
locals_clr_loader$util$clr_error$$$class__1_ClrError_1 = tmp_set_locals_1;
Py_INCREF(tmp_set_locals_1);
}
tmp_dictset_value = mod_consts.const_str_digest_4c693828b130615a20ef1975bc0fad78;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, const_str_plain___module__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
tmp_dictset_value = mod_consts.const_str_plain_ClrError;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, const_str_plain___qualname__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
tmp_dictset_value = const_int_pos_1;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, mod_consts.const_str_plain___firstlineno__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
{
PyObject *tmp_assign_source_11;
tmp_assign_source_11 = locals_clr_loader$util$clr_error$$$class__1_ClrError_1;
Py_INCREF(tmp_assign_source_11);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_11);
    Py_XDECREF(old);
}

}
{
frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2 = MAKE_CLASS_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_class_codeobj_f92fcb5126a4f5468988a17ceccad9ee, module_filename_obj), module_clr_loader$util$clr_error, NULL, 0, NULL);
Nuitka_Frame_AssignLocals(frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2, locals_clr_loader$util$clr_error$$$class__1_ClrError_1);


pushFrameStackCompiledFrame(tstate, frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2);
assert(Py_REFCNT(frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2) == 2);

{
PyObject *tmp_defaults_1;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_1[1];
struct Nuitka_CellObject *tmp_closure_2[1];
tmp_defaults_1 = mod_consts.const_tuple_none_none_none_tuple;
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_annotations_1 = MAKE_FUNCTION_clr_loader$util$clr_error$$$function__2___annotate__(tstate, tmp_closure_1);

assert(tmp_annotations_1 != NULL);
Py_INCREF(tmp_defaults_1);
tmp_closure_2[0] = (struct Nuitka_CellObject *)outline_0_var___class__;
Py_INCREF(tmp_closure_2[0]);
tmp_dictset_value = MAKE_FUNCTION_clr_loader$util$clr_error$$$function__1___init__(tstate, tmp_defaults_1, tmp_annotations_1, tmp_closure_2);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, const_str_plain___init__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 2;
    goto frame_exception_exit_2;
}
}

tmp_dictset_value = MAKE_FUNCTION_clr_loader$util$clr_error$$$function__3___str__(tstate);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, mod_consts.const_str_plain___str__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 15;
    goto frame_exception_exit_2;
}

tmp_dictset_value = MAKE_FUNCTION_clr_loader$util$clr_error$$$function__4___repr__(tstate);

tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, mod_consts.const_str_plain___repr__, tmp_dictset_value);
CHECK_OBJECT(tmp_dictset_value);
Py_DECREF(tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 23;
    goto frame_exception_exit_2;
}


Nuitka_Frame_ClearLocals(frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2);

popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_2:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2, exception_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

Nuitka_Frame_AttachLocals(
    frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2
);



assertFrameObject(frame_frame_clr_loader$util$clr_error$$$class__1_ClrError_2);

popFrameStack(tstate);

goto nested_frame_exit_1;
frame_no_exception_1:;
goto skip_nested_handling_1;
nested_frame_exit_1:;
exception_lineno_1 = 1;
goto try_except_handler_3;
skip_nested_handling_1:;
tmp_dictset_value = mod_consts.const_tuple_ffcd3aacd51acdda9a7dc6ad48ac3c58_tuple;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, mod_consts.const_str_plain___static_attributes__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
{
nuitka_bool tmp_condition_result_4;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_cmp_expr_left_1 = tmp_class_container$class_creation_1__bases;
tmp_cmp_expr_right_1 = mod_consts.const_tuple_type_Exception_tuple;
tmp_condition_result_4 = RICH_COMPARE_NE_NBOOL_OBJECT_TUPLE(tmp_cmp_expr_left_1, tmp_cmp_expr_right_1);
if (tmp_condition_result_4 == NUITKA_BOOL_EXCEPTION) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
if (tmp_condition_result_4 == NUITKA_BOOL_TRUE) {
    goto branch_yes_3;
} else {
    goto branch_no_3;
}
}
branch_yes_3:;
tmp_dictset_value = mod_consts.const_tuple_type_Exception_tuple;
tmp_result = SET_SUBSCRIPT(tstate, locals_clr_loader$util$clr_error$$$class__1_ClrError_1, mod_consts.const_str_plain___orig_bases__, tmp_dictset_value);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
branch_no_3:;
{
PyObject *tmp_assign_source_12;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_2;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__metaclass);
tmp_metaclass_value_2 = tmp_class_container$class_creation_1__metaclass;
tmp_name_value_2 = mod_consts.const_str_plain_ClrError;
CHECK_OBJECT(tmp_class_container$class_creation_1__bases);
tmp_bases_value_2 = tmp_class_container$class_creation_1__bases;
tmp_dict_arg_value_1 = locals_clr_loader$util$clr_error$$$class__1_ClrError_1;
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_result = SET_SUBSCRIPT(tstate, tmp_dict_arg_value_1, const_str_plain___classcell__, (PyObject *)outline_0_var___class__);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_2, tmp_bases_value_2, tmp_dict_arg_value_1);
tmp_assign_source_12 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 1;
    goto try_except_handler_3;
}
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var___class__);
    PyCell_SET((PyObject *)outline_0_var___class__, tmp_assign_source_12);
    Py_XDECREF(old);
}

}
{
bool tmp_condition_result_5;
PyObject *tmp_type_check_cls_1;
CHECK_OBJECT(PyCell_GET((PyObject *)outline_0_var___class__));
tmp_type_check_cls_1 = PyCell_GET((PyObject *)outline_0_var___class__);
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
PyObject *tmp_assign_source_13;
tmp_assign_source_13 = (PyObject *)(((PyTypeObject *)PyCell_GET((PyObject *)outline_0_var___class__))->tp_dict);
CHECK_OBJECT(tmp_assign_source_13);
Py_INCREF(tmp_assign_source_13);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_13);
    Py_XDECREF(old);
}

}
goto branch_end_4;
branch_no_4:;
{
PyObject *tmp_assign_source_14;
tmp_assign_source_14 = locals_clr_loader$util$clr_error$$$class__1_ClrError_1;
Py_INCREF(tmp_assign_source_14);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_14);
    Py_XDECREF(old);
}

}
branch_end_4:;
CHECK_OBJECT(PyCell_GET((PyObject *)outline_0_var___class__));
tmp_assign_source_10 = PyCell_GET((PyObject *)outline_0_var___class__);
Py_INCREF(tmp_assign_source_10);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
Py_DECREF(locals_clr_loader$util$clr_error$$$class__1_ClrError_1);
locals_clr_loader$util$clr_error$$$class__1_ClrError_1 = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_DECREF(locals_clr_loader$util$clr_error$$$class__1_ClrError_1);
locals_clr_loader$util$clr_error$$$class__1_ClrError_1 = NULL;
exception_state = exception_keeper_name_1;
exception_lineno_1 = exception_keeper_lineno_1;

goto try_except_handler_2;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_2:;
CHECK_OBJECT(outline_0_var___class__);
assert(PyCell_Check((PyObject *)outline_0_var___class__));
CHECK_OBJECT(outline_0_var___class__);
Py_DECREF(outline_0_var___class__);
outline_0_var___class__ = NULL;
CHECK_OBJECT(outline_0_var_classdict$);
assert(PyCell_Check((PyObject *)outline_0_var_classdict$));
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
goto outline_result_2;
try_except_handler_2:;
exception_keeper_lineno_2 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_2 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(outline_0_var_classdict$);
assert(PyCell_Check((PyObject *)outline_0_var_classdict$));
CHECK_OBJECT(outline_0_var_classdict$);
Py_DECREF(outline_0_var_classdict$);
outline_0_var_classdict$ = NULL;
exception_state = exception_keeper_name_2;
exception_lineno_1 = exception_keeper_lineno_2;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_1;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)mod_consts.const_str_plain_ClrError, tmp_assign_source_10);
}
goto try_end_1;
try_except_handler_1:;
exception_keeper_lineno_3 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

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


popFrameStack(tstate);

goto frame_no_exception_2;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_clr_loader$util$clr_error, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_clr_loader$util$clr_error->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_clr_loader$util$clr_error, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_clr_loader$util$clr_error);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_2:;

    PGO_onModuleExit("clr_loader.util.clr_error", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_clr_loader$util$clr_error.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_clr_loader$util$clr_error);
    }
#endif

    Py_INCREF(module_clr_loader$util$clr_error);
    return module_clr_loader$util$clr_error;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_clr_loader$util$clr_error, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_clr_loader$util$clr_error = NULL;

        module_set_published_value_clr_loader$util$clr_error(NULL);
    }
#endif
    PGO_onModuleExit("clr_loader.util.clr_error", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util;

static PyThreadState *module_owner_clr_loader$util$clr_error = NULL;
static PyObject *module_value_clr_loader$util$clr_error = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_clr_loader$util$clr_error(PyObject *module) {
    PyObject *old_value = module_value_clr_loader$util$clr_error;

    Py_XINCREF(module);
    module_value_clr_loader$util$clr_error = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_clr_loader$util$clr_error(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_clr_loader$util$clr_error;

    if (value == NULL && include_loaded) {
        value = module_clr_loader$util$clr_error;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_clr_loader$util$clr_error(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_clr_loader$util$clr_error, &module_clr_loader$util$clr_error, &module_owner_clr_loader$util$clr_error, &module_value_clr_loader$util$clr_error, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_clr_loader$util$clr_error = {
    "clr_loader.util.clr_error", NULL, NULL, NULL, NULL, NULL, &entry_clr_loader$util, module_code_clr_loader$util$clr_error, module_import_clr_loader$util$clr_error, &module_clr_loader$util$clr_error, &module_owner_clr_loader$util$clr_error, module_get_value_clr_loader$util$clr_error, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
