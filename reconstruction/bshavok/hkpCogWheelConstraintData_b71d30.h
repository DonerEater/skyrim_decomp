// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCogWheelConstraintData: EXE_RTTI STANDIN; the class whose table the constructor stores
// hkpConstraintData, userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions it adds are left out
// hkpConstraintAtom, hkpSetLocalTransformsConstraintAtom, transforms, kSetLocalTransforms, kCogWheel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bshavok/hkpConstraintAtom.h
// CogWheelAtom: STANDIN GUESS(low); named for its atom type, its members by offset
// SetIdentity, a_transform, zero, Atoms, atoms, cogWheel, unk04, unk08, unk0C, unk0D, unk0E, unk0F: GUESS(low)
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
static_assert(offsetof(hkpConstraintData, userData) == 0x10, "userData offset");
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// The atom that couples two turning wheels.
struct CogWheelAtom : public hkpConstraintAtom
{
    float        unk04;  // 04; guess: the radius of one wheel
    float        unk08;  // 08; guess: the radius of the other wheel
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D; guess: this and the next two are offsets into the data kept per constraint
    std::uint8_t unk0E;  // 0E
    std::uint8_t unk0F;  // 0F
};
static_assert(sizeof(CogWheelAtom) == 0x10, "CogWheelAtom size");

class hkpCogWheelConstraintData : public hkpConstraintData
{
public:
    // The local transforms and the cog wheel atom.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;  // 00
        CogWheelAtom                        cogWheel;    // 90
    };

    hkpCogWheelConstraintData();  // compared: 0xb71d30

    alignas(16) Atoms atoms;  // 20
};
static_assert(offsetof(hkpCogWheelConstraintData, atoms) == 0x20, "atoms offset");
static_assert(offsetof(hkpCogWheelConstraintData::Atoms, cogWheel) == 0x90, "cogWheel offset");
static_assert(sizeof(hkpCogWheelConstraintData) == 0xC0, "hkpCogWheelConstraintData size");
