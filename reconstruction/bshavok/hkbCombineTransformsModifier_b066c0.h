// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180), with the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCombineTransformsModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged hkbCombineTransformsModifier_b06790.h has only the copy constructor.
// hkbNode::Activate, hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Activate is the name of slot 0x4 of the base hkbNode, which 0xb06840 fills
// g_vector19ba510, g_vector19ba670, g_vector19ba810, unk50, unk60, unk70, unk80, unk90, unkA0, unkB0, unkB1, unkB2: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: the constructor follows merged 0xb19180 (bshavok/hkbTransformVectorModifier_b19180).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbContext;

extern const hkVector4 g_vector19ba510;  // zero in the first three lanes, one in the last
extern const hkVector4 g_vector19ba670;
extern const hkVector4 g_vector19ba810;

class hkbCombineTransformsModifier : public hkbModifier
{
public:
    hkbCombineTransformsModifier();  // compared: 0xb066c0
    // Declared only: the table needs it, and its body is another function.
    ~hkbCombineTransformsModifier() override;

    // Fills virtual slot 0x4; the included base class does not declare its slots.
    void Activate(const hkbContext&);  // compared: 0xb06840

    hkVector4 unk50;  // 50
    hkVector4 unk60;  // 60
    hkVector4 unk70;  // 70
    hkVector4 unk80;  // 80
    hkVector4 unk90;  // 90
    hkVector4 unkA0;  // A0
    hkBool    unkB0;  // B0
    hkBool    unkB1;  // B1
    hkBool    unkB2;  // B2
};
static_assert(offsetof(hkbCombineTransformsModifier, unk50) == 0x50, "hkbCombineTransformsModifier::unk50 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unk60) == 0x60, "hkbCombineTransformsModifier::unk60 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unk70) == 0x70, "hkbCombineTransformsModifier::unk70 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unk80) == 0x80, "hkbCombineTransformsModifier::unk80 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unk90) == 0x90, "hkbCombineTransformsModifier::unk90 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unkA0) == 0xa0, "hkbCombineTransformsModifier::unkA0 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unkB0) == 0xb0, "hkbCombineTransformsModifier::unkB0 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unkB1) == 0xb1, "hkbCombineTransformsModifier::unkB1 offset");
static_assert(offsetof(hkbCombineTransformsModifier, unkB2) == 0xb2, "hkbCombineTransformsModifier::unkB2 offset");
static_assert(sizeof(hkbCombineTransformsModifier) == 0xc0, "hkbCombineTransformsModifier size");
