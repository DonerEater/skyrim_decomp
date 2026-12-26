// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLimitedHingeConstraintData: EXE_RTTI STANDIN; only the block of atoms is declared
// Atoms, transforms, setupStabilization, angMotor, angFriction, angLimit, twoDAng, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the block of this class as the community header has it
// hkpSetupStabilizationAtom, hkpAngMotorConstraintAtom, hkpAngFrictionConstraintAtom, hkpAngLimitConstraintAtom, hkp2dAngConstraintAtom, hkpBallSocketConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// LocalTransformsAtomb87fa0: from bshavok/LocalTransformsAtomb87fa0.h, labelled there
#pragma once

#include <cstddef>

#include "LocalTransformsAtomb87fa0.h"

// RULE-EXCEPTION: R1, partial view of the class: only its block of atoms is declared, with the assignment that is defined here; bshavok/hkpLimitedHingeConstraintData_b507b0.h has other parts.
class hkpLimitedHingeConstraintData
{
public:
    // The parts the constraint is built from.
    struct Atoms
    {
        Atoms& operator=(const Atoms& a_other);

        LocalTransformsAtomb87fa0    transforms;          // 00
        hkpSetupStabilizationAtom    setupStabilization;  // 90
        hkpAngMotorConstraintAtom    angMotor;            // A0
        hkpAngFrictionConstraintAtom angFriction;         // B8
        hkpAngLimitConstraintAtom    angLimit;            // C4
        hkp2dAngConstraintAtom       twoDAng;             // D4
        hkpBallSocketConstraintAtom  ballSocket;          // D8
    };
};
static_assert(offsetof(hkpLimitedHingeConstraintData::Atoms, angLimit) == 0xC4, "angLimit offset");
static_assert(offsetof(hkpLimitedHingeConstraintData::Atoms, ballSocket) == 0xD8, "ballSocket offset");
