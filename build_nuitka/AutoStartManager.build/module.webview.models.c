/* Generated code for Python module 'webview$models'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview$models;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$models(PyObject *module);
#endif

PyObject *module_webview$models;
PyDictObject *moduledict_webview$models;

static struct ModuleConstants {
PyObject * const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8;
PyObject * const_str_plain_url;
PyObject * const_str_plain_method;
PyObject * const_str_plain_headers;
PyObject * const_codeobj_54964868ab61df27904e9de39a4d9afa;
PyObject * const_str_digest_00313f894416a1f7d00102ed8f3c55ba;
PyObject * const_str_digest_67df5f6d8badc97414fd7b08611a267f;
PyObject * const_codeobj_8614e9038450c012582ed5e55948dc58;
PyObject * const_str_plain_status_code;
PyObject * const_codeobj_871de32beced3051d4cd8fd87cab577e;
PyObject * const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673;
PyObject * const_str_digest_4b5864bfd2e04a3907ad415f73089fc1;
PyObject * const_module_codeobj_9d020a95a48107f5900d41911df179e2;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_plain_copy;
PyObject * const_tuple_str_plain_copy_tuple;
PyObject * const_dict_0d6c1b5b0db934a451fce706a2242ef1;
char const * const_blob_digest_b1e6cacd5ebaed09b39ffdc8d1f9cdc4;
PyObject * const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e;
PyObject * const_str_digest_45e22ae6dbd065d35ef185f04e7a930e;
char const * const_blob_digest_1ccb503e9f8600aafd4df76b3538152f;
PyObject * const_str_plain___repr__;
PyObject * const_str_digest_1c0bc4b93ea07c688ffa101126eeda03;
PyObject * const_str_plain_Request;
PyObject * const_str_digest_e8a3106411eeeb37a800b0504c983bdf;
PyObject * const_str_plain___firstlineno__;
PyObject * const_int_pos_4;
PyObject * const_str_plain___static_attributes__;
PyObject * const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple;
PyObject * const_dict_f905c2475a99d7827a4f150d713198af;
char const * const_blob_digest_2c4fe0529cea0cfa6deb01cd5484cf49;
PyObject * const_str_digest_5386df4aa1268fd54910a9c791c9e8e0;
PyObject * const_str_digest_e9cd727418a159a4992d6182f80db48c;
PyObject * const_str_digest_f217e9fa0de1d1a60a4adfee9c656645;
PyObject * const_str_plain_Response;
PyObject * const_int_pos_14;
PyObject * const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[38];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_webview_models_88b27c9254639d11578b55f0b962c9f6_bin,
    module_webview_models_88b27c9254639d11578b55f0b962c9f6_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_webview_models_88b27c9254639d11578b55f0b962c9f6_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("webview.models"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8", mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_url", mod_consts.const_str_plain_url);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_url);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_method", mod_consts.const_str_plain_method);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_method);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_headers", mod_consts.const_str_plain_headers);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_headers);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa", mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba", mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f", mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58", mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_status_code", mod_consts.const_str_plain_status_code);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_str_plain_status_code);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e", mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673", mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1", mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2", mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_copy", mod_consts.const_str_plain_copy);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain_copy);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_copy_tuple", mod_consts.const_tuple_str_plain_copy_tuple);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_copy_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1", mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1);
mod_consts_hash[18] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[18], mod_consts.const_blob_digest_b1e6cacd5ebaed09b39ffdc8d1f9cdc4, 583);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e", mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e", mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e);
mod_consts_hash[21] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[21], mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f, 321);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___repr__", mod_consts.const_str_plain___repr__);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain___repr__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03", mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Request", mod_consts.const_str_plain_Request);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain_Request);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf", mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_4", mod_consts.const_int_pos_4);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_int_pos_4);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple", mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_f905c2475a99d7827a4f150d713198af", mod_consts.const_dict_f905c2475a99d7827a4f150d713198af);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_dict_f905c2475a99d7827a4f150d713198af);
mod_consts_hash[31] = 0;
DEEP_HASH_BLOB(&mod_consts_hash[31], mod_consts.const_blob_digest_2c4fe0529cea0cfa6deb01cd5484cf49, 602);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0", mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0);
mod_consts_hash[32] = DEEP_HASH(tstate, mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c", mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c);
mod_consts_hash[33] = DEEP_HASH(tstate, mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645", mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645);
mod_consts_hash[34] = DEEP_HASH(tstate, mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Response", mod_consts.const_str_plain_Response);
mod_consts_hash[35] = DEEP_HASH(tstate, mod_consts.const_str_plain_Response);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_14", mod_consts.const_int_pos_14);
mod_consts_hash[36] = DEEP_HASH(tstate, mod_consts.const_int_pos_14);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple", mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple);
mod_consts_hash[37] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_webview$models(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8", mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8) && "mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_url", mod_consts.const_str_plain_url);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_url) && "mod_consts.const_str_plain_url");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_method", mod_consts.const_str_plain_method);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_method) && "mod_consts.const_str_plain_method");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_headers", mod_consts.const_str_plain_headers);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_headers) && "mod_consts.const_str_plain_headers");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa", mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa) && "mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba", mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba) && "mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f", mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f) && "mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58", mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58) && "mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_status_code", mod_consts.const_str_plain_status_code);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_str_plain_status_code) && "mod_consts.const_str_plain_status_code");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e", mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e) && "mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673", mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673) && "mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1", mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1) && "mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2", mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2) && "mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_copy", mod_consts.const_str_plain_copy);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain_copy) && "mod_consts.const_str_plain_copy");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_copy_tuple", mod_consts.const_tuple_str_plain_copy_tuple);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_copy_tuple) && "mod_consts.const_tuple_str_plain_copy_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1", mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1) && "mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_b1e6cacd5ebaed09b39ffdc8d1f9cdc4, 583);
    assert(mod_consts_hash[18] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e", mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e) && "mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e", mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e) && "mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f, 321);
    assert(mod_consts_hash[21] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___repr__", mod_consts.const_str_plain___repr__);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain___repr__) && "mod_consts.const_str_plain___repr__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03", mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03) && "mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Request", mod_consts.const_str_plain_Request);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain_Request) && "mod_consts.const_str_plain_Request");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf", mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf) && "mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_4", mod_consts.const_int_pos_4);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_int_pos_4) && "mod_consts.const_int_pos_4");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple", mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple) && "mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_dict_f905c2475a99d7827a4f150d713198af", mod_consts.const_dict_f905c2475a99d7827a4f150d713198af);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_dict_f905c2475a99d7827a4f150d713198af) && "mod_consts.const_dict_f905c2475a99d7827a4f150d713198af");
{
    Py_hash_t h = 0;
    DEEP_HASH_BLOB(&h, mod_consts.const_blob_digest_2c4fe0529cea0cfa6deb01cd5484cf49, 602);
    assert(mod_consts_hash[31] == h);
}
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0", mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0);
assert(mod_consts_hash[32] == DEEP_HASH(tstate, mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0) && "mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c", mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c);
assert(mod_consts_hash[33] == DEEP_HASH(tstate, mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c) && "mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645", mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645);
assert(mod_consts_hash[34] == DEEP_HASH(tstate, mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645) && "mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_Response", mod_consts.const_str_plain_Response);
assert(mod_consts_hash[35] == DEEP_HASH(tstate, mod_consts.const_str_plain_Response) && "mod_consts.const_str_plain_Response");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_14", mod_consts.const_int_pos_14);
assert(mod_consts_hash[36] == DEEP_HASH(tstate, mod_consts.const_int_pos_14) && "mod_consts.const_int_pos_14");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple", mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple);
assert(mod_consts_hash[37] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple) && "mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple");
}
#endif

#if 4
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

static PyObject *module_var_accessor_webview$models$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$models->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$models->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$models->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$models$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_webview$models$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_webview$models$copy(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 1
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_webview$models->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_webview$models->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_copy);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_webview$models->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_copy);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_copy, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_copy);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_copy, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_copy);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_copy);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_copy);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_copy);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_copy);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_webview$models$copy$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_webview$models$copy(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_copy);
    }

    return result;
}


extern char const * const type_description_o;

extern char const * const type_description_oooo;

static PyObject *MAKE_FUNCTION_webview$models$$$function__1___init__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$models$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$models$$$function__3___repr__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$models$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$models$$$function__5___init__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$models$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

static PyObject *MAKE_FUNCTION_webview$models$$$function__7___repr__(PyThreadState *tstate, PyObject *annotations);


static PyObject *MAKE_FUNCTION_webview$models$$$function__8___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure);

struct webview$models$$$function__1___init___locals {
PyObject *par_self;
PyObject *par_url;
PyObject *par_method;
PyObject *par_headers;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$models$$$function__1___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$models$$$function__1___init___locals local_vars_webview$models$$$function__1___init__;
local_vars_webview$models$$$function__1___init__.par_self = python_pars[0];
local_vars_webview$models$$$function__1___init__.par_url = python_pars[1];
local_vars_webview$models$$$function__1___init__.par_method = python_pars[2];
local_vars_webview$models$$$function__1___init__.par_headers = python_pars[3];
struct Nuitka_FrameObject *frame_frame_webview$models$$$function__1___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$models$$$function__1___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$models$$$function__1___init__;

cache_claim_frame_frame_webview$models$$$function__1___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$models$$$function__1___init__, &frame_frame_webview$models$$$function__1___init__);

if (cache_claim_frame_frame_webview$models$$$function__1___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$models$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__1___init__), NULL);
} else if (frame_frame_webview$models$$$function__1___init__ == NULL) {
    frame_frame_webview$models$$$function__1___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__1___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$models$$$function__1___init__, frame_frame_webview$models$$$function__1___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$models$$$function__1___init__);
assert(Py_REFCNT(frame_frame_webview$models$$$function__1___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_url);
tmp_ass_attr_value_1 = local_vars_webview$models$$$function__1___init__.par_url;
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$models$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_url, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 6;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_method);
tmp_ass_attr_value_2 = local_vars_webview$models$$$function__1___init__.par_method;
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$models$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain_method, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 7;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_called_value_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_ass_attr_target_3;
tmp_called_value_1 = module_var_accessor_webview$models$copy$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 8;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_headers);
tmp_args_element_value_1 = local_vars_webview$models$$$function__1___init__.par_headers;
frame_frame_webview$models$$$function__1___init__->m_frame.f_lineno = 8;
tmp_ass_attr_value_3 = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, tmp_called_value_1, tmp_args_element_value_1);
if (tmp_ass_attr_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_self);
tmp_ass_attr_target_3 = local_vars_webview$models$$$function__1___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain_headers, tmp_ass_attr_value_3);
CHECK_OBJECT(tmp_ass_attr_value_3);
Py_DECREF(tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 8;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$models$$$function__1___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$models$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$models$$$function__1___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$models$$$function__1___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$models$$$function__1___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$models$$$function__1___init__) = local_vars_webview$models$$$function__1___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$models$$$function__1___init__,
    type_description_oooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$models$$$function__1___init__);

assertFrameObject(frame_frame_webview$models$$$function__1___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_url);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_url);
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_method);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_method);
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_headers);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_headers);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_self);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_self);
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_url);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_url);
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_method);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_method);
CHECK_OBJECT(local_vars_webview$models$$$function__1___init__.par_headers);
Py_DECREF(local_vars_webview$models$$$function__1___init__.par_headers);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$models$$$function__3___repr___locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$models$$$function__3___repr__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$models$$$function__3___repr___locals local_vars_webview$models$$$function__3___repr__;
local_vars_webview$models$$$function__3___repr__.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$models$$$function__3___repr__;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$models$$$function__3___repr__ = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$models$$$function__3___repr__;

cache_claim_frame_frame_webview$models$$$function__3___repr__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$models$$$function__3___repr__, &frame_frame_webview$models$$$function__3___repr__);

if (cache_claim_frame_frame_webview$models$$$function__3___repr__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$models$$$function__3___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__3___repr__), NULL);
} else if (frame_frame_webview$models$$$function__3___repr__ == NULL) {
    frame_frame_webview$models$$$function__3___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__3___repr__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$models$$$function__3___repr__, frame_frame_webview$models$$$function__3___repr__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$models$$$function__3___repr__);
assert(Py_REFCNT(frame_frame_webview$models$$$function__3___repr__) == 2);

{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = mod_consts.const_str_digest_00313f894416a1f7d00102ed8f3c55ba;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_format_spec_1;
PyObject *tmp_format_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$models$$$function__3___repr__.par_self);
tmp_expression_value_1 = local_vars_webview$models$$$function__3___repr__.par_self;
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_url);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto tuple_build_exception_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$models$$$function__3___repr__.par_self);
tmp_expression_value_2 = local_vars_webview$models$$$function__3___repr__.par_self;
tmp_format_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_method);
if (tmp_format_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto tuple_build_exception_1;
}
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
CHECK_OBJECT(tmp_format_value_2);
Py_DECREF(tmp_format_value_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 11;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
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
Nuitka_FrameCache_Return(frame_frame_webview$models$$$function__3___repr__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$models$$$function__3___repr__);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$models$$$function__3___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$models$$$function__3___repr__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$models$$$function__3___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$models$$$function__3___repr___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$models$$$function__3___repr__) = local_vars_webview$models$$$function__3___repr__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$models$$$function__3___repr__,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$models$$$function__3___repr__);

assertFrameObject(frame_frame_webview$models$$$function__3___repr__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__3___repr__.par_self);
Py_DECREF(local_vars_webview$models$$$function__3___repr__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__3___repr__.par_self);
Py_DECREF(local_vars_webview$models$$$function__3___repr__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$models$$$function__5___init___locals {
PyObject *par_self;
PyObject *par_url;
PyObject *par_status_code;
PyObject *par_headers;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$models$$$function__5___init__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$models$$$function__5___init___locals local_vars_webview$models$$$function__5___init__;
local_vars_webview$models$$$function__5___init__.par_self = python_pars[0];
local_vars_webview$models$$$function__5___init__.par_url = python_pars[1];
local_vars_webview$models$$$function__5___init__.par_status_code = python_pars[2];
local_vars_webview$models$$$function__5___init__.par_headers = python_pars[3];
struct Nuitka_FrameObject *frame_frame_webview$models$$$function__5___init__;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$models$$$function__5___init__ = {NULL, 0};
PyObject *tmp_return_value = NULL;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$models$$$function__5___init__;

cache_claim_frame_frame_webview$models$$$function__5___init__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$models$$$function__5___init__, &frame_frame_webview$models$$$function__5___init__);

if (cache_claim_frame_frame_webview$models$$$function__5___init__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$models$$$function__5___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__5___init__), NULL);
} else if (frame_frame_webview$models$$$function__5___init__ == NULL) {
    frame_frame_webview$models$$$function__5___init__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__5___init__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$models$$$function__5___init__, frame_frame_webview$models$$$function__5___init__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$models$$$function__5___init__);
assert(Py_REFCNT(frame_frame_webview$models$$$function__5___init__) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_url);
tmp_ass_attr_value_1 = local_vars_webview$models$$$function__5___init__.par_url;
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_self);
tmp_ass_attr_target_1 = local_vars_webview$models$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, mod_consts.const_str_plain_url, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 16;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_2;
PyObject *tmp_ass_attr_target_2;
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_status_code);
tmp_ass_attr_value_2 = local_vars_webview$models$$$function__5___init__.par_status_code;
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_self);
tmp_ass_attr_target_2 = local_vars_webview$models$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_2, mod_consts.const_str_plain_status_code, tmp_ass_attr_value_2);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_ass_attr_target_3;
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_headers);
tmp_ass_attr_value_3 = local_vars_webview$models$$$function__5___init__.par_headers;
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_self);
tmp_ass_attr_target_3 = local_vars_webview$models$$$function__5___init__.par_self;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain_headers, tmp_ass_attr_value_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 18;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$models$$$function__5___init__);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$models$$$function__5___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$models$$$function__5___init__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$models$$$function__5___init__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$models$$$function__5___init___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$models$$$function__5___init__) = local_vars_webview$models$$$function__5___init__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$models$$$function__5___init__,
    type_description_oooo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$models$$$function__5___init__);

assertFrameObject(frame_frame_webview$models$$$function__5___init__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto function_return_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_self);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_self);
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_url);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_url);
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_status_code);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_status_code);
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_headers);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_headers);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_self);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_self);
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_url);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_url);
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_status_code);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_status_code);
CHECK_OBJECT(local_vars_webview$models$$$function__5___init__.par_headers);
Py_DECREF(local_vars_webview$models$$$function__5___init__.par_headers);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct webview$models$$$function__7___repr___locals {
PyObject *par_self;
} NUITKA_MAY_ALIAS;

static PyObject *impl_webview$models$$$function__7___repr__(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct webview$models$$$function__7___repr___locals local_vars_webview$models$$$function__7___repr__;
local_vars_webview$models$$$function__7___repr__.par_self = python_pars[0];
struct Nuitka_FrameObject *frame_frame_webview$models$$$function__7___repr__;
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
static struct Nuitka_FrameCacheHandle cache_frame_frame_webview$models$$$function__7___repr__ = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_webview$models$$$function__7___repr__;

cache_claim_frame_frame_webview$models$$$function__7___repr__ = Nuitka_FrameCache_Take(&cache_frame_frame_webview$models$$$function__7___repr__, &frame_frame_webview$models$$$function__7___repr__);

if (cache_claim_frame_frame_webview$models$$$function__7___repr__ == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_webview$models$$$function__7___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__7___repr__), NULL);
} else if (frame_frame_webview$models$$$function__7___repr__ == NULL) {
    frame_frame_webview$models$$$function__7___repr__ = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e, module_filename_obj), module_webview$models, sizeof(local_vars_webview$models$$$function__7___repr__), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_webview$models$$$function__7___repr__, frame_frame_webview$models$$$function__7___repr__);
}

pushFrameStackCompiledFrame(tstate, frame_frame_webview$models$$$function__7___repr__);
assert(Py_REFCNT(frame_frame_webview$models$$$function__7___repr__) == 2);

{
PyObject *tmp_string_concat_values_1;
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = mod_consts.const_str_digest_9282cc49d156a4a5a2e1ac341f7ea673;
tmp_string_concat_values_1 = MAKE_TUPLE_EMPTY(tstate, 4);
{
PyObject *tmp_format_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_format_spec_1;
PyObject *tmp_format_value_2;
PyObject *tmp_expression_value_2;
PyObject *tmp_format_spec_2;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$models$$$function__7___repr__.par_self);
tmp_expression_value_1 = local_vars_webview$models$$$function__7___repr__.par_self;
tmp_format_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_url);
if (tmp_format_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto tuple_build_exception_1;
}
tmp_format_spec_1 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_1, tmp_format_spec_1);
CHECK_OBJECT(tmp_format_value_1);
Py_DECREF(tmp_format_value_1);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 1, tmp_tuple_element_1);
tmp_tuple_element_1 = mod_consts.const_str_digest_67df5f6d8badc97414fd7b08611a267f;
PyTuple_SET_ITEM0(tmp_string_concat_values_1, 2, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_webview$models$$$function__7___repr__.par_self);
tmp_expression_value_2 = local_vars_webview$models$$$function__7___repr__.par_self;
tmp_format_value_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_status_code);
if (tmp_format_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto tuple_build_exception_1;
}
tmp_format_spec_2 = const_str_empty;
tmp_tuple_element_1 = BUILTIN_FORMAT(tstate, tmp_format_value_2, tmp_format_spec_2);
CHECK_OBJECT(tmp_format_value_2);
Py_DECREF(tmp_format_value_2);
if (tmp_tuple_element_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 21;
    goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_string_concat_values_1, 3, tmp_tuple_element_1);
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
Nuitka_FrameCache_Return(frame_frame_webview$models$$$function__7___repr__);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_webview$models$$$function__7___repr__);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$models$$$function__7___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$models$$$function__7___repr__->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$models$$$function__7___repr__, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct webview$models$$$function__7___repr___locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_webview$models$$$function__7___repr__) = local_vars_webview$models$$$function__7___repr__;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_webview$models$$$function__7___repr__,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_webview$models$$$function__7___repr__);

assertFrameObject(frame_frame_webview$models$$$function__7___repr__);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__7___repr__.par_self);
Py_DECREF(local_vars_webview$models$$$function__7___repr__.par_self);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_webview$models$$$function__7___repr__.par_self);
Py_DECREF(local_vars_webview$models$$$function__7___repr__.par_self);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_webview$models$$$function__1___init__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$models$$$function__1___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_45e22ae6dbd065d35ef185f04e7a930e,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_f3dbb43c9b7d76bf0db392073bc856b8, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$models,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$models$$$function__2___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_b1e6cacd5ebaed09b39ffdc8d1f9cdc4,
        583);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 5);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$models, mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e);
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



static PyObject *MAKE_FUNCTION_webview$models$$$function__3___repr__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$models$$$function__3___repr__,
        mod_consts.const_str_plain___repr__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_1c0bc4b93ea07c688ffa101126eeda03,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_54964868ab61df27904e9de39a4d9afa, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$models,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$models$$$function__4___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f,
        321);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 10);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$models, mod_consts.const_str_digest_0d4e706158f6b5f5073b2a306b7cd41e);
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



static PyObject *MAKE_FUNCTION_webview$models$$$function__5___init__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$models$$$function__5___init__,
        const_str_plain___init__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_e9cd727418a159a4992d6182f80db48c,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_8614e9038450c012582ed5e55948dc58, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$models,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$models$$$function__6___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_2c4fe0529cea0cfa6deb01cd5484cf49,
        602);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 15);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$models, mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0);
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



static PyObject *MAKE_FUNCTION_webview$models$$$function__7___repr__(PyThreadState *tstate, PyObject *annotations) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_webview$models$$$function__7___repr__,
        mod_consts.const_str_plain___repr__,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_f217e9fa0de1d1a60a4adfee9c656645,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_871de32beced3051d4cd8fd87cab577e, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        annotations,
#endif
        module_webview$models,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}


static PyObject *MAKE_FUNCTION_webview$models$$$function__8___annotate__(PyThreadState *tstate, struct Nuitka_CellObject **closure) {
    PyObject *result;
    PyObject *code = PyMarshal_ReadObjectFromString(
        mod_consts.const_blob_digest_1ccb503e9f8600aafd4df76b3538152f,
        321);
    assert(code != NULL);
    USE_CODE_OBJECT_WITH_LINE(code, module_filename_obj, 20);

    result = PyFunction_NewWithQualName(code, (PyObject *)moduledict_webview$models, mod_consts.const_str_digest_5386df4aa1268fd54910a9c791c9e8e0);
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


extern void _initCompiledCellType();
extern void _initCompiledGeneratorType(PyThreadState *tstate);
extern void _initCompiledFunctionType();
extern void _initCompiledMethodType();
extern void _initCompiledFrameType();

extern PyTypeObject Nuitka_Loader_Type;

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
extern void registerDillPluginTables(PyThreadState *tstate, char const *module_name, PyMethodDef *reduce_compiled_function, PyMethodDef *create_compiled_function);

static function_impl_code const function_table_webview$models[] = {
impl_webview$models$$$function__1___init__,
impl_webview$models$$$function__3___repr__,
impl_webview$models$$$function__5___init__,
impl_webview$models$$$function__7___repr__,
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

    return Nuitka_Function_GetFunctionState(function, function_table_webview$models);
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
        module_webview$models,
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
        function_table_webview$models,
        sizeof(function_table_webview$models) / sizeof(function_impl_code)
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
static char const *module_full_name = "webview.models";
#endif

static PyObject *module_code_webview$models(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("webview.models");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_webview$models == module;

    if (module_state_was_set == false && module_webview$models != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_webview$models);
    }
#endif

    module_webview$models = module;
    moduledict_webview$models = MODULE_DICT(module_webview$models);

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
                "webview.models",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_webview$models = NULL;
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
        PRINT_STRING("webview$models: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("webview$models: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("webview$models: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_webview$models(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$models.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_webview$models, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_webview$models,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$models,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_webview$models,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_webview$models,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_webview$models);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_webview$models);
    UPDATE_STRING_DICT0(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_webview$models);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyCellObject *outline_0_var_classdict$ = NULL;
PyObject *outline_1_var___class__ = NULL;
PyCellObject *outline_1_var_classdict$ = NULL;
PyObject *tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__ = NULL;
PyObject *tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__ = NULL;
PyObject *tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__ = NULL;
PyObject *tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__ = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
PyObject *tmp_class_container$class_creation_2__class_decl_dict = NULL;
struct Nuitka_FrameObject *frame_frame_webview$models;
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

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_webview$models = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_9d020a95a48107f5900d41911df179e2, module_filename_obj), module_webview$models);

pushFrameStackCompiledFrame(tstate, frame_frame_webview$models);
assert(Py_REFCNT(frame_frame_webview$models) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_4b5864bfd2e04a3907ad415f73089fc1);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_webview$models$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_webview$models$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain_copy;
tmp_globals_arg_value_1 = (PyObject *)moduledict_webview$models;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_copy_tuple;
tmp_level_value_1 = const_int_0;
frame_frame_webview$models->m_frame.f_lineno = 1;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_5 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_webview$models,
        mod_consts.const_str_plain_copy,
        const_int_0
    );
} else {
    tmp_assign_source_5 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_copy);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 1;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_copy, tmp_assign_source_5);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_6;
tmp_assign_source_6 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_6;
}
{
PyObject *tmp_assign_source_7;
outline_0_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = DICT_COPY(tstate, mod_consts.const_dict_0d6c1b5b0db934a451fce706a2242ef1);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_8);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_9;
PyObject *tmp_annotations_1;
struct Nuitka_CellObject *tmp_closure_1[1];
tmp_closure_1[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_1[0]);
tmp_annotations_1 = MAKE_FUNCTION_webview$models$$$function__2___annotate__(tstate, tmp_closure_1);

assert(tmp_annotations_1 != NULL);

tmp_assign_source_9 = MAKE_FUNCTION_webview$models$$$function__1___init__(tstate, tmp_annotations_1);

assert(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__ == NULL);
tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__ = tmp_assign_source_9;
}
{
PyObject *tmp_assign_source_10;
PyObject *tmp_annotations_2;
struct Nuitka_CellObject *tmp_closure_2[1];
tmp_closure_2[0] = (struct Nuitka_CellObject *)outline_0_var_classdict$;
Py_INCREF(tmp_closure_2[0]);
tmp_annotations_2 = MAKE_FUNCTION_webview$models$$$function__4___annotate__(tstate, tmp_closure_2);

assert(tmp_annotations_2 != NULL);

tmp_assign_source_10 = MAKE_FUNCTION_webview$models$$$function__3___repr__(tstate, tmp_annotations_2);

assert(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__ == NULL);
tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__ = tmp_assign_source_10;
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
tmp_name_value_2 = mod_consts.const_str_plain_Request;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf;
tmp_dict_arg_value_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 6);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_Request;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = mod_consts.const_int_pos_4;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___init__;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
tmp_dict_value_1 = tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___repr__;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
tmp_dict_value_1 = tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple;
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


exception_lineno_1 = 4;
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
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_12);
    Py_XDECREF(old);
}

}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_assign_source_13;
PyObject *tmp_dict_key_2;
PyObject *tmp_dict_value_2;
tmp_dict_key_2 = const_str_plain___module__;
tmp_dict_value_2 = mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf;
tmp_assign_source_13 = MAKE_DICT_PRESIZED_UNICODE(tstate, 6);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___qualname__;
tmp_dict_value_2 = mod_consts.const_str_plain_Request;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_2 = mod_consts.const_int_pos_4;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = const_str_plain___init__;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
tmp_dict_value_2 = tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___repr__;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
tmp_dict_value_2 = tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
tmp_dict_key_2 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_2 = mod_consts.const_tuple_str_plain_url_str_plain_method_str_plain_headers_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_13, tmp_dict_key_2, tmp_dict_value_2);
{
    PyObject *old = PyCell_GET((PyObject *)outline_0_var_classdict$);
    PyCell_SET((PyObject *)outline_0_var_classdict$, tmp_assign_source_13);
    Py_XDECREF(old);
}

}
branch_end_1:;
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_7 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_7);
goto try_return_handler_3;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_3:;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
Py_DECREF(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__ = NULL;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
Py_DECREF(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__ = NULL;
goto try_return_handler_2;
try_except_handler_3:;
exception_keeper_lineno_1 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
Py_DECREF(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__);
tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___init__ = NULL;
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
CHECK_OBJECT(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
Py_DECREF(tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__);
tmp_Request_1__locals_webview$models$$$class__1_Request_4_key___repr__ = NULL;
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
UPDATE_STRING_DICT1(tstate, moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_Request, tmp_assign_source_7);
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
outline_1_var_classdict$ = (PyCellObject *)PyCell_New(NULL);
{
PyObject *tmp_assign_source_16;
tmp_assign_source_16 = DICT_COPY(tstate, mod_consts.const_dict_f905c2475a99d7827a4f150d713198af);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_16);
    Py_XDECREF(old);
}

}
{
PyObject *tmp_assign_source_17;
PyObject *tmp_annotations_3;
struct Nuitka_CellObject *tmp_closure_3[1];
tmp_closure_3[0] = (struct Nuitka_CellObject *)outline_1_var_classdict$;
Py_INCREF(tmp_closure_3[0]);
tmp_annotations_3 = MAKE_FUNCTION_webview$models$$$function__6___annotate__(tstate, tmp_closure_3);

assert(tmp_annotations_3 != NULL);

tmp_assign_source_17 = MAKE_FUNCTION_webview$models$$$function__5___init__(tstate, tmp_annotations_3);

assert(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__ == NULL);
tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__ = tmp_assign_source_17;
}
{
PyObject *tmp_assign_source_18;
PyObject *tmp_annotations_4;
struct Nuitka_CellObject *tmp_closure_4[1];
tmp_closure_4[0] = (struct Nuitka_CellObject *)outline_1_var_classdict$;
Py_INCREF(tmp_closure_4[0]);
tmp_annotations_4 = MAKE_FUNCTION_webview$models$$$function__8___annotate__(tstate, tmp_closure_4);

assert(tmp_annotations_4 != NULL);

tmp_assign_source_18 = MAKE_FUNCTION_webview$models$$$function__7___repr__(tstate, tmp_annotations_4);

assert(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__ == NULL);
tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__ = tmp_assign_source_18;
}
{
PyObject *tmp_assign_source_19;
PyObject *tmp_metaclass_value_2;
PyObject *tmp_name_value_3;
PyObject *tmp_bases_value_2;
PyObject *tmp_dict_arg_value_2;
PyObject *tmp_dict_key_3;
PyObject *tmp_dict_value_3;
PyObject *tmp_class_decl_dict_value_2;
PyObject *tmp_metaclass_args_2;
tmp_metaclass_value_2 = (PyObject *)&PyType_Type;
tmp_name_value_3 = mod_consts.const_str_plain_Response;
tmp_bases_value_2 = const_tuple_empty;
tmp_dict_key_3 = const_str_plain___module__;
tmp_dict_value_3 = mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf;
tmp_dict_arg_value_2 = MAKE_DICT_PRESIZED_UNICODE(tstate, 6);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = const_str_plain___qualname__;
tmp_dict_value_3 = mod_consts.const_str_plain_Response;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_3 = mod_consts.const_int_pos_14;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = const_str_plain___init__;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
tmp_dict_value_3 = tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___repr__;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
tmp_dict_value_3 = tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
tmp_dict_key_3 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_3 = mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_2, tmp_dict_key_3, tmp_dict_value_3);
CHECK_OBJECT(tmp_class_container$class_creation_2__class_decl_dict);
tmp_class_decl_dict_value_2 = tmp_class_container$class_creation_2__class_decl_dict;
tmp_metaclass_args_2 = MAKE_TUPLE3(tstate, tmp_name_value_3, tmp_bases_value_2, tmp_dict_arg_value_2);
tmp_assign_source_19 = CALL_FUNCTION(tstate, tmp_metaclass_value_2, tmp_metaclass_args_2, tmp_class_decl_dict_value_2);
CHECK_OBJECT(tmp_dict_arg_value_2);
Py_DECREF(tmp_dict_arg_value_2);
CHECK_OBJECT(tmp_metaclass_args_2);
Py_DECREF(tmp_metaclass_args_2);
if (tmp_assign_source_19 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_2 = 14;
    goto try_except_handler_6;
}
assert(outline_1_var___class__ == NULL);
outline_1_var___class__ = tmp_assign_source_19;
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
PyObject *tmp_assign_source_20;
tmp_assign_source_20 = (PyObject *)(((PyTypeObject *)outline_1_var___class__)->tp_dict);
CHECK_OBJECT(tmp_assign_source_20);
Py_INCREF(tmp_assign_source_20);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_20);
    Py_XDECREF(old);
}

}
goto branch_end_2;
branch_no_2:;
{
PyObject *tmp_assign_source_21;
PyObject *tmp_dict_key_4;
PyObject *tmp_dict_value_4;
tmp_dict_key_4 = const_str_plain___module__;
tmp_dict_value_4 = mod_consts.const_str_digest_e8a3106411eeeb37a800b0504c983bdf;
tmp_assign_source_21 = MAKE_DICT_PRESIZED_UNICODE(tstate, 6);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_21, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = const_str_plain___qualname__;
tmp_dict_value_4 = mod_consts.const_str_plain_Response;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_21, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_4 = mod_consts.const_int_pos_14;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_21, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = const_str_plain___init__;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
tmp_dict_value_4 = tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_21, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = mod_consts.const_str_plain___repr__;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
tmp_dict_value_4 = tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_21, tmp_dict_key_4, tmp_dict_value_4);
tmp_dict_key_4 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_4 = mod_consts.const_tuple_str_plain_url_str_plain_status_code_str_plain_headers_tuple;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_assign_source_21, tmp_dict_key_4, tmp_dict_value_4);
{
    PyObject *old = PyCell_GET((PyObject *)outline_1_var_classdict$);
    PyCell_SET((PyObject *)outline_1_var_classdict$, tmp_assign_source_21);
    Py_XDECREF(old);
}

}
branch_end_2:;
CHECK_OBJECT(outline_1_var___class__);
tmp_assign_source_15 = outline_1_var___class__;
Py_INCREF(tmp_assign_source_15);
goto try_return_handler_6;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_6:;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
Py_DECREF(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__ = NULL;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
Py_DECREF(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__ = NULL;
goto try_return_handler_5;
try_except_handler_6:;
exception_keeper_lineno_4 = exception_lineno_2;
exception_lineno_2 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
Py_DECREF(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__);
tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___init__ = NULL;
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
CHECK_OBJECT(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
Py_DECREF(tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__);
tmp_Response_1__locals_webview$models$$$class__2_Response_14_key___repr__ = NULL;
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
UPDATE_STRING_DICT1(tstate, moduledict_webview$models, (Nuitka_StringObject *)mod_consts.const_str_plain_Response, tmp_assign_source_15);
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


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_webview$models, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_webview$models->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_webview$models, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_webview$models);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("webview.models", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_webview$models.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_webview$models);
    }
#endif

    Py_INCREF(module_webview$models);
    return module_webview$models;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_webview$models, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_webview$models = NULL;

        module_set_published_value_webview$models(NULL);
    }
#endif
    PGO_onModuleExit("webview.models", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}

extern struct Nuitka_MetaPathBasedLoaderEntry entry_webview;

static PyThreadState *module_owner_webview$models = NULL;
static PyObject *module_value_webview$models = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_webview$models(PyObject *module) {
    PyObject *old_value = module_value_webview$models;

    Py_XINCREF(module);
    module_value_webview$models = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_webview$models(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_webview$models;

    if (value == NULL && include_loaded) {
        value = module_webview$models;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_webview$models(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_webview$models, &module_webview$models, &module_owner_webview$models, &module_value_webview$models, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_webview$models = {
    "webview.models", NULL, NULL, NULL, NULL, NULL, &entry_webview, module_code_webview$models, module_import_webview$models, &module_webview$models, &module_owner_webview$models, module_get_value_webview$models, NULL, 0, 0, 0
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
