// Source exposure: mixed (CrashLogger PDB names; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the body follows bshavok/hkpCogWheelConstraintData_b71d30.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPointToPlaneConstraintData: EXE_RTTI STANDIN; the class whose table the constructor stores
// hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintAtom, hkpSetLocalTransformsConstraintAtom, transforms, kSetLocalTransforms, kLin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bshavok/hkpConstraintAtom.h
// LinearAtom, axisIndex, lin, Atoms, atoms: GUESS(medium); as in the merged Clone of this class at 0xb87d00
// hkpConstraintData, SetIdentity: from bshavok/hkpCogWheelConstraintData_b71d30.h, labelled there
#pragma once

#include <cstddef>

#include "hkpCogWheelConstraintData_b71d30.h"

// The merged bshavok/hkpPointToPlaneConstraintData_b508b0.h is not used: its base class has no constructor for a new object.
class hkpPointToPlaneConstraintData : public hkpConstraintData
{
public:
    // The local transforms and one linear atom.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        LinearAtom                          lin;         // 90
    };

    hkpPointToPlaneConstraintData();  // compared: 0xb73f00

    alignas(16) Atoms atoms;  // 20
};
static_assert(offsetof(hkpPointToPlaneConstraintData, atoms) == 0x20, "atoms offset");
static_assert(offsetof(hkpPointToPlaneConstraintData::Atoms, lin) == 0x90, "lin offset");
static_assert(sizeof(hkpPointToPlaneConstraintData) == 0xC0, "the size that the merged Clone asks for");
