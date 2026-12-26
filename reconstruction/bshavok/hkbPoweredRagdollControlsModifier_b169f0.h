// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbPoweredRagdollControlsModifier: EXE_RTTI
// hkbPoweredRagdollControlData, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity, controlData, bones, worldFromModelModeData, boneWeights, hkbWorldFromModelModeData, poseMatchingBone0, poseMatchingBone1, poseMatchingBone2, mode: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBoneIndexArray_b16830.h"
#include "bshavok/hkbBoneWeightArray_b01390.h"

class hkbPoweredRagdollControlsModifier : public hkbModifier
{
public:
    // The settings of the ragdoll motors.
    struct hkbPoweredRagdollControlData
    {
        alignas(16) float maxForce;                      // 00
        float             tau;                           // 04
        float             damping;                       // 08
        float             proportionalRecoveryVelocity;  // 0C
        float             constantRecoveryVelocity;      // 10
    };

    // Which bones place the model in the world, and how.
    struct hkbWorldFromModelModeData
    {
        std::int16_t poseMatchingBone0;  // 00
        std::int16_t poseMatchingBone1;  // 02
        std::int16_t poseMatchingBone2;  // 04
        std::int8_t  mode;               // 06
    };

    hkbPoweredRagdollControlsModifier(const hkbPoweredRagdollControlsModifier& a_other);
    ~hkbPoweredRagdollControlsModifier() override;

    hkbPoweredRagdollControlData controlData;             // 50
    hkRefPtr<hkbBoneIndexArray>  bones;                   // 70
    hkbWorldFromModelModeData    worldFromModelModeData;  // 78
    hkRefPtr<hkbBoneWeightArray> boneWeights;             // 80
};
static_assert(sizeof(hkbPoweredRagdollControlsModifier) == 0x90, "hkbPoweredRagdollControlsModifier size");
