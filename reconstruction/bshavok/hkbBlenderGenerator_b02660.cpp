// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArrayUtil.h, sibling-build symbol names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb02660 hkbBlenderGenerator::SetBoneWeight
// CI hash: 0xb02660 ?SetBoneWeight@hkbBlenderGenerator@@QEAAXHHM@Z
// Adapted bodies: none
#include "hkbBlenderGenerator_b02660.h"

#include "hkArrayResize.h"

// Bones without a weight count fully, so full weights at the end of the list are dropped.
void hkbBlenderGenerator::SetBoneWeight(std::int32_t a_child, std::int32_t a_bone, float a_weight)
{
    hkbBlenderGeneratorChild* child = children._data[a_child];
    if (child->boneWeights._ptr == nullptr) {
        child->boneWeights.TakeOver(new hkbBoneWeightArray);
    }
    hkArray<float>& weights = child->boneWeights._ptr->boneWeights;
    if (weights._size <= a_bone) {
        const std::int32_t size = a_bone + 1;
        hkArrayResize::Reserve(weights, size);
        hkArrayResize::FillTo(weights, size, 1.0f);
    }
    weights._data[a_bone] = ClampWeight(a_weight, 0.0f, 1.0f);

    std::int32_t last = weights._size - 1;
    while (last >= 0 && weights._data[last] == 1.0f) {
        --last;
    }
    hkArrayResize::SetSize(weights, last + 1);
}
