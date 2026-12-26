// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbPoweredRagdollControlsModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbPoweredRagdollControlsModifier_ae6ae0.h stands on the loaded-object hkbNode.h and has no members.
// hkbPoweredRagdollControlData, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity: OBSERVED; names, offsets and the size from the image's reflection data
// hkbWorldFromModelModeData, poseMatchingBone0, poseMatchingBone1, poseMatchingBone2, mode: OBSERVED; names, offsets and the size from the image's reflection data
// controlData, bones, worldFromModelModeData, boneWeights: OBSERVED; names and offsets from the image's reflection data
// kUserDataBits, kInitialMode: GUESS(low); the meaning of the values is not known
// Adapted bodies: the constructor follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// The settings of the motors that pull a ragdoll towards the animated pose.
// alignas: the image's reflection data records a size of 0x20 for these five numbers.
struct alignas(16) hkbPoweredRagdollControlData
{
    // Fills in the starting settings.
    hkbPoweredRagdollControlData() :
        maxForce(50.0f),
        tau(0.8f),
        damping(1.0f),
        proportionalRecoveryVelocity(2.0f),
        constantRecoveryVelocity(1.0f)
    {}

    float maxForce;                      // 00
    float tau;                           // 04
    float damping;                       // 08
    float proportionalRecoveryVelocity;  // 0C
    float constantRecoveryVelocity;      // 10
};
static_assert(sizeof(hkbPoweredRagdollControlData) == 0x20, "hkbPoweredRagdollControlData size");

// Which bones place the model in the world, and how. A bone number of -1 presumably means none.
struct hkbWorldFromModelModeData
{
    std::int16_t poseMatchingBone0;  // 00
    std::int16_t poseMatchingBone1;  // 02
    std::int16_t poseMatchingBone2;  // 04
    std::int8_t  mode;               // 06
};
static_assert(offsetof(hkbWorldFromModelModeData, mode) == 0x6, "hkbWorldFromModelModeData::mode offset");
static_assert(sizeof(hkbWorldFromModelModeData) == 0x8, "hkbWorldFromModelModeData size");

class hkbPoweredRagdollControlsModifier : public hkbModifier
{
public:
    hkbPoweredRagdollControlsModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbPoweredRagdollControlsModifier() override;

    hkbPoweredRagdollControlData controlData;             // 50
    hkRefPtr<void>               bones;                   // 70
    hkbWorldFromModelModeData    worldFromModelModeData;  // 78
    hkRefPtr<void>               boneWeights;             // 80

private:
    static constexpr std::uint64_t kUserDataBits = 0x1;
    static constexpr std::int8_t   kInitialMode = 3;
};
static_assert(offsetof(hkbPoweredRagdollControlsModifier, controlData) == 0x50, "hkbPoweredRagdollControlsModifier::controlData offset");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, bones) == 0x70, "hkbPoweredRagdollControlsModifier::bones offset");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, worldFromModelModeData) == 0x78, "hkbPoweredRagdollControlsModifier::worldFromModelModeData offset");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, boneWeights) == 0x80, "hkbPoweredRagdollControlsModifier::boneWeights offset");
static_assert(sizeof(hkbPoweredRagdollControlsModifier) == 0x90, "hkbPoweredRagdollControlsModifier size");
