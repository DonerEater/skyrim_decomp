// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbb3880 BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData
// CI hash: 0xbb3880 ??0BSBoneSwitchGeneratorBoneData@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BSBoneSwitchGeneratorBoneData_bb3880.h"

// Shares the generator of the other object. Bone weights with variable bindings are copied, others are shared.
BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData(const BSBoneSwitchGeneratorBoneData& a_other) :
    hkbBindable(a_other),
    unk30(a_other.unk30)
{
    unk30->addReference();
    if (a_other.unk38._ptr) {
        if (!a_other.unk38._ptr->variableBindingSet._ptr) {
            unk38 = a_other.unk38;
        } else {
            unk38.adopt(new hkbBoneWeightArray(*a_other.unk38._ptr));
        }
    }
}
