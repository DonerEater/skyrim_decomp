// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names through the included shared header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESModel, BSTArray and FormType: from TESForm_2636c0.h, labelled there
// BGSRagdoll: STANDIN EXE_RTTI; the bases and their offsets come from the type information. Declared again because the merged BGSRagdoll_39daf0.h has no constructors and keeps the parts as raw bytes
// BGSRagdoll::BGSRagdoll: EXE_RTTI; the constructor is spelled from the class name whose tables it stores
// BGSRagdoll::~BGSRagdoll, BGSRagdoll::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk048, unk050, unk058, unk0B0, unk100, unk138, unk170, unk1A0, unk1A8, unk1B0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parts at 0x58, 0xB0, 0x100, 0x138 and 0x170 replace the plain words there
// Part39e950, Part39e790, Part39e8b0, Part39e820, Part39e940: STANDIN GUESS(low); five parts, each named for the address of its destructor. Three of them are declared again because BGSRagdoll_39daf0.h has only their first word
// Part39e950::Part39e950, Part39e790::Part39e790, Part39e8b0::Part39e8b0, Part39e820::Part39e820, Part39e940::Part39e940, Part39e950::~Part39e950, Part39e790::~Part39e790, Part39e8b0::~Part39e8b0, Part39e820::~Part39e820, Part39e940::~Part39e940: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1A, unk1C, unk1E, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40: GUESS(low); members of the parts, purposes unknown
// BGSBodyPartData, TESActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kRagdollFormType: GUESS(low); the community value of FormType::Ragdoll, which the shared enumeration leaves out
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:21474 (similar body: BGSRagdoll::BGSRagdoll; ours is written from the pinned image listing)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_2636c0.h"

class BGSBodyPartData;
class TESActorBase;

constexpr FormType kRagdollFormType = static_cast<FormType>(0x6A);

// A flag, fifteen numbers and a list; the numbers get their starting values here.
class Part39e950
{
public:
    // Sets the starting values; the list starts empty.
    Part39e950() :
        unk00(false),
        unk04(0.9f),
        unk08(0.8f),
        unk0C(0.4f),
        unk10(0.2f),
        unk14(0.1f),
        unk18(0.3f),
        unk1C(0.0f),
        unk20(50.0f),
        unk24(50.0f),
        unk28(25.0f),
        unk2C(25.0f),
        unk30(50.0f),
        unk34(50.0f),
        unk38(10000),
        unk3C(30000)
    {
    }
    ~Part39e950();  // callee at 0x39e950

    bool unk00;             // 00
    float unk04;            // 04
    float unk08;            // 08
    float unk0C;            // 0C
    float unk10;            // 10
    float unk14;            // 14
    float unk18;            // 18
    float unk1C;            // 1C
    float unk20;            // 20
    float unk24;            // 24
    float unk28;            // 28
    float unk2C;            // 2C
    float unk30;            // 30
    float unk34;            // 34
    std::uint32_t unk38;    // 38
    std::uint32_t unk3C;    // 3C
    BSTArray<void*> unk40;  // 40
};
static_assert(offsetof(Part39e950, unk40) == 0x40, "Part39e950::unk40 offset");
static_assert(sizeof(Part39e950) == 0x58, "Part39e950 size");

// A flag, seven numbers and two lists.
class Part39e790
{
public:
    // Starts with zeros and empty lists.
    Part39e790() :
        unk00(false),
        unk04(0),
        unk08(0),
        unk0C(0),
        unk10(0),
        unk14(0),
        unk18(0),
        unk1C(0)
    {
    }
    ~Part39e790();  // callee at 0x39e790

    bool unk00;             // 00
    std::uint32_t unk04;    // 04
    std::uint32_t unk08;    // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t unk10;    // 10
    std::uint32_t unk14;    // 14
    std::uint32_t unk18;    // 18
    std::uint32_t unk1C;    // 1C
    BSTArray<void*> unk20;  // 20
    BSTArray<void*> unk38;  // 38
};
static_assert(sizeof(Part39e790) == 0x50, "Part39e790 size");

// A flag and two lists.
class Part39e8b0
{
public:
    // Starts with the flag off and empty lists.
    Part39e8b0() :
        unk00(false)
    {
    }
    ~Part39e8b0();  // callee at 0x39e8b0

    bool unk00;             // 00
    BSTArray<void*> unk08;  // 08
    BSTArray<void*> unk20;  // 20
};
static_assert(sizeof(Part39e8b0) == 0x38, "Part39e8b0 size");

// A flag and two lists, with a cleanup of its own.
class Part39e820
{
public:
    // Starts with the flag off and empty lists.
    Part39e820() :
        unk00(false)
    {
    }
    ~Part39e820();  // callee at 0x39e820

    bool unk00;             // 00
    BSTArray<void*> unk08;  // 08
    BSTArray<void*> unk20;  // 20
};
static_assert(sizeof(Part39e820) == 0x38, "Part39e820 size");

// A flag, a text and a few numbers.
class Part39e940
{
public:
    // Starts with an empty text, three unset numbers and one tenth in the last pair.
    Part39e940() :
        unk00(false),
        unk18(-1),
        unk1A(-1),
        unk1C(-1),
        unk1E(0),
        unk20(0),
        unk28(0.1f),
        unk2C(0.0f)
    {
    }
    ~Part39e940();  // callee at 0x39e940

    bool unk00;           // 00
    BSString unk08;       // 08
    std::int16_t unk18;   // 18
    std::int16_t unk1A;   // 1A
    std::int16_t unk1C;   // 1C
    std::uint8_t unk1E;   // 1E
    std::uint64_t unk20;  // 20
    float unk28;          // 28
    float unk2C;          // 2C
};
static_assert(sizeof(Part39e940) == 0x30, "Part39e940 size");

class BGSRagdoll : public TESForm, public TESModel
{
public:
    BGSRagdoll();                    // compared: 0x39d8d0
    ~BGSRagdoll() override;          // 00
    void InitializeData() override;  // 04, callee at 0x39dbd0

    std::uint64_t unk048;     // 048
    std::uint64_t unk050;     // 050
    Part39e950 unk058;        // 058
    Part39e790 unk0B0;        // 0B0
    Part39e8b0 unk100;        // 100
    Part39e820 unk138;        // 138
    Part39e940 unk170;        // 170
    std::uint64_t unk1A0;     // 1A0
    BGSBodyPartData* unk1A8;  // 1A8
    TESActorBase* unk1B0;     // 1B0
};
static_assert(offsetof(BGSRagdoll, unk058) == 0x58, "BGSRagdoll::unk058 offset");
static_assert(offsetof(BGSRagdoll, unk0B0) == 0xB0, "BGSRagdoll::unk0B0 offset");
static_assert(offsetof(BGSRagdoll, unk100) == 0x100, "BGSRagdoll::unk100 offset");
static_assert(offsetof(BGSRagdoll, unk138) == 0x138, "BGSRagdoll::unk138 offset");
static_assert(offsetof(BGSRagdoll, unk170) == 0x170, "BGSRagdoll::unk170 offset");
static_assert(sizeof(BGSRagdoll) == 0x1B8, "BGSRagdoll size");
