// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources, also through the included shared header).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; the layouts come from merged units named below.
// Adapted bodies: BSAnimGroupSequence::BSAnimGroupSequence from the sibling file below (CC0-1.0). The included headers name theirs.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004e0000_od.cpp:3068
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimGroupSequence: EXE_RTTI
// NiControllerSequence: EXE_RTTI
// NiControllerSequence::name, arraySize, arrayGrowBy, interpArray, idTagArray, seqWeight, textKeys, cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime, owner, state, offset, startTime, endTime, destFrame, partnerSequence, accumRootName, accumRoot, deprecatedStringPalette, curAnimNIdx, animNotes, numNotes, removableObjects, InterpArrayItem, IDTag, Deactivate, a_easeOutTime, a_transition, a_cloning, unkA2, unkA4, unkB3, unkB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout as in the merged gamebryo/nimain/NiObject_f55200.h
// BSFixedString, NiControllerManager, NiStringPalette, BSAnimNote: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData, NiTextKeyExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the members are left out
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiAVObject, NiCloningProcess and NiPointer: from the included shared headers, labelled there
// Functionf59170, a_group, a_source, cloning, a_dest, a_name, a_slots, a_growBy, animGroup, unk34, unk5C, unk7C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiAVObject_193770.h"
#include "../nimain/NiCloningProcess_21ff50.h"
#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/BSPointerHandle_2e7400.h"

class NiControllerManager;
class NiStringPalette;
class BSAnimNote;

// Partial view: the members are left out.
class NiExtraData : public NiObject
{
};

// Partial view: the members are left out.
class NiTextKeyExtraData : public NiExtraData
{
};

class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem;
    struct IDTag;

    NiControllerSequence(const BSFixedString& a_name, std::uint32_t a_slots, std::uint32_t a_growBy);  // callee at 0xf55200
    ~NiControllerSequence() override;  // 00
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    void Functionf59170(NiControllerSequence* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf59170, declared only; guess: copies the members

    BSFixedString                 name;                     // 10
    std::uint32_t                 arraySize;                // 18
    std::uint32_t                 arrayGrowBy;              // 1C
    InterpArrayItem*              interpArray;              // 20
    IDTag*                        idTagArray;               // 28
    float                         seqWeight;                // 30
    std::uint32_t                 unk34;                    // 34
    NiPointer<NiTextKeyExtraData> textKeys;                 // 38
    std::uint32_t                 cycleType;                // 40
    float                         frequency;                // 44
    float                         beginKeyTime;             // 48
    float                         endKeyTime;               // 4C
    float                         lastTime;                 // 50
    float                         weightedLastTime;         // 54
    float                         lastScaledTime;           // 58
    std::uint32_t                 unk5C;                    // 5C
    NiControllerManager*          owner;                    // 60
    std::uint32_t                 state;                    // 68
    float                         offset;                   // 6C
    float                         startTime;                // 70
    float                         endTime;                  // 74
    float                         destFrame;                // 78
    std::uint32_t                 unk7C;                    // 7C
    NiControllerSequence*         partnerSequence;          // 80
    BSFixedString                 accumRootName;            // 88
    NiAVObject*                   accumRoot;                // 90
    NiStringPalette*              deprecatedStringPalette;  // 98
    std::int16_t                  curAnimNIdx;              // A0
    std::uint16_t                 unkA2;                    // A2
    std::uint32_t                 unkA4;                    // A4
    BSAnimNote**                  animNotes;                // A8
    std::uint16_t                 numNotes;                 // B0
    bool                          removableObjects;         // B2
    std::uint8_t                  unkB3;                    // B3
    std::uint32_t                 unkB4;                    // B4
};
static_assert(offsetof(NiControllerSequence, textKeys) == 0x38, "NiControllerSequence::textKeys offset");
static_assert(offsetof(NiControllerSequence, accumRoot) == 0x90, "NiControllerSequence::accumRoot offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");

// A sequence that belongs to an animation group.
class BSAnimGroupSequence : public NiControllerSequence
{
public:
    BSAnimGroupSequence(NiRefObject* a_group, NiControllerSequence* a_source);  // compared: 0x21ff50
    ~BSAnimGroupSequence() override;  // 00
    bool Deactivate(float a_easeOutTime, bool a_transition) override;  // 25

    NiPointer<NiRefObject> animGroup;  // B8
};
static_assert(sizeof(BSAnimGroupSequence) == 0xC0, "BSAnimGroupSequence size");
