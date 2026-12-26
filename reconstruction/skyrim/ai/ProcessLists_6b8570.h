// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dda220.cpp:258 ProcessLists::ForHighProcessArray (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dda220.cpp:189 FindActorsToRespondToCrimeinHighListVisitor (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_c_f4.cpp:520 (similar body: AsActor, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: FindActorsToRespondToCrimeinHighListVisitor::operator()
// FormType, ActorCharacter, TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, IsDead, Actor, GetCommandingActor, currentProcess, boolBits, ActorHandle, ProcessLists, highActorHandles, lifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, AsActor, FindActorsToRespondToCrimeinHighListVisitor, criminal, victim, responders, ForHighProcessArray, actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_invalidHandle219e55c, a_bit, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, kInitiallyDisabledBit, kPlayerTeammateBit, kParalyzedBit, kUnconscious, Function6be200, Function6a2520, a_other, a_index, commander, unkCC, unkEC, ActorPtr, kDetectionIndex, a_handle, a_flags, a_notEssential, unk30, a_form, a_visitor, unk00, LifeState: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "ActorProcess.h"

#include <cstddef>
#include <cstdint>

extern const ObjectRefHandle g_invalidHandle219e55c;

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

// Kinds of forms; only the one used here is named.
enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E,
};

// All virtual slots up to those of an actor stand here, so that the classes below need no second table of placeholders.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Bits of formFlags, by number.
    static constexpr std::uint32_t kInitiallyDisabledBit = 11;

    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint8_t unk30[0x98];  // 30
};

class Actor : public TESObjectREFR
{
public:
    // Bits of boolBits, by number.
    static constexpr std::uint32_t kPlayerTeammateBit = 26;
    static constexpr std::uint32_t kParalyzedBit = 31;

    // What an actor's body can still do; only the value used here is named.
    enum LifeState : std::uint32_t
    {
        kUnconscious = 3,
    };

    bool Function6be200();                                                // callee at 0x6be200
    std::int32_t Function6a2520(void* a_other, std::int32_t a_index);     // callee at 0x6a2520, GetDetectionCalculatedValue of Character in the CrashLogger names

    // The actor whose command this one follows.
    ObjectRefHandle GetCommandingActor() const
    {
        ObjectRefHandle commander;
        if (currentProcess) {
            currentProcess->Function726eb0(commander);
        } else {
            commander = g_invalidHandle219e55c;
        }
        return commander;
    }

    std::uint32_t                  : 21;       // C8
    std::uint32_t lifeState        : 4;        // C8
    std::uint32_t                  : 7;        // C8
    std::uint8_t  unkCC[0x1C];                 // CC
    std::uint32_t boolBits;                    // E8
    std::uint8_t  unkEC[0xC];                  // EC
    ActorProcess* currentProcess;              // F8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The form as an actor, or null when it is something else.
inline Actor* AsActor(TESForm* a_form)
{
    return a_form->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_form) : nullptr;
}

// Collects the nearby actors that are able to answer a crime, and has each of them look for the criminal and the victim.
struct FindActorsToRespondToCrimeinHighListVisitor
{
    // Which detection value is asked for.
    static constexpr std::int32_t kDetectionIndex = 5;

    bool operator()(const ActorHandle& a_handle)
    {
        const ActorPtr actor(a_handle);
        if (actor && !actor->Function6be200() && actor->lifeState != Actor::kUnconscious && !TestBit(actor->boolBits, Actor::kParalyzedBit) &&
            actor.get() != criminal && !actor->IsDead(false) && !TestBit(actor->formFlags, TESObjectREFR::kInitiallyDisabledBit) &&
            actor->GetCommandingActor() == g_invalidHandle219e55c && !TestBit(actor->boolBits, Actor::kPlayerTeammateBit)) {
            actor->Function6a2520(criminal, kDetectionIndex);
            if (AsActor(victim)) {
                actor->Function6a2520(AsActor(victim), kDetectionIndex);
            }
            responders->Add(a_handle);
        }
        // NOTE: original always answers true, so the walk never ends early
        return true;
    }

    BSTArray<ActorHandle, BSScrapArrayAllocator>* responders;  // 00
    Actor*                                        criminal;    // 08
    TESForm*                                      victim;      // 10
};

class ProcessLists
{
public:
    // Shows every actor of the first list to a_visitor until it answers false.
    template <class Visitor>
    void ForHighProcessArray(Visitor& a_visitor) const;  // compared: 0x6b8570 for FindActorsToRespondToCrimeinHighListVisitor

    std::uint8_t                                 unk00[0x30];       // 00
    BSTArray<ActorHandle, BSTArrayHeapAllocator> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
