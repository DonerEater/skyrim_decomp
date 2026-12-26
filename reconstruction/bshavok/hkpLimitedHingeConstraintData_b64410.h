// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLimitedHingeConstraintData: EXE_RTTI
// Atoms, atoms, transforms, setupStabilization, angMotor, angFriction, angLimit, twoDAng, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the block of this class as the community header has it
// RuntimeOffset, kLimitResult, kMotorInitialized, kPreviousTargetAngle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Lets two bodies turn about one shared axis, between two angles.
class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    // Where the solver keeps the state of the motor in its runtime block, and which of its results is the angle.
    enum RuntimeOffset
    {
        kMotorInitialized = 0x40,
        kPreviousTargetAngle = 0x44,
        kLimitResult = 0x10
    };

    struct Atoms
    {
        Atoms();  // callee at 0xb64db0

        hkpSetLocalTransformsConstraintAtom transforms;          // 00
        hkpSetupStabilizationAtom           setupStabilization;  // 90
        hkpAngMotorConstraintAtom           angMotor;            // A0
        hkpAngFrictionConstraintAtom        angFriction;         // B8
        hkpAngLimitConstraintAtom           angLimit;            // C4
        hkp2dAngConstraintAtom              twoDAng;             // D4
        hkpBallSocketConstraintAtom         ballSocket;          // D8
    };

    hkpLimitedHingeConstraintData();
    ~hkpLimitedHingeConstraintData() override;

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpLimitedHingeConstraintData, atoms) == 0x20, "hkpLimitedHingeConstraintData atoms");
