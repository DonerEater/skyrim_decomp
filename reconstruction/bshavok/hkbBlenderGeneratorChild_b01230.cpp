// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb01230 hkbBlenderGeneratorChild::hkbBlenderGeneratorChild
// CI hash: 0xb01230 ??0hkbBlenderGeneratorChild@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "hkbBlenderGeneratorChild_b01230.h"

// Shares the generator. The bone weights are shared too, unless they have variable bindings: then the new child gets a copy.
hkbBlenderGeneratorChild::hkbBlenderGeneratorChild(const hkbBlenderGeneratorChild& a_other) :
    hkbBindable(a_other),
    generator(a_other.generator),
    boneWeights{ nullptr },
    weight(a_other.weight),
    worldFromModelWeight(a_other.worldFromModelWeight)
{
    generator._ptr->AddReference();
    if (a_other.boneWeights._ptr) {
        if (a_other.boneWeights._ptr->variableBindingSet == nullptr) {
            boneWeights.Share(a_other.boneWeights);
        } else {
            boneWeights.TakeOver(new hkbBoneWeightArray(*a_other.boneWeights._ptr));
        }
    }
}
