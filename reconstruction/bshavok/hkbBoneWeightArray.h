// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBoneWeightArray: EXE_RTTI
// boneWeights, a_other: GUESS(low)
#pragma once

#include "hkbBoneIndexArray.h"

// How much each bone counts. A bone past the end counts fully.
class hkbBoneWeightArray : public hkbBindable
{
public:
    hkbBoneWeightArray() : boneWeights(nullptr) {}
    hkbBoneWeightArray(const hkbBoneWeightArray& a_other);  // callee at 0xb01390, declared only

    hkArray<float> boneWeights;  // 30
};
static_assert(sizeof(hkbBoneWeightArray) == 0x40, "hkbBoneWeightArray size");
