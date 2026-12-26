// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMotion: EXE_RTTI
// hkMotionState, transform, sweptTransform, deltaAngle, objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass, type, deactivationIntegrateCounter, deactivationNumInactiveFrames, motionState, inertiaAndMassInv, linearVelocity, angularVelocity, deactivationRefPosition, deactivationRefOrientation, savedMotion, savedQualityTypeIndex, gravityFactor, a_position, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// initMotionState, a_deactivate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Where a body is, and where it was at the start of the step.
struct hkMotionState
{
    void initMotionState(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xc02360

    hkTransform  transform;           // 00
    hkVector4    sweptTransform[5];   // 40
    hkVector4    deltaAngle;          // 90
    float        objectRadius;        // A0
    hkHalf       linearDamping;       // A4
    hkHalf       angularDamping;      // A6
    hkHalf       timeFactor;          // A8
    std::uint8_t maxLinearVelocity;   // AA
    std::uint8_t maxAngularVelocity;  // AB
    std::uint8_t deactivationClass;   // AC
};
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

// How a body moves.
class hkpMotion : public hkReferencedObject
{
public:
    hkpMotion(const hkVector4& a_position, const hkVector4& a_rotation, bool a_deactivate);
    ~hkpMotion() override;

    std::uint8_t  type;                              // 10
    std::uint8_t  deactivationIntegrateCounter;      // 11
    std::uint16_t deactivationNumInactiveFrames[2];  // 12
    hkMotionState motionState;                       // 20
    hkVector4     inertiaAndMassInv;                 // D0
    hkVector4     linearVelocity;                    // E0
    hkVector4     angularVelocity;                   // F0
    hkVector4     deactivationRefPosition[2];        // 100
    std::uint32_t deactivationRefOrientation[2];     // 120
    void*         savedMotion;                       // 128
    std::uint16_t savedQualityTypeIndex;             // 130
    hkHalf        gravityFactor;                     // 132 in this build
};
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");
