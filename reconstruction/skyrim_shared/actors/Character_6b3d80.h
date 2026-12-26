// Source exposure: mixed (community declarations; the FNV, Fallout 3 and Fallout 4 siblings through the included skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; two virtual slot names and member names from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6b3d80, Character_6b3d80: GUESS(low) STANDIN; views of the actor and the character, with the virtual slots up to 0xE3 (the two it calls named after NG's Actor)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9, SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA, SlotBB, SlotBC, SlotBD, SlotBE, SlotBF, SlotC0, SlotC1, SlotC2, SlotC3, SlotC4, SlotC5, SlotC6, SlotC7, SlotC8, SlotC9, SlotCA, SlotCB, SlotCC, SlotCD, SlotCE, SlotCF, SlotD0, SlotD1, SlotD2, SlotD3, SlotD4, SlotD5, SlotD6, SlotD7, SlotD8, SlotD9, SlotDA, SlotDB, SlotDC, SlotDD, SlotDE, SlotDF, SlotE0, SlotE1, SlotE2: GUESS(low) STANDIN; placeholder names for virtual slots this unit does not call
// currentProcess, currentCombatTarget, processLevel, kHigh, formType, kActorCharacter, IsDead, IsInCombat, a_notEssential, actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget_6b3d80, ActorValueOwner_6b3d80, ActorState_6b3d80: GUESS(low) STANDIN; views named after NG's MagicTarget, ActorValueOwner and ActorState bases
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleEntry, g_handleTable: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Refr_6b3d80, Process_6b3d80, RefrHandleManager_6b3d80, RefrHandleManager_6b3d80::GetSmartPointer, value_type, IsHandleValid_6b3d80, IncRefCount, DecRefCount, handleRefObject, handle1F0, Function2f4120, Function2ebce0, Function7231e0, Function6e9700, Function6ff550, Function7c3eb0, Function691aa0, Function6b3d80, kIndexMask, kAgeMask, kInUseBit, kIndexShift, unk00, unk08, unk0C, unk100, unk108, unk1B, unk30, unkD0, a_ref, a_handle, a_out, a_other, a_flag, a_flag2, a_actor, a_target, a_object, a_value, handle, target, actor, entry, index, age: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor_6b3d80;
class Refr_6b3d80;

class Process_6b3d80
{
public:
    enum : std::uint8_t
    {
        kHigh = 0
    };

    bool  Function7231e0();                                                             // callee at 0x7231e0
    BSPointerHandle<Refr_6b3d80>* Function6e9700(BSPointerHandle<Refr_6b3d80>* a_out);  // callee at 0x6e9700
    void* Function6ff550(Actor_6b3d80* a_actor, Actor_6b3d80* a_target);               // callee at 0x6ff550

    std::uint8_t unk00[0x137];  // 000
    std::uint8_t processLevel;  // 137
};
static_assert(offsetof(Process_6b3d80, processLevel) == 0x137, "Process_6b3d80::processLevel offset");

// The first part of the actor: the reference with the virtual table.
class Refr_6b3d80
{
public:
    virtual ~Refr_6b3d80();                                                                              // 00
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
    virtual bool IsDead(bool a_notEssential) const;                                                      // 99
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
    virtual bool IsInCombat() const;                                                                     // E3
    enum : std::uint8_t
    {
        kActorCharacter = 0x3E
    };

    // The handle count lives in the handle part of the reference.
    void IncRefCount() { handleRefObject.IncRefCount(); }
    void DecRefCount() { handleRefObject.DecRefCount(); }

    float Function2f4120(Refr_6b3d80* a_other, bool a_flag, bool a_flag2);  // callee at 0x2f4120
    void* Function2ebce0();                                                 // callee at 0x2ebce0

    std::uint8_t      unk08[0x12];      // 08
    std::uint8_t      formType;         // 1A
    std::uint8_t      unk1B[0x5];       // 1B
    BSHandleRefObject handleRefObject;  // 20
    std::uint8_t      unk30[0x70];      // 30
};
static_assert(offsetof(Refr_6b3d80, formType) == 0x1A, "Refr_6b3d80::formType offset");
static_assert(offsetof(Refr_6b3d80, handleRefObject) == 0x20, "Refr_6b3d80::handleRefObject offset");
static_assert(sizeof(Refr_6b3d80) == 0xA0, "Refr_6b3d80 size");

class MagicTarget_6b3d80
{
public:
    virtual ~MagicTarget_6b3d80();  // 00

    std::uint8_t unk08[0x10];  // 08
};

class ActorValueOwner_6b3d80
{
public:
    virtual ~ActorValueOwner_6b3d80();  // 00
};

class ActorState_6b3d80
{
public:
    virtual ~ActorState_6b3d80();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};

class Actor_6b3d80 : public Refr_6b3d80, public MagicTarget_6b3d80, public ActorValueOwner_6b3d80, public ActorState_6b3d80
{
public:
    std::uint8_t                 unkD0[0x28];          // D0
    Process_6b3d80*              currentProcess;       // F8
    std::uint8_t                 unk100[0x4];          // 100
    BSPointerHandle<Refr_6b3d80> currentCombatTarget;  // 104
    std::uint8_t                 unk108[0xE8];         // 108
    std::uint32_t                handle1F0;            // 1F0
};
static_assert(offsetof(Actor_6b3d80, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor_6b3d80, currentCombatTarget) == 0x104, "currentCombatTarget offset");
static_assert(offsetof(Actor_6b3d80, handle1F0) == 0x1F0, "handle1F0 offset");

// Looks references up by handle.
class RefrHandleManager_6b3d80
{
public:
    using value_type = Refr_6b3d80;

    static bool GetSmartPointer(const BSPointerHandle<Refr_6b3d80>& a_handle, NiPointer<Refr_6b3d80>& a_out);  // callee at 0x17ed00
};

void Function7c3eb0(void* a_object, std::uint32_t a_value);  // callee at 0x7c3eb0

// Tells whether a handle still names the reference it was made for, without taking a reference.
inline bool IsHandleValid_6b3d80(std::uint32_t a_handle)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t index = a_handle & kIndexMask;
    const std::uint32_t age = a_handle & kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    return ((entry.flags >> kInUseBit) & 1) && (entry.flags & kAgeMask) == age &&
           (static_cast<std::uint32_t>(entry.ptr->refCount) >> kIndexShift) == index;
}

class Character_6b3d80 : public Actor_6b3d80
{
public:
    float Function6b3d80(Refr_6b3d80* a_ref);  // compared: 0x6b3d80

    bool Function691aa0();  // callee at 0x691aa0
};
