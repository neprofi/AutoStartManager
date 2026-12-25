/* Generated code for Python module 'multiprocessing$$45$postLoad'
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



extern struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$$45$postLoad;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_multiprocessing$$45$postLoad(PyObject *module);
#endif

PyObject *module_multiprocessing$$45$postLoad;
PyDictObject *moduledict_multiprocessing$$45$postLoad;

static struct ModuleConstants {
PyObject * const_codeobj_28c62ffd358e5fccd75adb81ca404b14;
PyObject * const_str_plain_im_self;
PyObject * const_str_plain_im_class;
PyObject * const_str_plain_im_func;
PyObject * const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671;
PyObject * const_str_plain___parents_main__;
PyObject * const_str_plain___mp_main__;
PyObject * const_str_digest_b3d21845f88d74c687ec4fee74239a4d;
PyObject * const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f;
PyObject * const_str_plain_origin;
PyObject * const_str_plain_has_location;
PyObject * const_str_digest_1c9b99ef582c6b5705145380d18cd593;
PyObject * const_tuple_str_plain_ForkingPickler_tuple;
PyObject * const_str_plain_ForkingPickler;
PyObject * const_str_digest_95375e0006507f47fc2519eb9b142fac;
PyObject * const_str_plain_os;
PyObject * const_str_plain_sys;
PyObject * const_str_plain_f;
PyObject * const_str_digest_d7e00df07a35c14e15e3eff97773c6b2;
PyObject * const_codeobj_9464ed866f06f75d814be333e68aabec;
PyObject * const_str_plain_C;
PyObject * const_str_digest_a2691ee6974e7c106bcdaf1f585bded9;
PyObject * const_str_plain___firstlineno__;
PyObject * const_int_pos_9;
PyObject * const_str_plain___static_attributes__;
PyObject * const_str_plain__reduce_compiled_method;
PyObject * const_str_digest_243b58d3592bd464acd72254b6aec975;
PyObject * const_str_plain_multiprocessing;
PyObject * const_str_plain_spawn;
PyObject * const_str_plain___nuitka_original_fixup_main_from_path;
PyObject * const_str_plain__fixup_main_from_path;
PyObject * const_str_plain__fixup_main_from_path_for_nuitka;
} mod_consts;
#ifndef __NUITKA_NO_ASSERT__
static Py_hash_t mod_consts_hash[32];
#endif

static PyObject *module_filename_obj = NULL;

static bool constants_created = false;

NUITKA_DECLARE_CONSTANT_BLOB(
    module_multiprocessing_postLoad_f7de8e19b22b79ac3df8d44e59d0aaf7_bin,
    module_multiprocessing_postLoad_f7de8e19b22b79ac3df8d44e59d0aaf7_bin,
    const
);

static void createModuleConstants(PyThreadState *tstate) {
    if (constants_created == false) {
#if 0
        LOAD_MODULE_CONSTANTS_BLOB(tstate, (PyObject **)&mod_consts, module_multiprocessing_postLoad_f7de8e19b22b79ac3df8d44e59d0aaf7_bin);
#else
        loadConstantsBlob(tstate, &mod_consts, UN_TRANSLATE("multiprocessing-postLoad"));
#endif
        constants_created = true;

#ifndef __NUITKA_NO_ASSERT__
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14", mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14);
mod_consts_hash[0] = DEEP_HASH(tstate, mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_im_self", mod_consts.const_str_plain_im_self);
mod_consts_hash[1] = DEEP_HASH(tstate, mod_consts.const_str_plain_im_self);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_im_class", mod_consts.const_str_plain_im_class);
mod_consts_hash[2] = DEEP_HASH(tstate, mod_consts.const_str_plain_im_class);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_im_func", mod_consts.const_str_plain_im_func);
mod_consts_hash[3] = DEEP_HASH(tstate, mod_consts.const_str_plain_im_func);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671", mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671);
mod_consts_hash[4] = DEEP_HASH(tstate, mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___parents_main__", mod_consts.const_str_plain___parents_main__);
mod_consts_hash[5] = DEEP_HASH(tstate, mod_consts.const_str_plain___parents_main__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___mp_main__", mod_consts.const_str_plain___mp_main__);
mod_consts_hash[6] = DEEP_HASH(tstate, mod_consts.const_str_plain___mp_main__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d", mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d);
mod_consts_hash[7] = DEEP_HASH(tstate, mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f", mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f);
mod_consts_hash[8] = DEEP_HASH(tstate, mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
mod_consts_hash[9] = DEEP_HASH(tstate, mod_consts.const_str_plain_origin);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
mod_consts_hash[10] = DEEP_HASH(tstate, mod_consts.const_str_plain_has_location);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593", mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593);
mod_consts_hash[11] = DEEP_HASH(tstate, mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ForkingPickler_tuple", mod_consts.const_tuple_str_plain_ForkingPickler_tuple);
mod_consts_hash[12] = DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ForkingPickler_tuple);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ForkingPickler", mod_consts.const_str_plain_ForkingPickler);
mod_consts_hash[13] = DEEP_HASH(tstate, mod_consts.const_str_plain_ForkingPickler);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac", mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac);
mod_consts_hash[14] = DEEP_HASH(tstate, mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
mod_consts_hash[15] = DEEP_HASH(tstate, mod_consts.const_str_plain_os);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
mod_consts_hash[16] = DEEP_HASH(tstate, mod_consts.const_str_plain_sys);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_f", mod_consts.const_str_plain_f);
mod_consts_hash[17] = DEEP_HASH(tstate, mod_consts.const_str_plain_f);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2", mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2);
mod_consts_hash[18] = DEEP_HASH(tstate, mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec", mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec);
mod_consts_hash[19] = DEEP_HASH(tstate, mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_C", mod_consts.const_str_plain_C);
mod_consts_hash[20] = DEEP_HASH(tstate, mod_consts.const_str_plain_C);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9", mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9);
mod_consts_hash[21] = DEEP_HASH(tstate, mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
mod_consts_hash[22] = DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_9", mod_consts.const_int_pos_9);
mod_consts_hash[23] = DEEP_HASH(tstate, mod_consts.const_int_pos_9);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
mod_consts_hash[24] = DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__reduce_compiled_method", mod_consts.const_str_plain__reduce_compiled_method);
mod_consts_hash[25] = DEEP_HASH(tstate, mod_consts.const_str_plain__reduce_compiled_method);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975", mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975);
mod_consts_hash[26] = DEEP_HASH(tstate, mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_multiprocessing", mod_consts.const_str_plain_multiprocessing);
mod_consts_hash[27] = DEEP_HASH(tstate, mod_consts.const_str_plain_multiprocessing);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_spawn", mod_consts.const_str_plain_spawn);
mod_consts_hash[28] = DEEP_HASH(tstate, mod_consts.const_str_plain_spawn);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___nuitka_original_fixup_main_from_path", mod_consts.const_str_plain___nuitka_original_fixup_main_from_path);
mod_consts_hash[29] = DEEP_HASH(tstate, mod_consts.const_str_plain___nuitka_original_fixup_main_from_path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__fixup_main_from_path", mod_consts.const_str_plain__fixup_main_from_path);
mod_consts_hash[30] = DEEP_HASH(tstate, mod_consts.const_str_plain__fixup_main_from_path);
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__fixup_main_from_path_for_nuitka", mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
mod_consts_hash[31] = DEEP_HASH(tstate, mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
#endif
    }
}

#if 0
void createMainModuleConstants(PyThreadState *tstate) {
    createModuleConstants(tstate);
}
#endif

#ifndef __NUITKA_NO_ASSERT__
void checkModuleConstants_multiprocessing$$45$postLoad(PyThreadState *tstate) {
    if (constants_created == false) return;

CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14", mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14);
assert(mod_consts_hash[0] == DEEP_HASH(tstate, mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14) && "mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_im_self", mod_consts.const_str_plain_im_self);
assert(mod_consts_hash[1] == DEEP_HASH(tstate, mod_consts.const_str_plain_im_self) && "mod_consts.const_str_plain_im_self");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_im_class", mod_consts.const_str_plain_im_class);
assert(mod_consts_hash[2] == DEEP_HASH(tstate, mod_consts.const_str_plain_im_class) && "mod_consts.const_str_plain_im_class");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_im_func", mod_consts.const_str_plain_im_func);
assert(mod_consts_hash[3] == DEEP_HASH(tstate, mod_consts.const_str_plain_im_func) && "mod_consts.const_str_plain_im_func");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671", mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671);
assert(mod_consts_hash[4] == DEEP_HASH(tstate, mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671) && "mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___parents_main__", mod_consts.const_str_plain___parents_main__);
assert(mod_consts_hash[5] == DEEP_HASH(tstate, mod_consts.const_str_plain___parents_main__) && "mod_consts.const_str_plain___parents_main__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___mp_main__", mod_consts.const_str_plain___mp_main__);
assert(mod_consts_hash[6] == DEEP_HASH(tstate, mod_consts.const_str_plain___mp_main__) && "mod_consts.const_str_plain___mp_main__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d", mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d);
assert(mod_consts_hash[7] == DEEP_HASH(tstate, mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d) && "mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f", mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f);
assert(mod_consts_hash[8] == DEEP_HASH(tstate, mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f) && "mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_origin", mod_consts.const_str_plain_origin);
assert(mod_consts_hash[9] == DEEP_HASH(tstate, mod_consts.const_str_plain_origin) && "mod_consts.const_str_plain_origin");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_has_location", mod_consts.const_str_plain_has_location);
assert(mod_consts_hash[10] == DEEP_HASH(tstate, mod_consts.const_str_plain_has_location) && "mod_consts.const_str_plain_has_location");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593", mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593);
assert(mod_consts_hash[11] == DEEP_HASH(tstate, mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593) && "mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_tuple_str_plain_ForkingPickler_tuple", mod_consts.const_tuple_str_plain_ForkingPickler_tuple);
assert(mod_consts_hash[12] == DEEP_HASH(tstate, mod_consts.const_tuple_str_plain_ForkingPickler_tuple) && "mod_consts.const_tuple_str_plain_ForkingPickler_tuple");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_ForkingPickler", mod_consts.const_str_plain_ForkingPickler);
assert(mod_consts_hash[13] == DEEP_HASH(tstate, mod_consts.const_str_plain_ForkingPickler) && "mod_consts.const_str_plain_ForkingPickler");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac", mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac);
assert(mod_consts_hash[14] == DEEP_HASH(tstate, mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac) && "mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_os", mod_consts.const_str_plain_os);
assert(mod_consts_hash[15] == DEEP_HASH(tstate, mod_consts.const_str_plain_os) && "mod_consts.const_str_plain_os");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_sys", mod_consts.const_str_plain_sys);
assert(mod_consts_hash[16] == DEEP_HASH(tstate, mod_consts.const_str_plain_sys) && "mod_consts.const_str_plain_sys");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_f", mod_consts.const_str_plain_f);
assert(mod_consts_hash[17] == DEEP_HASH(tstate, mod_consts.const_str_plain_f) && "mod_consts.const_str_plain_f");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2", mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2);
assert(mod_consts_hash[18] == DEEP_HASH(tstate, mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2) && "mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec", mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec);
assert(mod_consts_hash[19] == DEEP_HASH(tstate, mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec) && "mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_C", mod_consts.const_str_plain_C);
assert(mod_consts_hash[20] == DEEP_HASH(tstate, mod_consts.const_str_plain_C) && "mod_consts.const_str_plain_C");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9", mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9);
assert(mod_consts_hash[21] == DEEP_HASH(tstate, mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9) && "mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___firstlineno__", mod_consts.const_str_plain___firstlineno__);
assert(mod_consts_hash[22] == DEEP_HASH(tstate, mod_consts.const_str_plain___firstlineno__) && "mod_consts.const_str_plain___firstlineno__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_int_pos_9", mod_consts.const_int_pos_9);
assert(mod_consts_hash[23] == DEEP_HASH(tstate, mod_consts.const_int_pos_9) && "mod_consts.const_int_pos_9");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___static_attributes__", mod_consts.const_str_plain___static_attributes__);
assert(mod_consts_hash[24] == DEEP_HASH(tstate, mod_consts.const_str_plain___static_attributes__) && "mod_consts.const_str_plain___static_attributes__");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__reduce_compiled_method", mod_consts.const_str_plain__reduce_compiled_method);
assert(mod_consts_hash[25] == DEEP_HASH(tstate, mod_consts.const_str_plain__reduce_compiled_method) && "mod_consts.const_str_plain__reduce_compiled_method");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975", mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975);
assert(mod_consts_hash[26] == DEEP_HASH(tstate, mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975) && "mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_multiprocessing", mod_consts.const_str_plain_multiprocessing);
assert(mod_consts_hash[27] == DEEP_HASH(tstate, mod_consts.const_str_plain_multiprocessing) && "mod_consts.const_str_plain_multiprocessing");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain_spawn", mod_consts.const_str_plain_spawn);
assert(mod_consts_hash[28] == DEEP_HASH(tstate, mod_consts.const_str_plain_spawn) && "mod_consts.const_str_plain_spawn");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain___nuitka_original_fixup_main_from_path", mod_consts.const_str_plain___nuitka_original_fixup_main_from_path);
assert(mod_consts_hash[29] == DEEP_HASH(tstate, mod_consts.const_str_plain___nuitka_original_fixup_main_from_path) && "mod_consts.const_str_plain___nuitka_original_fixup_main_from_path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__fixup_main_from_path", mod_consts.const_str_plain__fixup_main_from_path);
assert(mod_consts_hash[30] == DEEP_HASH(tstate, mod_consts.const_str_plain__fixup_main_from_path) && "mod_consts.const_str_plain__fixup_main_from_path");
CHECK_OBJECT_DEEP_NAMED("mod_consts.const_str_plain__fixup_main_from_path_for_nuitka", mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
assert(mod_consts_hash[31] == DEEP_HASH(tstate, mod_consts.const_str_plain__fixup_main_from_path_for_nuitka) && "mod_consts.const_str_plain__fixup_main_from_path_for_nuitka");
}
#endif

#if 13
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

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$C(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_multiprocessing$$45$postLoad->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_multiprocessing$$45$postLoad->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_C);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_multiprocessing$$45$postLoad->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_C);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_C, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_C);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_C, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_C);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_C);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_C);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_C);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_C);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$C$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$C(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_C);
    }

    return result;
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$ForkingPickler(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_multiprocessing$$45$postLoad->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_multiprocessing$$45$postLoad->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_multiprocessing$$45$postLoad->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ForkingPickler);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ForkingPickler, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_ForkingPickler);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_ForkingPickler, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$ForkingPickler$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$ForkingPickler(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_ForkingPickler);
    }

    return result;
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$__spec__(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_multiprocessing$$45$postLoad->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_multiprocessing$$45$postLoad->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___spec__);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_multiprocessing$$45$postLoad->ma_keys;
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
        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___spec__);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___spec__);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___spec__);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)const_str_plain___spec__);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$__spec__$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$__spec__(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$_fixup_main_from_path_for_nuitka(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_multiprocessing$$45$postLoad->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_multiprocessing$$45$postLoad->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_multiprocessing$$45$postLoad->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__fixup_main_from_path_for_nuitka, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__fixup_main_from_path_for_nuitka, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$_fixup_main_from_path_for_nuitka$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$_fixup_main_from_path_for_nuitka(tstate);

CHECK_OBJECT(result);
    return result;
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$_reduce_compiled_method(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_multiprocessing$$45$postLoad->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_multiprocessing$$45$postLoad->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_multiprocessing$$45$postLoad->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__reduce_compiled_method);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__reduce_compiled_method, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain__reduce_compiled_method);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain__reduce_compiled_method, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$_reduce_compiled_method$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$_reduce_compiled_method(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain__reduce_compiled_method);
    }

    return result;
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$multiprocessing(PyThreadState *tstate) {
#if !defined(Py_GIL_DISABLED)
#if 0
    PyObject *result;

#if PYTHON_VERSION < 0x3b0
    static uint64_t dict_version = 0;
    static PyObject *cache_value = NULL;

    if (moduledict_multiprocessing$$45$postLoad->ma_version_tag == dict_version) {
        CHECK_OBJECT_X(cache_value);
        result = cache_value;
    } else {
        dict_version = moduledict_multiprocessing$$45$postLoad->ma_version_tag;

        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing);
        cache_value = result;
    }
#else
    static uint32_t dict_keys_version = 0xFFFFFFFF;
    static Py_ssize_t cache_dk_index = 0;

    PyDictKeysObject *dk = moduledict_multiprocessing$$45$postLoad->ma_keys;
    if (likely(DK_IS_UNICODE(dk))) {

#if PYTHON_VERSION >= 0x3c0
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(tstate->interp, dk);
#else
        uint32_t current_dk_version = _Nuitka_PyDictKeys_GetVersionForCurrentState(dk);
#endif

        if (current_dk_version != dict_keys_version) {
            dict_keys_version = current_dk_version;
            Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_multiprocessing);
            assert(hash != -1);

            cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_multiprocessing, hash);
        }

        if (cache_dk_index >= 0) {
            assert(dk->dk_kind != DICT_KEYS_SPLIT);

            PyDictUnicodeEntry *entries = DK_UNICODE_ENTRIES(dk);

            result = entries[cache_dk_index].me_value;

            if (unlikely(result == NULL)) {
                Py_hash_t hash = Nuitka_Py_unicode_get_hash(mod_consts.const_str_plain_multiprocessing);
                assert(hash != -1);

                cache_dk_index = Nuitka_Py_unicodekeys_lookup_unicode(dk, mod_consts.const_str_plain_multiprocessing, hash);

                if (cache_dk_index >= 0) {
                    result = entries[cache_dk_index].me_value;
                }
            }
        } else {
            result = NULL;
        }
    } else {
        result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing);
    }
#endif

#else
    PyObject *result = GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing);
#endif

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE(dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing);
    }

    return result;
#else
    PyObject *result = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing);

    if (unlikely(result == NULL)) {
        result = GET_STRING_DICT_VALUE1(tstate, dict_builtin, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing);
    }

    return result;
#endif
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$multiprocessing$checked(
    PyThreadState *tstate,
    struct Nuitka_ExceptionPreservationItem *exception_state) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$multiprocessing(tstate);

    if (unlikely(result == NULL)) {
        RAISE_CURRENT_EXCEPTION_NAME_ERROR(tstate, exception_state, mod_consts.const_str_plain_multiprocessing);
    }

    return result;
}

static PyObject *module_var_accessor_multiprocessing$$45$postLoad$multiprocessing$infallible(PyThreadState *tstate) {
    PyObject *result = module_var_accessor_multiprocessing$$45$postLoad$multiprocessing(tstate);

CHECK_OBJECT(result);
    return result;
}


extern struct Nuitka_MetaPathBasedLoaderEntry entry___main__;

extern struct Nuitka_MetaPathBasedLoaderEntry entry_os;

static PyObject *MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__1_f(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method(PyThreadState *tstate);


static PyObject *MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka(PyThreadState *tstate);


extern char const * const type_description_o;

extern char const * const type_description_oo;

struct multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method_locals {
PyObject *par_m;
} NUITKA_MAY_ALIAS;

static PyObject *impl_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method_locals local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method;
local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m = python_pars[0];
struct Nuitka_FrameObject *frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
PyObject *tmp_return_value = NULL;
static struct Nuitka_FrameCacheHandle cache_frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method = {NULL, 0};

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method;

cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method = Nuitka_FrameCache_Take(&cache_frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method, &frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);

if (cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14, module_filename_obj), module_multiprocessing$$45$postLoad, sizeof(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method), NULL);
} else if (frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method == NULL) {
    frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14, module_filename_obj), module_multiprocessing$$45$postLoad, sizeof(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method, frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);
}

pushFrameStackCompiledFrame(tstate, frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);
assert(Py_REFCNT(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
PyObject *tmp_expression_value_1;
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
tmp_expression_value_1 = local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m;
tmp_cmp_expr_left_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, mod_consts.const_str_plain_im_self);
if (tmp_cmp_expr_left_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 14;
    goto frame_exception_exit_1;
}
tmp_cmp_expr_right_1 = Py_None;
tmp_condition_result_1 = (tmp_cmp_expr_left_1 == tmp_cmp_expr_right_1) ? true : false;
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
PyObject *tmp_tuple_element_1;
tmp_tuple_element_1 = LOOKUP_BUILTIN(const_str_plain_getattr);
assert(tmp_tuple_element_1 != NULL);
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_tuple_element_2;
PyObject *tmp_expression_value_2;
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_1);
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
tmp_expression_value_2 = local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m;
tmp_tuple_element_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_im_class);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto tuple_build_exception_1;
}
tmp_tuple_element_1 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
PyTuple_SET_ITEM(tmp_tuple_element_1, 0, tmp_tuple_element_2);
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
tmp_expression_value_4 = local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m;
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_im_func);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto tuple_build_exception_2;
}
tmp_tuple_element_2 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_3, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_tuple_element_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 15;
    goto tuple_build_exception_2;
}
PyTuple_SET_ITEM(tmp_tuple_element_1, 1, tmp_tuple_element_2);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_2:;
Py_DECREF(tmp_tuple_element_1);
goto tuple_build_exception_1;
}
PyTuple_SET_ITEM(tmp_return_value, 1, tmp_tuple_element_1);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_1:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
goto branch_end_1;
branch_no_1:;
{
PyObject *tmp_tuple_element_3;
tmp_tuple_element_3 = LOOKUP_BUILTIN(const_str_plain_getattr);
assert(tmp_tuple_element_3 != NULL);
tmp_return_value = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_tuple_element_4;
PyObject *tmp_expression_value_5;
PyTuple_SET_ITEM0(tmp_return_value, 0, tmp_tuple_element_3);
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
tmp_expression_value_5 = local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m;
tmp_tuple_element_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain_im_self);
if (tmp_tuple_element_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_3;
}
tmp_tuple_element_3 = MAKE_TUPLE_EMPTY(tstate, 2);
{
PyObject *tmp_expression_value_6;
PyObject *tmp_expression_value_7;
PyTuple_SET_ITEM(tmp_tuple_element_3, 0, tmp_tuple_element_4);
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
tmp_expression_value_7 = local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m;
tmp_expression_value_6 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain_im_func);
if (tmp_expression_value_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_4;
}
tmp_tuple_element_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, const_str_plain___name__);
CHECK_OBJECT(tmp_expression_value_6);
Py_DECREF(tmp_expression_value_6);
if (tmp_tuple_element_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 17;
    goto tuple_build_exception_4;
}
PyTuple_SET_ITEM(tmp_tuple_element_3, 1, tmp_tuple_element_4);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_4:;
Py_DECREF(tmp_tuple_element_3);
goto tuple_build_exception_3;
}
PyTuple_SET_ITEM(tmp_return_value, 1, tmp_tuple_element_3);
}
// Exception handling pass through code for tuple_build:
if (0) {
tuple_build_exception_3:;
Py_DECREF(tmp_return_value);
tmp_return_value = NULL;
goto frame_exception_exit_1;
}
goto frame_return_exit_1;
}
branch_end_1:;


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);

goto frame_no_exception_1;
}
frame_return_exit_1:

popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);

goto function_return_exit;
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method) = local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method,
    type_description_o
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);

assertFrameObject(frame_frame_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method);

popFrameStack(tstate);

goto function_exception_exit;
frame_no_exception_1:;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
Py_DECREF(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);
Py_DECREF(local_vars_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method.par_m);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}


struct multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka_locals {
PyObject *par_main_path;
PyObject *var_parents_main;
} NUITKA_MAY_ALIAS;

static PyObject *impl_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka(PyThreadState *tstate, struct Nuitka_FunctionObject const *self, PyObject **python_pars) {
#ifndef __NUITKA_NO_ASSERT__
    NUITKA_MAY_BE_UNUSED bool had_error = HAS_ERROR_OCCURRED(tstate);
#endif

struct multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka_locals local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka;
local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path = python_pars[0];
local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main = NULL;
struct Nuitka_FrameObject *frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
bool tmp_result;
static struct Nuitka_FrameCacheHandle cache_frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka = {NULL, 0};
PyObject *tmp_return_value = NULL;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;

{
struct Nuitka_FrameCacheHandle *cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka;

cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka = Nuitka_FrameCache_Take(&cache_frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka, &frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka);

if (cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka == NULL) {
    // Another call owns the cache, use an uncached frame for this call.
    frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671, module_filename_obj), module_multiprocessing$$45$postLoad, sizeof(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka), NULL);
} else if (frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka == NULL) {
    frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka = MAKE_FUNCTION_FRAME(tstate, USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671, module_filename_obj), module_multiprocessing$$45$postLoad, sizeof(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka), NULL);
    Nuitka_FrameCache_Attach(cache_claim_frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka, frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka);
}

pushFrameStackCompiledFrame(tstate, frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka);
assert(Py_REFCNT(frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka) == 2);

{
bool tmp_condition_result_1;
PyObject *tmp_cmp_expr_left_1;
PyObject *tmp_cmp_expr_right_1;
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path);
tmp_cmp_expr_left_1 = local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path;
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
frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka->m_frame.f_lineno = 30;
tmp_raise_type_1 = CALL_FUNCTION_NO_ARGS(tstate, PyExc_AssertionError);
assert(!(tmp_raise_type_1 == NULL));
exception_state.exception_value = tmp_raise_type_1;
exception_lineno = 30;
RAISE_EXCEPTION_WITH_VALUE(tstate, &exception_state);
goto frame_exception_exit_1;
}
branch_no_1:;
{
PyObject *tmp_assign_source_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_plain___parents_main__;
tmp_globals_arg_value_1 = (PyObject *)moduledict_multiprocessing$$45$postLoad;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = Py_None;
tmp_level_value_1 = const_int_0;
frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka->m_frame.f_lineno = 32;
tmp_assign_source_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_assign_source_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 32;
    goto frame_exception_exit_1;
}
assert(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main == NULL);
local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main = tmp_assign_source_1;
}
{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = Py_None;
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
tmp_ass_attr_target_1 = local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main;
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_1, const_str_plain___spec__, tmp_ass_attr_value_1);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 34;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_sys_modules_value_1;
PyObject *tmp_sys_modules_dict_1;
PyObject *tmp_sys_modules_key_1;
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
tmp_sys_modules_value_1 = local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main;
tmp_sys_modules_dict_1 = Nuitka_SysGetObject("modules");
tmp_sys_modules_key_1 = const_str_plain___main__;
tmp_result = Nuitka_SetSysModulesValue(tstate, tmp_sys_modules_dict_1, &entry___main__, tmp_sys_modules_key_1, tmp_sys_modules_value_1, 0);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 35;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_sys_modules_value_2;
PyObject *tmp_sys_modules_dict_2;
PyObject *tmp_sys_modules_key_2;
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
tmp_sys_modules_value_2 = local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main;
tmp_sys_modules_dict_2 = Nuitka_SysGetObject("modules");
tmp_sys_modules_key_2 = mod_consts.const_str_plain___mp_main__;
tmp_result = Nuitka_SetSysModulesValue(tstate, tmp_sys_modules_dict_2, NULL, tmp_sys_modules_key_2, tmp_sys_modules_value_2, 0);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 36;
    goto frame_exception_exit_1;
}
}


popFrameStack(tstate);
Nuitka_FrameCache_Return(frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}

*(struct multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka_locals *)NUITKA_FRAME_LOCALS_STORAGE(frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka) = local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka;
Nuitka_Frame_AttachLocalsCopied(
    frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka,
    type_description_oo
);

// Release the cache reference or the call's own reference. The traceback
// keeps the frame alive.
Nuitka_FrameCache_DropCall(frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka);

assertFrameObject(frame_frame_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka);

popFrameStack(tstate);

goto try_except_handler_1;
frame_no_exception_1:;
tmp_return_value = Py_None;
Py_INCREF_IMMORTAL(tmp_return_value);
goto try_return_handler_1;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_1:;
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
Py_DECREF(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main = NULL;
goto function_return_exit;
try_except_handler_1:;
exception_keeper_lineno_1 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_1 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

Py_XDECREF(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main);
local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.var_parents_main = NULL;
exception_state = exception_keeper_name_1;
exception_lineno = exception_keeper_lineno_1;

goto function_exception_exit;

NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;

function_exception_exit:
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path);
Py_DECREF(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path);
Py_XDECREF(tmp_return_value);
    CHECK_EXCEPTION_STATE(&exception_state);
    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);

    return NULL;

function_return_exit:
CHECK_OBJECT(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path);
Py_DECREF(local_vars_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka.par_main_path);

   CHECK_OBJECT(tmp_return_value);
   assert(had_error || !HAS_ERROR_OCCURRED(tstate));
   return tmp_return_value;
}



static PyObject *MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__1_f(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        NULL,
        mod_consts.const_str_plain_f,
#if PYTHON_VERSION >= 0x300
        mod_consts.const_str_digest_d7e00df07a35c14e15e3eff97773c6b2,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_9464ed866f06f75d814be333e68aabec, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_multiprocessing$$45$postLoad,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method,
        mod_consts.const_str_plain__reduce_compiled_method,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_28c62ffd358e5fccd75adb81ca404b14, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_multiprocessing$$45$postLoad,
        NULL,
        NULL,
        0
#if PYTHON_VERSION >= 0x300
        , NULL
#endif
    );


    return (PyObject *)result;
}



static PyObject *MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka(PyThreadState *tstate) {
    struct Nuitka_FunctionObject *result = Nuitka_Function_New(
        impl_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka,
        mod_consts.const_str_plain__fixup_main_from_path_for_nuitka,
#if PYTHON_VERSION >= 0x300
        NULL,
#endif
        USE_CODE_OBJECT(tstate, mod_consts.const_codeobj_6feaae2897c2a2ae02f6d6114aa2a671, module_filename_obj),
        NULL,
#if PYTHON_VERSION >= 0x300
        NULL,
        NULL,
#endif
        module_multiprocessing$$45$postLoad,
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

static function_impl_code const function_table_multiprocessing$$45$postLoad[] = {
impl_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method,
impl_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka,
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

    return Nuitka_Function_GetFunctionState(function, function_table_multiprocessing$$45$postLoad);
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
        module_multiprocessing$$45$postLoad,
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
        function_table_multiprocessing$$45$postLoad,
        sizeof(function_table_multiprocessing$$45$postLoad) / sizeof(function_impl_code)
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
static char const *module_full_name = "multiprocessing-postLoad";
#endif

static PyObject *module_code_multiprocessing$$45$postLoad(PyThreadState *tstate, PyObject *module) {
    PGO_onModuleEntered("multiprocessing-postLoad");

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, which otherwise sets the state before running the
    // module code. The state has to own a reference after a successful first
    // load, and it must not keep the failed module of a first load, which the
    // interpreter releases.
    bool module_state_was_set = module_multiprocessing$$45$postLoad == module;

    if (module_state_was_set == false && module_multiprocessing$$45$postLoad != NULL) {
        // The state of a previous successful load is replaced, release the
        // reference it owns.
        Py_DECREF(module_multiprocessing$$45$postLoad);
    }
#endif

    module_multiprocessing$$45$postLoad = module;
    moduledict_multiprocessing$$45$postLoad = MODULE_DICT(module_multiprocessing$$45$postLoad);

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
                "multiprocessing-postLoad",
                NULL,
                module_full_name
            );

#if _NUITKA_MODULE_MODE && 0
            if (module_state_was_set == false) {
                module_multiprocessing$$45$postLoad = NULL;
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
        PRINT_STRING("multiprocessing$$45$postLoad: Calling setupMetaPathBasedLoader().\n");
#endif
        setupMetaPathBasedLoader(tstate);
#if 0 >= 0
#ifdef _NUITKA_TRACE
        PRINT_STRING("multiprocessing$$45$postLoad: Calling updateMetaPathBasedLoaderModuleRoot().\n");
#endif
        updateMetaPathBasedLoaderModuleRoot(module_full_name);
#endif


#if PYTHON_VERSION >= 0x300
        patchInspectModule(tstate);
#endif

#endif

        NUITKA_PRINT_TRACE("multiprocessing$$45$postLoad: Calling createModuleConstants().\n");
        createModuleConstants(tstate);

        init_done = true;
    }

#if _NUITKA_MODULE_MODE && 0
    // The interpreter publishes the extension module in "sys.modules" before
    // running its code, reflect that in the loader entry value.
    module_set_published_value_multiprocessing$$45$postLoad(module);
#endif

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_multiprocessing$$45$postLoad.m_pre_load);
#endif

#ifdef _NUITKA_PLUGIN_DILL_ENABLED
    {
        char module_name_buffer[NUITKA_LOADER_NAME_MAX_LEN];
        Nuitka_LoaderEntryName(&entry_multiprocessing$$45$postLoad, module_name_buffer, sizeof(module_name_buffer));

        registerDillPluginTables(tstate, module_name_buffer, &_method_def_reduce_compiled_function, &_method_def_create_compiled_function);
    }
#endif

    // For Python 3.11 standalone modules, package "__path__" is inserted by the
    // loader before module code runs. Pre-seed "__compiled__" for non-packages
    // to keep their dangerous dict slots aligned with packages.
#if PYTHON_VERSION >= 0x3b0 && PYTHON_VERSION < 0x3c0 && _NUITKA_STANDALONE_MODE && !0
    UPDATE_STRING_DICT0(tstate,
        moduledict_multiprocessing$$45$postLoad,
        (Nuitka_StringObject *)const_str_plain___compiled__,
        Nuitka_dunder_compiled_value
    );
#endif

    {
#if 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_multiprocessing$$45$postLoad,
            (Nuitka_StringObject *)const_str_plain___package__,
            const_str_empty
        );
#elif 0
        UPDATE_STRING_DICT0(tstate,
            moduledict_multiprocessing$$45$postLoad,
            (Nuitka_StringObject *)const_str_plain___package__,
            GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___name__)
        );
#else
        {
            PyObject *parent_name = makeParentModuleName(
                GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___name__)
            );

            if (parent_name != NULL) {
                UPDATE_STRING_DICT1(tstate,
                    moduledict_multiprocessing$$45$postLoad,
                    (Nuitka_StringObject *)const_str_plain___package__,
                    parent_name
                );
            }
        }
#endif
    }

    CHECK_OBJECT(module_multiprocessing$$45$postLoad);

    // For deep importing of a module we need to have "__builtins__", so we set
    // it ourselves in the same way as CPython does. This must be done before
    // the frame object is allocated, or else it may fail.
    if (GET_STRING_DICT_VALUE(moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___builtins__) == NULL) {
        PyObject *value = (PyObject *)builtin_module;

        // Check if main module, not a dict then but the module itself.
#if _NUITKA_MODULE_MODE || !0
        value = PyModule_GetDict(value);
#endif

        UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___builtins__, value);
    }

    PyObject *module_loader = Nuitka_Loader_New(&entry_multiprocessing$$45$postLoad);
    UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___loader__, module_loader);

#if PYTHON_VERSION >= 0x300
#if 0 && !0
    // Main modules just get "None" as spec.
    UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___spec__, Py_None);
#else
    // Other modules, and main modules running as a package (-m flag),
    // get a "ModuleSpec" from the standard mechanism.
    {
        PyObject *bootstrap_module = getImportLibBootstrapModule();
        CHECK_OBJECT(bootstrap_module);

        PyObject *_spec_from_module = PyObject_GetAttrString(bootstrap_module, "_spec_from_module");
        CHECK_OBJECT(_spec_from_module);

        PyObject *spec_value = CALL_FUNCTION_WITH_SINGLE_ARG(tstate, _spec_from_module, module_multiprocessing$$45$postLoad);
        Py_DECREF(_spec_from_module);

        if (spec_value == NULL) {
            PyErr_PrintEx(0);
            abort();
        }

        SET_ATTRIBUTE(tstate, spec_value, const_str_plain__initializing, Py_True);

#if _NUITKA_MODULE_MODE && 0 && 0 >= 0
        SET_ATTRIBUTE(tstate, spec_value, const_str_plain_loader, module_loader);
#endif

        UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___spec__, spec_value);
    }
#endif
#endif

PyObject *outline_0_var___class__ = NULL;
PyObject *tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f = NULL;
PyObject *tmp_class_container$class_creation_1__class_decl_dict = NULL;
struct Nuitka_FrameObject *frame_frame_multiprocessing$$45$postLoad;
bool tmp_result;
struct Nuitka_ExceptionPreservationItem exception_state = Empty_Nuitka_ExceptionPreservationItem;
NUITKA_MAY_BE_UNUSED int exception_lineno = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_1;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_1;
struct Nuitka_ExceptionStackItem exception_preserved_1;
int tmp_res;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_2;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_2;
NUITKA_MAY_BE_UNUSED nuitka_void tmp_unused;
NUITKA_MAY_BE_UNUSED int exception_lineno_1 = 0;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_3;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_3;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_4;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_4;
struct Nuitka_ExceptionPreservationItem exception_keeper_name_5;
NUITKA_MAY_BE_UNUSED int exception_keeper_lineno_5;

module_filename_obj = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d);;

{
PyObject *tmp_assign_source_1;
tmp_assign_source_1 = Py_None;
UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___doc__, tmp_assign_source_1);
}
{
PyObject *tmp_assign_source_2;
tmp_assign_source_2 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d);
assert(!(tmp_assign_source_2 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___file__, tmp_assign_source_2);
}
{
frame_frame_multiprocessing$$45$postLoad = MAKE_MODULE_FRAME(USE_CODE_OBJECT(tstate, mod_consts.const_module_codeobj_67cc5b6f41ba0ed9b35217b8433da19f, module_filename_obj), module_multiprocessing$$45$postLoad);

pushFrameStackCompiledFrame(tstate, frame_frame_multiprocessing$$45$postLoad);
assert(Py_REFCNT(frame_frame_multiprocessing$$45$postLoad) == 2);

{
PyObject *tmp_ass_attr_value_1;
PyObject *tmp_ass_attr_target_1;
tmp_ass_attr_value_1 = MAKE_RELATIVE_PATH(mod_consts.const_str_digest_b3d21845f88d74c687ec4fee74239a4d);
assert(!(tmp_ass_attr_value_1 == NULL));
tmp_ass_attr_target_1 = module_var_accessor_multiprocessing$$45$postLoad$__spec__$infallible(tstate);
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
tmp_ass_attr_target_2 = module_var_accessor_multiprocessing$$45$postLoad$__spec__$infallible(tstate);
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
UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___cached__, tmp_assign_source_3);
}
{
PyObject *tmp_assign_source_4;
tmp_assign_source_4 = Nuitka_dunder_compiled_value;
UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___compiled__, tmp_assign_source_4);
}
{
PyObject *tmp_assign_source_5;
PyObject *tmp_import_name_from_1;
PyObject *tmp_name_value_1;
PyObject *tmp_globals_arg_value_1;
PyObject *tmp_locals_arg_value_1;
PyObject *tmp_fromlist_value_1;
PyObject *tmp_level_value_1;
tmp_name_value_1 = mod_consts.const_str_digest_1c9b99ef582c6b5705145380d18cd593;
tmp_globals_arg_value_1 = (PyObject *)moduledict_multiprocessing$$45$postLoad;
tmp_locals_arg_value_1 = Py_None;
tmp_fromlist_value_1 = mod_consts.const_tuple_str_plain_ForkingPickler_tuple;
tmp_level_value_1 = const_int_0;
frame_frame_multiprocessing$$45$postLoad->m_frame.f_lineno = 2;
tmp_import_name_from_1 = IMPORT_MODULE5(tstate, tmp_name_value_1, tmp_globals_arg_value_1, tmp_locals_arg_value_1, tmp_fromlist_value_1, tmp_level_value_1);
if (tmp_import_name_from_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto try_except_handler_1;
}
if (PyModule_Check(tmp_import_name_from_1)) {
    tmp_assign_source_5 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_1,
        (PyObject *)moduledict_multiprocessing$$45$postLoad,
        mod_consts.const_str_plain_ForkingPickler,
        const_int_0
    );
} else {
    tmp_assign_source_5 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_1, mod_consts.const_str_plain_ForkingPickler);
}

CHECK_OBJECT(tmp_import_name_from_1);
Py_DECREF(tmp_import_name_from_1);
if (tmp_assign_source_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 2;
    goto try_except_handler_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler, tmp_assign_source_5);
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
        exception_tb = MAKE_TRACEBACK(frame_frame_multiprocessing$$45$postLoad, exception_keeper_lineno_1);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_keeper_name_1, exception_tb);
    } else if (exception_keeper_lineno_1 != 0) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_multiprocessing$$45$postLoad, exception_keeper_lineno_1);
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
PyObject *tmp_assign_source_6;
PyObject *tmp_import_name_from_2;
PyObject *tmp_name_value_2;
PyObject *tmp_globals_arg_value_2;
PyObject *tmp_locals_arg_value_2;
PyObject *tmp_fromlist_value_2;
PyObject *tmp_level_value_2;
tmp_name_value_2 = mod_consts.const_str_digest_95375e0006507f47fc2519eb9b142fac;
tmp_globals_arg_value_2 = (PyObject *)moduledict_multiprocessing$$45$postLoad;
tmp_locals_arg_value_2 = Py_None;
tmp_fromlist_value_2 = mod_consts.const_tuple_str_plain_ForkingPickler_tuple;
tmp_level_value_2 = const_int_0;
frame_frame_multiprocessing$$45$postLoad->m_frame.f_lineno = 4;
tmp_import_name_from_2 = IMPORT_MODULE5(tstate, tmp_name_value_2, tmp_globals_arg_value_2, tmp_locals_arg_value_2, tmp_fromlist_value_2, tmp_level_value_2);
if (tmp_import_name_from_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto try_except_handler_2;
}
if (PyModule_Check(tmp_import_name_from_2)) {
    tmp_assign_source_6 = IMPORT_NAME_OR_MODULE(
        tstate,
        tmp_import_name_from_2,
        (PyObject *)moduledict_multiprocessing$$45$postLoad,
        mod_consts.const_str_plain_ForkingPickler,
        const_int_0
    );
} else {
    tmp_assign_source_6 = IMPORT_NAME_FROM_MODULE(tstate, tmp_import_name_from_2, mod_consts.const_str_plain_ForkingPickler);
}

CHECK_OBJECT(tmp_import_name_from_2);
Py_DECREF(tmp_import_name_from_2);
if (tmp_assign_source_6 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 4;
    goto try_except_handler_2;
}
UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_ForkingPickler, tmp_assign_source_6);
}
goto branch_end_1;
branch_no_1:;
tmp_result = RERAISE_EXCEPTION(tstate, &exception_state);
if (unlikely(tmp_result == false)) {
    exception_lineno = 1;
}

{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);

    if ((exception_tb != NULL) && (exception_tb->tb_frame == &frame_frame_multiprocessing$$45$postLoad->m_frame)) {
        frame_frame_multiprocessing$$45$postLoad->m_frame.f_lineno = exception_tb->tb_lineno;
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
PyObject *tmp_assign_source_7;
tmp_assign_source_7 = Nuitka_ImportHardModuleEntry(tstate, &entry_os);
assert(!(tmp_assign_source_7 == NULL));
UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_os, tmp_assign_source_7);
}
{
PyObject *tmp_assign_source_8;
tmp_assign_source_8 = IMPORT_HARD_SYS();
assert(!(tmp_assign_source_8 == NULL));
UPDATE_STRING_DICT0(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_sys, tmp_assign_source_8);
}
{
PyObject *tmp_outline_return_value_1;
{
PyObject *tmp_assign_source_9;
tmp_assign_source_9 = MAKE_DICT_EMPTY(tstate);
assert(tmp_class_container$class_creation_1__class_decl_dict == NULL);
tmp_class_container$class_creation_1__class_decl_dict = tmp_assign_source_9;
}
{
PyObject *tmp_assign_source_10;
{
PyObject *tmp_assign_source_11;

tmp_assign_source_11 = MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__1_f(tstate);

assert(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f == NULL);
tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f = tmp_assign_source_11;
}
{
PyObject *tmp_assign_source_12;
PyObject *tmp_metaclass_value_1;
PyObject *tmp_name_value_3;
PyObject *tmp_bases_value_1;
PyObject *tmp_dict_arg_value_1;
PyObject *tmp_dict_key_1;
PyObject *tmp_dict_value_1;
PyObject *tmp_class_decl_dict_value_1;
PyObject *tmp_metaclass_args_1;
tmp_metaclass_value_1 = (PyObject *)&PyType_Type;
tmp_name_value_3 = mod_consts.const_str_plain_C;
tmp_bases_value_1 = const_tuple_empty;
tmp_dict_key_1 = const_str_plain___module__;
tmp_dict_value_1 = mod_consts.const_str_digest_a2691ee6974e7c106bcdaf1f585bded9;
tmp_dict_arg_value_1 = MAKE_DICT_PRESIZED_UNICODE(tstate, 5);
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = const_str_plain___qualname__;
tmp_dict_value_1 = mod_consts.const_str_plain_C;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___firstlineno__;
tmp_dict_value_1 = mod_consts.const_int_pos_9;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain_f;
CHECK_OBJECT(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
tmp_dict_value_1 = tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
tmp_dict_key_1 = mod_consts.const_str_plain___static_attributes__;
tmp_dict_value_1 = const_tuple_empty;
DICT_SET_ITEM_UNTRACKED_INFALLIBLE(tstate, tmp_dict_arg_value_1, tmp_dict_key_1, tmp_dict_value_1);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_decl_dict_value_1 = tmp_class_container$class_creation_1__class_decl_dict;
tmp_metaclass_args_1 = MAKE_TUPLE3(tstate, tmp_name_value_3, tmp_bases_value_1, tmp_dict_arg_value_1);
tmp_assign_source_12 = CALL_FUNCTION(tstate, tmp_metaclass_value_1, tmp_metaclass_args_1, tmp_class_decl_dict_value_1);
CHECK_OBJECT(tmp_dict_arg_value_1);
Py_DECREF(tmp_dict_arg_value_1);
CHECK_OBJECT(tmp_metaclass_args_1);
Py_DECREF(tmp_metaclass_args_1);
if (tmp_assign_source_12 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno_1 = 9;
    goto try_except_handler_5;
}
assert(outline_0_var___class__ == NULL);
outline_0_var___class__ = tmp_assign_source_12;
}
CHECK_OBJECT(outline_0_var___class__);
tmp_assign_source_10 = outline_0_var___class__;
Py_INCREF(tmp_assign_source_10);
goto try_return_handler_5;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_5:;
CHECK_OBJECT(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
CHECK_OBJECT(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
Py_DECREF(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f = NULL;
goto try_return_handler_4;
try_except_handler_5:;
exception_keeper_lineno_3 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_3 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
CHECK_OBJECT(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
Py_DECREF(tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f);
tmp_C_1__locals_multiprocessing$$45$postLoad$$$class__1_C_9_key_f = NULL;
exception_state = exception_keeper_name_3;
exception_lineno_1 = exception_keeper_lineno_3;

goto try_except_handler_4;
NUITKA_CANNOT_GET_HERE("tried codes exits in all cases");
return NULL;
try_return_handler_4:;
CHECK_OBJECT(outline_0_var___class__);
CHECK_OBJECT(outline_0_var___class__);
Py_DECREF(outline_0_var___class__);
outline_0_var___class__ = NULL;
goto outline_result_2;
try_except_handler_4:;
exception_keeper_lineno_4 = exception_lineno_1;
exception_lineno_1 = 0;
exception_keeper_name_4 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

exception_state = exception_keeper_name_4;
exception_lineno_1 = exception_keeper_lineno_4;

goto outline_exception_1;
NUITKA_CANNOT_GET_HERE("Return statement must have exited already.");
return NULL;
outline_exception_1:;
exception_lineno = exception_lineno_1;
goto try_except_handler_3;
outline_result_2:;
UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_C, tmp_assign_source_10);
}
goto try_end_3;
try_except_handler_3:;
exception_keeper_lineno_5 = exception_lineno;
exception_lineno = 0;
exception_keeper_name_5 = exception_state;
INIT_ERROR_OCCURRED_STATE(&exception_state);

CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
CHECK_OBJECT(tmp_class_container$class_creation_1__class_decl_dict);
Py_DECREF(tmp_class_container$class_creation_1__class_decl_dict);
tmp_class_container$class_creation_1__class_decl_dict = NULL;
exception_state = exception_keeper_name_5;
exception_lineno = exception_keeper_lineno_5;

goto frame_exception_exit_1;
try_end_3:;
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
PyObject *tmp_assign_source_13;

tmp_assign_source_13 = MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__2__reduce_compiled_method(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__reduce_compiled_method, tmp_assign_source_13);
}
{
PyObject *tmp_called_value_1;
PyObject *tmp_expression_value_1;
PyObject *tmp_call_result_1;
PyObject *tmp_args_element_value_1;
PyObject *tmp_type_arg_1;
PyObject *tmp_expression_value_2;
PyObject *tmp_called_value_2;
PyObject *tmp_args_element_value_2;
tmp_expression_value_1 = module_var_accessor_multiprocessing$$45$postLoad$ForkingPickler$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_1 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_called_value_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_1, const_str_plain_register);
if (tmp_called_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_called_value_2 = module_var_accessor_multiprocessing$$45$postLoad$C$checked(tstate, &exception_state);
if (unlikely(tmp_called_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);

exception_lineno = 19;
    goto frame_exception_exit_1;
}
frame_frame_multiprocessing$$45$postLoad->m_frame.f_lineno = 19;
tmp_expression_value_2 = CALL_FUNCTION_NO_ARGS(tstate, tmp_called_value_2);
if (tmp_expression_value_2 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_type_arg_1 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_2, mod_consts.const_str_plain_f);
CHECK_OBJECT(tmp_expression_value_2);
Py_DECREF(tmp_expression_value_2);
if (tmp_type_arg_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_args_element_value_1 = BUILTIN_TYPE1(tmp_type_arg_1);
CHECK_OBJECT(tmp_type_arg_1);
Py_DECREF(tmp_type_arg_1);
if (tmp_args_element_value_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_called_value_1);

exception_lineno = 19;
    goto frame_exception_exit_1;
}
tmp_args_element_value_2 = module_var_accessor_multiprocessing$$45$postLoad$_reduce_compiled_method$checked(tstate, &exception_state);
if (unlikely(tmp_args_element_value_2 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_called_value_1);
Py_DECREF(tmp_args_element_value_1);

exception_lineno = 19;
    goto frame_exception_exit_1;
}
frame_frame_multiprocessing$$45$postLoad->m_frame.f_lineno = 19;
{
    PyObject *call_args[] = {tmp_args_element_value_1, tmp_args_element_value_2};
    tmp_call_result_1 = CALL_FUNCTION_WITH_ARGS2(tstate, tmp_called_value_1, call_args);
}

CHECK_OBJECT(tmp_called_value_1);
Py_DECREF(tmp_called_value_1);
CHECK_OBJECT(tmp_args_element_value_1);
Py_DECREF(tmp_args_element_value_1);
if (tmp_call_result_1 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 19;
    goto frame_exception_exit_1;
}
CHECK_OBJECT(tmp_call_result_1);
Py_DECREF(tmp_call_result_1);
}
{
PyObject *tmp_assign_source_14;
PyObject *tmp_name_value_4;
PyObject *tmp_globals_arg_value_3;
PyObject *tmp_locals_arg_value_3;
PyObject *tmp_fromlist_value_3;
PyObject *tmp_level_value_3;
tmp_name_value_4 = mod_consts.const_str_digest_243b58d3592bd464acd72254b6aec975;
tmp_globals_arg_value_3 = (PyObject *)moduledict_multiprocessing$$45$postLoad;
tmp_locals_arg_value_3 = Py_None;
tmp_fromlist_value_3 = Py_None;
tmp_level_value_3 = const_int_0;
frame_frame_multiprocessing$$45$postLoad->m_frame.f_lineno = 24;
tmp_assign_source_14 = IMPORT_MODULE5(tstate, tmp_name_value_4, tmp_globals_arg_value_3, tmp_locals_arg_value_3, tmp_fromlist_value_3, tmp_level_value_3);
if (tmp_assign_source_14 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 24;
    goto frame_exception_exit_1;
}
UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain_multiprocessing, tmp_assign_source_14);
}
{
bool tmp_condition_result_2;
PyObject *tmp_operand_value_1;
PyObject *tmp_expression_value_3;
PyObject *tmp_expression_value_4;
tmp_expression_value_4 = module_var_accessor_multiprocessing$$45$postLoad$multiprocessing$infallible(tstate);
tmp_expression_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_4, mod_consts.const_str_plain_spawn);
if (tmp_expression_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto frame_exception_exit_1;
}
tmp_res = HAS_ATTR_BOOL2(tstate, tmp_expression_value_3, mod_consts.const_str_plain___nuitka_original_fixup_main_from_path);
CHECK_OBJECT(tmp_expression_value_3);
Py_DECREF(tmp_expression_value_3);
if (tmp_res == -1) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 26;
    goto frame_exception_exit_1;
}
tmp_operand_value_1 = (tmp_res != 0) ? Py_True : Py_False;
tmp_res = CHECK_IF_TRUE(tmp_operand_value_1);
assert(!(tmp_res == -1));
tmp_condition_result_2 = (tmp_res == 0) ? true : false;
if (tmp_condition_result_2 != false) {
    goto branch_yes_2;
} else {
    goto branch_no_2;
}
}
branch_yes_2:;
{
PyObject *tmp_ass_attr_value_3;
PyObject *tmp_expression_value_5;
PyObject *tmp_expression_value_6;
PyObject *tmp_ass_attr_target_3;
PyObject *tmp_expression_value_7;
tmp_expression_value_6 = module_var_accessor_multiprocessing$$45$postLoad$multiprocessing$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_6 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_expression_value_5 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_6, mod_consts.const_str_plain_spawn);
if (tmp_expression_value_5 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_ass_attr_value_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_5, mod_consts.const_str_plain__fixup_main_from_path);
CHECK_OBJECT(tmp_expression_value_5);
Py_DECREF(tmp_expression_value_5);
if (tmp_ass_attr_value_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_expression_value_7 = module_var_accessor_multiprocessing$$45$postLoad$multiprocessing$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_7 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));

Py_DECREF(tmp_ass_attr_value_3);

exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_ass_attr_target_3 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_7, mod_consts.const_str_plain_spawn);
if (tmp_ass_attr_target_3 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);
Py_DECREF(tmp_ass_attr_value_3);

exception_lineno = 27;
    goto frame_exception_exit_1;
}
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_3, mod_consts.const_str_plain___nuitka_original_fixup_main_from_path, tmp_ass_attr_value_3);
CHECK_OBJECT(tmp_ass_attr_value_3);
Py_DECREF(tmp_ass_attr_value_3);
CHECK_OBJECT(tmp_ass_attr_target_3);
Py_DECREF(tmp_ass_attr_target_3);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 27;
    goto frame_exception_exit_1;
}
}
{
PyObject *tmp_assign_source_15;

tmp_assign_source_15 = MAKE_FUNCTION_multiprocessing$$45$postLoad$$$function__3__fixup_main_from_path_for_nuitka(tstate);

UPDATE_STRING_DICT1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)mod_consts.const_str_plain__fixup_main_from_path_for_nuitka, tmp_assign_source_15);
}
{
PyObject *tmp_ass_attr_value_4;
PyObject *tmp_ass_attr_target_4;
PyObject *tmp_expression_value_8;
tmp_ass_attr_value_4 = module_var_accessor_multiprocessing$$45$postLoad$_fixup_main_from_path_for_nuitka$infallible(tstate);
tmp_expression_value_8 = module_var_accessor_multiprocessing$$45$postLoad$multiprocessing$checked(tstate, &exception_state);
if (unlikely(tmp_expression_value_8 == NULL)) {
    assert(HAS_EXCEPTION_STATE(&exception_state));



exception_lineno = 38;
    goto frame_exception_exit_1;
}
tmp_ass_attr_target_4 = LOOKUP_ATTRIBUTE(tstate, tmp_expression_value_8, mod_consts.const_str_plain_spawn);
if (tmp_ass_attr_target_4 == NULL) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
tmp_result = SET_ATTRIBUTE(tstate, tmp_ass_attr_target_4, mod_consts.const_str_plain__fixup_main_from_path, tmp_ass_attr_value_4);
CHECK_OBJECT(tmp_ass_attr_target_4);
Py_DECREF(tmp_ass_attr_target_4);
if (tmp_result == false) {
    assert(HAS_ERROR_OCCURRED(tstate));

    FETCH_ERROR_OCCURRED_STATE(tstate, &exception_state);


exception_lineno = 38;
    goto frame_exception_exit_1;
}
}
branch_no_2:;


popFrameStack(tstate);

goto frame_no_exception_1;
}
frame_exception_exit_1:


{
    PyTracebackObject *exception_tb = GET_EXCEPTION_STATE_TRACEBACK(&exception_state);
    if (exception_tb == NULL) {
        exception_tb = MAKE_TRACEBACK(frame_frame_multiprocessing$$45$postLoad, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    } else if (exception_tb->tb_frame != &frame_frame_multiprocessing$$45$postLoad->m_frame) {
        exception_tb = ADD_TRACEBACK(exception_tb, frame_frame_multiprocessing$$45$postLoad, exception_lineno);
        SET_EXCEPTION_STATE_TRACEBACK(&exception_state, exception_tb);
    }
}



assertFrameObject(frame_frame_multiprocessing$$45$postLoad);

popFrameStack(tstate);

goto module_exception_exit;
frame_no_exception_1:;

    PGO_onModuleExit("multiprocessing-postLoad", false);

#if _NUITKA_MODULE_MODE && 0
    Nuitka_LoadTriggeredModule(tstate, entry_multiprocessing$$45$postLoad.m_post_load);
#endif

#if _NUITKA_MODULE_MODE && 0
    // A first load through the interpreter's extension module loading does not
    // go through our loader, so the load state does not own a reference yet.
    if (module_state_was_set == false) {
        Py_INCREF(module_multiprocessing$$45$postLoad);
    }
#endif

    Py_INCREF(module_multiprocessing$$45$postLoad);
    return module_multiprocessing$$45$postLoad;
    module_exception_exit:

#if _NUITKA_MODULE_MODE && 0
    if (module_state_was_set == false) {
        PyObject *module_name = GET_STRING_DICT_VALUE1(tstate, moduledict_multiprocessing$$45$postLoad, (Nuitka_StringObject *)const_str_plain___name__);

        if (module_name != NULL) {
            Nuitka_DelModule(tstate, module_name);
            Py_DECREF(module_name);
        }

        // The failed module of a first load is not published and the
        // interpreter releases it, so the load state must not keep it.
        module_multiprocessing$$45$postLoad = NULL;

        module_set_published_value_multiprocessing$$45$postLoad(NULL);
    }
#endif
    PGO_onModuleExit("multiprocessing-postLoad", false);

    RESTORE_ERROR_OCCURRED_STATE(tstate, &exception_state);
    return NULL;
}



static PyThreadState *module_owner_multiprocessing$$45$postLoad = NULL;
static PyObject *module_value_multiprocessing$$45$postLoad = NULL;

#if _NUITKA_MODULE_MODE && 0
static void module_set_published_value_multiprocessing$$45$postLoad(PyObject *module) {
    PyObject *old_value = module_value_multiprocessing$$45$postLoad;

    Py_XINCREF(module);
    module_value_multiprocessing$$45$postLoad = module;
    Py_XDECREF(old_value);
}
#endif

static PyObject *module_get_value_multiprocessing$$45$postLoad(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, bool include_loaded) {
    (void)tstate;
    (void)entry;

    PyObject *value = module_value_multiprocessing$$45$postLoad;

    if (value == NULL && include_loaded) {
        value = module_multiprocessing$$45$postLoad;
    }

    Py_XINCREF(value);
    return value;
}



static PyObject *module_import_multiprocessing$$45$postLoad(PyThreadState *tstate, struct Nuitka_MetaPathBasedLoaderEntry const *entry, PyObject *module) {
    return IMPORT_COMPILED_MODULE(tstate, &entry_multiprocessing$$45$postLoad, &module_multiprocessing$$45$postLoad, &module_owner_multiprocessing$$45$postLoad, &module_value_multiprocessing$$45$postLoad, module);
}
struct Nuitka_MetaPathBasedLoaderEntry entry_multiprocessing$$45$postLoad = {
    "multiprocessing-postLoad", NULL, NULL, NULL, NULL, NULL, NULL, module_code_multiprocessing$$45$postLoad, module_import_multiprocessing$$45$postLoad, &module_multiprocessing$$45$postLoad, &module_owner_multiprocessing$$45$postLoad, module_get_value_multiprocessing$$45$postLoad, NULL, 0, 0, NUITKA_INTERNAL_MODULE_FLAG
#if defined(_NUITKA_FREEZER_HAS_FILE_PATH)
    , NULL
#endif
};
