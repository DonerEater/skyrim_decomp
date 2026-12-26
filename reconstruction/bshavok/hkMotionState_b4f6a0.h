// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMotionState, hkSweptTransform, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, transform, sweptTransform, deltaAngle, objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4, hkTransform, hkHalf: declared and labelled in bshavok/hkpCdBody_b3fce0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The centre of mass and the orientation of a body at the start and at the end of a step.
struct hkSweptTransform
{
    hkVector4 centerOfMass0;      // 00
    hkVector4 centerOfMass1;      // 10
    hkVector4 rotation0;          // 20; a quaternion
    hkVector4 rotation1;          // 30; a quaternion
    hkVector4 centerOfMassLocal;  // 40
};
static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform size");

// Where a body is and how it moves.
// RULE-EXCEPTION: R1, the merged views of this class (hkpMotion_b4f3d0.h, hkpWorldObject_b5dc00.h and others) leave out members that the copy here needs.
class hkMotionState
{
public:
    hkMotionState& operator=(const hkMotionState& a_other);

    hkTransform      transform;           // 00
    hkSweptTransform sweptTransform;      // 40
    hkVector4        deltaAngle;          // 90
    float            objectRadius;        // A0
    hkHalf           linearDamping;       // A4
    hkHalf           angularDamping;      // A6
    hkHalf           timeFactor;          // A8
    std::uint8_t     maxLinearVelocity;   // AA
    std::uint8_t     maxAngularVelocity;  // AB
    std::uint8_t     deactivationClass;   // AC
};
static_assert(offsetof(hkMotionState, objectRadius) == 0xA0, "objectRadius offset");
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");
