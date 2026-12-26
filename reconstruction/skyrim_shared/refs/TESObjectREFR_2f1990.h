// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f2.cpp:176
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_2_f4.cpp:265 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::CalculateWouldDoFavor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f2.cpp (CC0-1.0).
// TESForm, TESObjectREFR, Actor, PlayerCharacter, TESNPC, TESBoundObject, AIProcess, ActorValueOwner, GetActorValue, BGSRelationship, OBJ_REFR, objectReference, currentProcess, kFavors, kRefuse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::IsAnOwner, GetFactionFightReaction, BGSRelationship::GetRelationshipLevel, CalculateDoFavor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::CalculateWouldDoFavor, ProcessGreet, GetNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMorality: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormView, GetFormTypeByte, AsActor: GUESS(low)
// g_player3230778, Refuses6c98c0, SlotE3, kActorType, kGoodMorality, unk020, unk048, unk0C0, a_topic, a_subtype, a_target, a_info, a_arg6, a_arg7, a_arg8, a_arg9, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot99, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9, SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA, SlotBB, SlotBC, SlotBD, SlotBE, SlotBF, SlotC0, SlotC1, SlotC2, SlotC3, SlotC4, SlotC5, SlotC6, SlotC7, SlotC8, SlotC9, SlotCA, SlotCB, SlotCC, SlotCD, SlotCE, SlotCF, SlotD0, SlotD1, SlotD2, SlotD3, SlotD4, SlotD5, SlotD6, SlotD7, SlotD8, SlotD9, SlotDA, SlotDB, SlotDC, SlotDD, SlotDE, SlotDF, SlotE0, SlotE1, SlotE2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

// The form header; the name of its member is that of the community headers.
class FormView : public TESForm
{
public:
    std::uint8_t GetFormTypeByte() const { return unknown08[0x12]; }
};

class Actor;
class TESNPC;
class TESObjectREFR;

enum class ActorValue : std::uint32_t
{
    kMorality = 3
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                        // 00
    virtual float GetActorValue(ActorValue a_value);  // 01
};

class AIProcess
{
public:
    void ProcessGreet(Actor* a_actor, std::uint32_t a_topic, std::uint32_t a_subtype, TESObjectREFR* a_target, void* a_info, bool a_arg6, bool a_arg7, bool a_arg8, bool a_arg9);  // callee at 0x6f45c0
};

class BGSRelationship
{
public:
    static std::int32_t GetRelationshipLevel(TESNPC* a_npc, TESNPC* a_other);  // callee at 0x3a4e00
};

class TESBoundObject : public FormView
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_ownedByOther, TESObjectREFR* a_reference, float a_morality);  // 4D
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR : public FormView
{
public:
    bool CalculateWouldDoFavor(Actor* a_actor);

    bool IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner) const;  // callee at 0x300cf0

    Actor* AsActor();

    static constexpr std::uint8_t kActorType = 0x3E;

    std::uint8_t unk020[0x20];  // 020
    OBJ_REFR     data;          // 040
    std::uint8_t unk048[0x70];  // 048
};
static_assert(sizeof(TESObjectREFR) == 0xB8, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool SlotE3();  // E3

    bool         Refuses6c98c0();
    std::int32_t GetFactionFightReaction(Actor* a_other);  // callee at 0x69ca50
    TESNPC*      GetNPC();                                 // callee at 0x69dcd0

    ActorValueOwner actorValues;    // 0B8
    std::uint8_t    unk0C0[0x38];   // 0C0
    AIProcess*      currentProcess; // 0F8
};
static_assert(offsetof(Actor, actorValues) == 0xB8, "actorValues offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return GetFormTypeByte() == kActorType ? static_cast<Actor*>(this) : nullptr;
}

// Partial view: the bases after Actor and the members are not used here.
class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
