// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; SetIdentity, hkpConstraintData and the shape of the constructor follow bshavok/hkpCogWheelConstraintData_b71d30 of open pull request 4119 (commit a9ff0c2244, same contributor, MIT); the atom block follows bshavok/hkpHingeConstraintData_b50740.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpHingeConstraintData: EXE_RTTI STANDIN; the class whose table the constructor stores
// hkpHingeConstraintData::hkpHingeConstraintData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintData, userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions it adds are left out
// Atoms, atoms: STANDIN GUESS(medium); as in bshavok/hkpHingeConstraintData_b50740.h
// transforms, setupStabilization, twoDAng, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// SetIdentity, a_transform, zero: GUESS(low)
// hkpSetLocalTransformsConstraintAtom, hkpSetupStabilizationAtom, hkp2dAngConstraintAtom, hkpBallSocketConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObjectInlineView.h"
#include "hkpConstraintAtom.h"

// Makes a transform the identity: three unit columns and no translation.
inline void SetIdentity(float (&a_transform)[4][4])
{
    const __m128 zero = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    _mm_store_ps(a_transform[0], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_transform[1], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_transform[2], zero);  // Havok vectors are four-float SSE values
    a_transform[0][0] = 1.0F;
    a_transform[1][1] = 1.0F;
    a_transform[2][2] = 1.0F;
    _mm_store_ps(a_transform[3], zero);  // Havok vectors are four-float SSE values
}

class hkpConstraintData : public hkReferencedObjectInlineView
{
public:
    // Starts without user data.
    hkpConstraintData() : userData(0) {}

    std::uint64_t userData;  // 10
};
static_assert(offsetof(hkpConstraintData, userData) == 0x10, "hkpConstraintData::userData offset");
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// The merged bshavok/hkpHingeConstraintData_b50740.h only declares this constructor, and its base class has none for a new object.
class hkpHingeConstraintData : public hkpConstraintData
{
public:
    // Packed to four bytes: the setup atom's 64-bit word would round the size of the block up.
    #pragma pack(push, 4)
    struct Atoms
    {
        Atoms();  // callee at 0xb63600; presumably gives each atom its type and its default values

        hkpSetLocalTransformsConstraintAtom transforms;          // 00
        hkpSetupStabilizationAtom           setupStabilization;  // 90
        hkp2dAngConstraintAtom              twoDAng;             // A0
        hkpBallSocketConstraintAtom         ballSocket;          // A4
    };
    #pragma pack(pop)

    hkpHingeConstraintData();  // compared: 0xb62cf0

    alignas(16) Atoms atoms;  // 20
};
static_assert(offsetof(hkpHingeConstraintData, atoms) == 0x20, "hkpHingeConstraintData::atoms offset");
static_assert(offsetof(hkpHingeConstraintData::Atoms, twoDAng) == 0xA0, "Atoms::twoDAng offset");
static_assert(sizeof(hkpHingeConstraintData) == 0xE0, "hkpHingeConstraintData size");
