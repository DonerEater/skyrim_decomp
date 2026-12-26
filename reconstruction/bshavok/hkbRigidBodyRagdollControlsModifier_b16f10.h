// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRigidBodyRagdollControlsModifier: EXE_RTTI
// hkbRigidBodyRagdollControlData, keyFrameHierarchyControlData, durationToBlend, hierarchyGain, velocityDamping, accelerationGain, velocityGain, positionGain, positionMaxLinearVelocity, positionMaxAngularVelocity, snapGain, snapMaxLinearVelocity, snapMaxAngularVelocity, snapMaxLinearDistance, snapMaxAngularDistance, controlData, bones: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// KeyFrameHierarchyControlData, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBoneIndexArray_b16830.h"

// How bodies follow the animation, each one relative to its parent.
struct KeyFrameHierarchyControlData
{
    float hierarchyGain;               // 00
    float velocityDamping;             // 04
    float accelerationGain;            // 08
    float velocityGain;                // 0C
    float positionGain;                // 10
    float positionMaxLinearVelocity;   // 14
    float positionMaxAngularVelocity;  // 18
    float snapGain;                    // 1C
    float snapMaxLinearVelocity;       // 20
    float snapMaxAngularVelocity;      // 24
    float snapMaxLinearDistance;       // 28
    float snapMaxAngularDistance;      // 2C
};
static_assert(sizeof(KeyFrameHierarchyControlData) == 0x30, "KeyFrameHierarchyControlData size");

class hkbRigidBodyRagdollControlsModifier : public hkbModifier
{
public:
    // The settings that pull the rigid bodies towards the animation.
    struct hkbRigidBodyRagdollControlData
    {
        alignas(16) KeyFrameHierarchyControlData keyFrameHierarchyControlData;  // 00
        float                                    durationToBlend;               // 30
    };

    hkbRigidBodyRagdollControlsModifier(const hkbRigidBodyRagdollControlsModifier& a_other);
    ~hkbRigidBodyRagdollControlsModifier() override;

    hkbRigidBodyRagdollControlData controlData;  // 50
    hkRefPtr<hkbBoneIndexArray>    bones;        // 90
};
static_assert(sizeof(hkbRigidBodyRagdollControlsModifier) == 0xA0, "hkbRigidBodyRagdollControlsModifier size");
