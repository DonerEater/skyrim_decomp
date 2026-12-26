// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollConstraintData: EXE_RTTI
// Atoms, atoms, transforms, setupStabilization, ragdollMotors, angFriction, twistLimit, coneLimit, planesLimit, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the block of this class as the community header has it
// setConeLimitStabilization: CRASHLOGGER_PDB(59818@2026.10.24); its name for the same function of hkpRagdollLimitsData
// RuntimeOffset, kMotorsInitialized, kPreviousTargetAngles, a_enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Holds two bodies at a point and limits how far they bend and twist.
class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    // Where the solver keeps the state of the motors in its runtime block.
    enum RuntimeOffset
    {
        kMotorsInitialized = 0x60,
        kPreviousTargetAngles = 0x64
    };

    struct Atoms
    {
        Atoms();  // callee at 0xb65a60

        hkpSetLocalTransformsConstraintAtom transforms;          // 00
        hkpSetupStabilizationAtom           setupStabilization;  // 90
        hkpRagdollMotorConstraintAtom       ragdollMotors;       // A0
        hkpAngFrictionConstraintAtom        angFriction;         // 100
        hkpTwistLimitConstraintAtom         twistLimit;          // 10C
        hkpConeLimitConstraintAtom          coneLimit;           // 120
        hkpConeLimitConstraintAtom          planesLimit;         // 134
        hkpBallSocketConstraintAtom         ballSocket;          // 148
    };

    hkpRagdollConstraintData();
    ~hkpRagdollConstraintData() override;

    void setConeLimitStabilization(bool a_enable);  // callee at 0xb65550

    Atoms atoms;  // 20
};
static_assert(sizeof(hkpRagdollConstraintData) == 0x180, "hkpRagdollConstraintData size");
