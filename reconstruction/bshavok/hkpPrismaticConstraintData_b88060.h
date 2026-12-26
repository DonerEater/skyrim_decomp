// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPrismaticConstraintData: EXE_RTTI STANDIN; only the block of atoms is declared
// Atoms, motor, friction, ang, lin0, lin1, linLimit: GUESS(medium); as in bshavok/hkpPrismaticConstraintData_b50920.h
// transforms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// LinearMotorAtom, LinearFrictionAtom, AngularAtom, LinearAtom, LinearLimitAtom: from bshavok/hkpConstraintAtom.h, labelled there
// LocalTransformsAtomb87fa0: from bshavok/LocalTransformsAtomb87fa0.h, labelled there
#pragma once

#include <cstddef>

#include "LocalTransformsAtomb87fa0.h"

// RULE-EXCEPTION: R1, partial view of the class: only its block of atoms is declared, with the assignment that is defined here; bshavok/hkpPrismaticConstraintData_b50920.h has other parts.
class hkpPrismaticConstraintData
{
public:
    // The parts the constraint is built from.
    struct Atoms
    {
        Atoms& operator=(const Atoms& a_other);

        LocalTransformsAtomb87fa0 transforms;  // 00
        LinearMotorAtom           motor;       // 90
        LinearFrictionAtom        friction;    // A8
        AngularAtom               ang;         // B0
        LinearAtom                lin0;        // B4
        LinearAtom                lin1;        // B8
        LinearLimitAtom           linLimit;    // BC
    };
};
static_assert(offsetof(hkpPrismaticConstraintData::Atoms, friction) == 0xA8, "friction offset");
static_assert(offsetof(hkpPrismaticConstraintData::Atoms, linLimit) == 0xBC, "linLimit offset");
