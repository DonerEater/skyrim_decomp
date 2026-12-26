// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1700
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1464
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/treeengine_ob1_variant.cpp:1728 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b00000_o2.cpp:7381 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_b_o2.cpp:543 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, IBSTCreator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low); placeholders, purpose unknown
// TESObjectREFR::CreateRefHandle, TESObjectREFR::objectReference, IBSTCreator::Create: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::IsFurniture, BGSAIWorldLocationRefRadius::Allocate, BGSAIWorldLocationRefRadius::hRef, BGSAIWorldLocationRefRadius::fRadius, BGSAIWorldLocationRefRadius::fHeight, BGSAIWorldLocationRefRadius::fAngleTolerance, BGSAIWorldLocationRefRadius::bPreferSoftPathing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BGSAIWorldLocationRefRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// g_refRadiusCreator31e7770, g_markerBase31df270, g_markerBase31df268, g_minLocationHeight20a0298, g_markerRadius209f9e0, g_markerAngleTolerance20a0e50, g_furnitureRadius209f9c8, g_furnitureAngleTolerance20a0e38, g_minLocationRadius20a0280, g_defaultAngleTolerance20a0e98, g_radiansPerDegree18121c8: GUESS(low); data named after its use, with its address
// Max: GUESS(low)
// a_ref, a_radius, a_height, a_left, a_right: GUESS(low)
// BGSAIWorldLocationRefRadius::Allocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of Allocate with a height, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1700 (CC0-1.0); the steps of Allocate without a height, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1464 (CC0-1.0)
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    bool IsFurniture() const;           // callee at 0x2ffa40

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();
};

// A place around a reference.
class BGSAIWorldLocationRefRadius : public IAIWorldLocation
{
public:
    static BGSAIWorldLocationRefRadius* Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius);  // compared: 0x448940
    static BGSAIWorldLocationRefRadius* Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius, float a_height);  // compared: 0x448a80

    ObjectRefHandle hRef;                // 08
    float           fRadius;             // 0C
    float           fHeight;             // 10
    float           fAngleTolerance;     // 14
    bool            bPreferSoftPathing;  // 18
};
static_assert(sizeof(BGSAIWorldLocationRefRadius) == 0x20, "BGSAIWorldLocationRefRadius size");

template <class T>
class IBSTCreator
{
public:
    virtual ~IBSTCreator();
    virtual T* Create();  // 01
};
