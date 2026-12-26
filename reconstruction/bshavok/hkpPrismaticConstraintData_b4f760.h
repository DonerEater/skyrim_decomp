// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPrismaticConstraintData: EXE_RTTI
// Atoms, atoms, transforms, motor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// RuntimeOffset, kMotorInitialized, kPreviousTarget, friction, ang, lin0, lin1, linLimit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Lets one body slide along an axis of the other, without turning.
class hkpPrismaticConstraintData : public hkpConstraintData
{
public:
    // Where the solver keeps the state of the motor in its runtime block.
    enum RuntimeOffset
    {
        kMotorInitialized = 0x40,
        kPreviousTarget = 0x44
    };

    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        LinearMotorAtom                     motor;       // 90
        LinearFrictionAtom                  friction;    // A8
        AngularAtom                         ang;         // B0
        LinearAtom                          lin0;        // B4
        LinearAtom                          lin1;        // B8
        LinearLimitAtom                     linLimit;    // BC
    };

    hkpPrismaticConstraintData();
    ~hkpPrismaticConstraintData() override;

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpPrismaticConstraintData, atoms) == 0x20, "hkpPrismaticConstraintData atoms");
