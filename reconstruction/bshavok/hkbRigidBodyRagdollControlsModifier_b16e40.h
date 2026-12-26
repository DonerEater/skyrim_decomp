// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbRigidBodyRagdollControlsModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbRigidBodyRagdollControlsModifier_ae6c80.h stands on the loaded-object hkbNode.h and has no members.
// hkaKeyFrameHierarchyUtilityControlData, hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain, positionMaxLinearVelocity, positionMaxAngularVelocity, snapGain, snapMaxLinearVelocity, snapMaxAngularVelocity, snapMaxLinearDistance, snapMaxAngularDistance: OBSERVED; names and offsets from the image's reflection data
// hkbRigidBodyRagdollControlData, keyFrameHierarchyControlData, durationToBlend, controlData, bones: OBSERVED; names and offsets from the image's reflection data
// kUserDataBits: GUESS(low); the meaning of the bits is not known
// Adapted bodies: the constructor follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// How strongly bodies are pulled towards the positions of an animation.
struct hkaKeyFrameHierarchyUtilityControlData
{
    // Fills in the starting settings.
    hkaKeyFrameHierarchyUtilityControlData() :
        hierarchyGain(0.17f),
        velocityDamping(0.0f),
        accelerationGain(1.0f),
        velocityGain(0.6f),
        positionGain(0.05f),
        positionMaxLinearVelocity(1.4f),
        positionMaxAngularVelocity(1.8f),
        snapGain(0.1f),
        snapMaxLinearVelocity(0.3f),
        snapMaxAngularVelocity(0.3f),
        snapMaxLinearDistance(0.03f),
        snapMaxAngularDistance(0.1f)
    {}

    float hierarchyGain;              // 00
    float velocityDamping;            // 04
    float accelerationGain;           // 08
    float velocityGain;               // 0C
    float positionGain;               // 10
    float positionMaxLinearVelocity;  // 14
    float positionMaxAngularVelocity; // 18
    float snapGain;                   // 1C
    float snapMaxLinearVelocity;      // 20
    float snapMaxAngularVelocity;     // 24
    float snapMaxLinearDistance;      // 28
    float snapMaxAngularDistance;     // 2C
};
static_assert(sizeof(hkaKeyFrameHierarchyUtilityControlData) == 0x30, "hkaKeyFrameHierarchyUtilityControlData size");

// The settings of a ragdoll that is moved by keyframes, and the time to blend to it.
struct hkbRigidBodyRagdollControlData
{
    // Starts without a blend.
    hkbRigidBodyRagdollControlData() :
        durationToBlend(0.0f)
    {}

    // alignas: the image's reflection data marks this member as aligned to 16 bytes.
    alignas(16) hkaKeyFrameHierarchyUtilityControlData keyFrameHierarchyControlData;  // 00
    float                                              durationToBlend;               // 30
};
static_assert(offsetof(hkbRigidBodyRagdollControlData, durationToBlend) == 0x30, "hkbRigidBodyRagdollControlData::durationToBlend offset");
static_assert(sizeof(hkbRigidBodyRagdollControlData) == 0x40, "hkbRigidBodyRagdollControlData size");

class hkbRigidBodyRagdollControlsModifier : public hkbModifier
{
public:
    hkbRigidBodyRagdollControlsModifier();
    // Declared only: the table needs it, and its body is another function.
    ~hkbRigidBodyRagdollControlsModifier() override;

    hkbRigidBodyRagdollControlData controlData;  // 50
    hkRefPtr<void>                 bones;        // 90

private:
    static constexpr std::uint64_t kUserDataBits = 0x1;
};
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, controlData) == 0x50, "hkbRigidBodyRagdollControlsModifier::controlData offset");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, bones) == 0x90, "hkbRigidBodyRagdollControlsModifier::bones offset");
static_assert(sizeof(hkbRigidBodyRagdollControlsModifier) == 0xA0, "hkbRigidBodyRagdollControlsModifier size");
