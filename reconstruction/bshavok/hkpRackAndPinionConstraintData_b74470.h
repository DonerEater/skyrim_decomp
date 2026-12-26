// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the body follows bshavok/hkpCogWheelConstraintData_b71d30.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRackAndPinionConstraintData: EXE_RTTI STANDIN; the class whose table the constructor stores
// hkpConstraintAtom, hkpSetLocalTransformsConstraintAtom, transforms, kSetLocalTransforms, kRackAndPinion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bshavok/hkpConstraintAtom.h
// RackAndPinionAtom: STANDIN GUESS(low); named for its atom type, its members by offset
// Atoms, atoms, rackAndPinion, unk04, unk08, unk09, unk0A, unk0B: GUESS(low)
// hkpConstraintData, SetIdentity: from bshavok/hkpCogWheelConstraintData_b71d30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCogWheelConstraintData_b71d30.h"

// The atom that couples a turning wheel to a sliding rack.
struct RackAndPinionAtom : public hkpConstraintAtom
{
    float        unk04;  // 04; guess: the radius of the wheel
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09; guess: this and the next two are offsets into the data kept per constraint
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
};
static_assert(sizeof(RackAndPinionAtom) == 0xC, "RackAndPinionAtom size");

class hkpRackAndPinionConstraintData : public hkpConstraintData
{
public:
    // The local transforms and the rack and pinion atom.
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom transforms;     // 00
        RackAndPinionAtom                   rackAndPinion;  // 90
    };

    hkpRackAndPinionConstraintData();  // compared: 0xb74470

    alignas(16) Atoms atoms;  // 20
};
static_assert(offsetof(hkpRackAndPinionConstraintData, atoms) == 0x20, "atoms offset");
static_assert(offsetof(hkpRackAndPinionConstraintData::Atoms, rackAndPinion) == 0x90, "rackAndPinion offset");
static_assert(sizeof(hkpRackAndPinionConstraintData) == 0xC0, "hkpRackAndPinionConstraintData size");
