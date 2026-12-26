// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the shape of the constructors and hkpConstraintData follow bshavok/hkpCogWheelConstraintData_b71d30 of open pull request 4119 (commit a9ff0c2244, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRotationalConstraintData, hkpHingeLimitsData: EXE_RTTI STANDIN; the classes whose tables the constructors store
// hkpHingeLimitsData::hkpHingeLimitsData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintData, userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions it adds are left out
// angLimit, twoDAng: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same roles in a related class there
// Atoms: STANDIN GUESS(medium); the constraint atoms of each class, as in bshavok/hkpHingeLimitsData_b50c50.h
// atoms, rotations, angular, SetIdentity, a_rotation, zero, limit: GUESS(low)
// hkpConstraintAtom, LocalRotationsAtom, AngularAtom, hkpAngLimitConstraintAtom, hkp2dAngConstraintAtom and their members: from bshavok/hkpConstraintAtom.h, labelled there; hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObjectInlineView.h"
#include "hkpConstraintAtom.h"

// Makes a rotation the identity: three unit columns.
inline void SetIdentity(float (&a_rotation)[3][4])
{
    const __m128 zero = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation[0], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation[1], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation[2], zero);  // Havok vectors are four-float SSE values
    a_rotation[0][0] = 1.0F;
    a_rotation[1][1] = 1.0F;
    a_rotation[2][2] = 1.0F;
}

class hkpConstraintData : public hkReferencedObjectInlineView
{
public:
    // Starts without user data.
    hkpConstraintData() : userData(0) {}

    std::uint64_t userData;  // 10
};
static_assert(offsetof(hkpConstraintData, userData) == 0x10, "userData offset");
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

class hkpRotationalConstraintData : public hkpConstraintData
{
public:
    // The two orientations and the atom that fixes the angular axes.
    struct Atoms
    {
        LocalRotationsAtom rotations;  // 00
        AngularAtom        angular;    // 70
    };

    hkpRotationalConstraintData();  // compared: 0xb75e10

    alignas(16) Atoms atoms;  // 20
};
static_assert(offsetof(hkpRotationalConstraintData, atoms) == 0x20, "hkpRotationalConstraintData::atoms offset");
static_assert(offsetof(hkpRotationalConstraintData::Atoms, angular) == 0x70, "angular offset");
static_assert(sizeof(hkpRotationalConstraintData) == 0xA0, "the size its deleting destructor passes to the delete");

class hkpHingeLimitsData : public hkpConstraintData
{
public:
    // The two orientations, the angle limit and the atom that leaves one axis free.
    struct Atoms
    {
        LocalRotationsAtom        rotations;  // 00
        hkpAngLimitConstraintAtom angLimit;   // 70
        hkp2dAngConstraintAtom    twoDAng;    // 80
    };

    hkpHingeLimitsData();  // compared: 0xb76f00

    alignas(16) Atoms atoms;  // 20
};
static_assert(offsetof(hkpHingeLimitsData, atoms) == 0x20, "hkpHingeLimitsData::atoms offset");
static_assert(offsetof(hkpHingeLimitsData::Atoms, angLimit) == 0x70, "angLimit offset");
static_assert(offsetof(hkpHingeLimitsData::Atoms, twoDAng) == 0x80, "twoDAng offset");
static_assert(sizeof(hkpHingeLimitsData) == 0xB0, "the size its deleting destructor passes to the delete");
