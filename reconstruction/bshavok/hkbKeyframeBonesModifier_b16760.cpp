// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArrayUtil.h, sibling-build symbol names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb16760 hkbKeyframeBonesModifier::AddKeyframedBone
// CI hash: 0xb16760 ?AddKeyframedBone@hkbKeyframeBonesModifier@@QEAAXH@Z
// Adapted bodies: none
#include "hkbKeyframeBonesModifier_b16760.h"

#include "hkArrayResize.h"

// Adds the bone without a check for one that is there already.
void hkbKeyframeBonesModifier::AddKeyframedBone(std::int32_t a_bone)
{
    if (keyframedBones._ptr == nullptr) {
        keyframedBones.TakeOver(new hkbBoneIndexArray);
    }
    hkArray<std::int16_t>& bones = keyframedBones._ptr->boneIndices;
    if (bones._size == (bones._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &bones, sizeof(std::int16_t));
    }
    bones._data[bones._size] = static_cast<std::int16_t>(a_bone);
    ++bones._size;
}
