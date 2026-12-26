// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkbNode_b06940.h; sibling decompilation code through hkBool.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBoneIndexArray, hkbBoneWeightArray, hkbPoweredRagdollControlsModifier: EXE_RTTI
// boneIndices, boneWeights, poseMatchingBone0, poseMatchingBone1, poseMatchingBone2, mode, controlData, bones, worldFromModelModeData: OBSERVED; the member names in the image's reflection data
// hkbWorldFromModelModeData, kPoseMatching, isValid, a_errorString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbBoneIndexArray : public hkbBindable
{
public:
    hkArray<std::int16_t> boneIndices;  // 30
};

class hkbBoneWeightArray : public hkbBindable
{
public:
    hkArray<float> boneWeights;  // 30
};

// Where the transform of the model comes from while a ragdoll moves it.
struct hkbWorldFromModelModeData
{
    enum : std::int8_t
    {
        kPoseMatching = 2,
    };

    std::int16_t poseMatchingBone0;  // 0
    std::int16_t poseMatchingBone1;  // 2
    std::int16_t poseMatchingBone2;  // 4
    std::int8_t  mode;               // 6
};

// Sets how strongly a ragdoll follows the animation.
class hkbPoweredRagdollControlsModifier : public hkbModifier
{
public:
    bool isValid(hkStringPtr& a_errorString) const;  // compared: 0xb16bf0

    float                        controlData[8];           // 50
    hkRefPtr<hkbBoneIndexArray>  bones;                    // 70
    hkbWorldFromModelModeData    worldFromModelModeData;   // 78
    hkRefPtr<hkbBoneWeightArray> boneWeights;              // 80
};
static_assert(offsetof(hkbPoweredRagdollControlsModifier, boneWeights) == 0x80, "boneWeights offset");
