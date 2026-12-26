// Source exposure: mixed (community declarations via skyrim_shared/forms/TESForm.h and skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; names from sibling symbol files (the 2013 linker map of this game, tesv-2013-map, and the Fallout 4 program database, fo4-pdb); sibling bodies through gamebryo/nimain/NiPoint3_f23b90.h and bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, formFlags, NiPoint3, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, BSPointerHandleSmartPointer, BSFixedString, HasValue, AutoMemContext: declared and labelled in the included shared headers
// TESObjectREFR, Actor, PlayerCharacter, TESObjectWEAP, TESPackage, TESObjectCELL, TESFaction, ProcessLists, DoorTeleportData, OBJ_REFR::objectReference, Actor::boolBits, Actor::currentProcess, ActorState::ActorState1, ActorState::actorState1, ActorState1::lifeState, ActorState1::meleeAttackState, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, TESObjectCELL::cellFlags, DoorTeleportData::linkedDoor, TESObjectREFR::IsDead, Actor::IsInCombat, PlayerCharacter::ClearAllCrimeGold, WEAPON_TYPE, WEAPON_TYPE::kHandToHandMelee, WEAPON_TYPE::kTwoHandAxe, WEAPON_TYPE::kBow, WEAPON_TYPE::kCrossbow, a_notEssential, a_faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the classes here are partial local views, the reference data and the actor state flattened into them, the weapon types held in the weapon class
// PackageTarget, PackageTarget::GetTargObject, ProcessLists::StopCombatAndAlarmOnActor: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWeapon_6ca140: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is that of the pinned image
// CheckforNewPackage: SYMBOLS(tesv-2013-map); an AIProcess member there; which function it is, is a guess
// IsEscortingPlayer: SYMBOLS(fo4-pdb); an Actor member there; which function it is, is a guess
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PlayerCharacter_749bd0, Actor_749bd0, TESObjectREFR_749bd0, TESObjectWEAP_749bd0, TESPackage_749bd0, TESObjectCELL_749bd0, TESFaction_749bd0, ProcessLists_749bd0, DoorTeleportData_749bd0, PackageTarget_749bd0, ActorProcess_749bd0, ActionEvent_749bd0, WeaponEvent_749bd0, WeaponEventSource_749bd0, Manager817110_749bd0, JailTeleport_749bd0, kNone: GUESS(low) STANDIN
// Function755200, Function749bd0, Function75aa50, Function7756b0, Function756950, Function756d20, Function817110, Function687080, Function67f680, Function69ff80, Function6eb4e0, Function6f5180, Function721f50, Function3b4b40, Function781620, GetPosition_191880, GetRotation_191890, GetWorldSpace_191a00, GetCell_1918a0, GetWeaponEventSource_76f420, Reset_772a10, SendEvent, EndAlarm, IsMelee, IsRanged, IsDisabled, IsBoolBit31Set, RefPtr17ed00_749bd0: GUESS(low)
// weaponType, target, jailMarker, jailTeleport, jailFaction, lastAction, worldSpace, cell, position, rotation, pending, enabled, active, weapon, unk*, kAction2d, kAction31, kAction33, kAction3b, kAction45, kAction46, kAction47, g_player3230778, g_processLists219e570, g_playerHandle3230774, g_manager32543f0: GUESS(low)
// a_action, a_event, a_actor, a_flag, a_flag2, a_force, a_leftHand, a_hasValue, a_arg, a_arg1, a_arg3, a_arg4, a_value, a_team, a_eventType, a_extra, a_door, a_packageDoor, a_state, a_handle, a_player, a_object, Slot100, Slot101, Slot102, Slot103, Slot104, Slot105, Slot106, Slot107, Slot108, Slot109, Slot10A, Slot10B, Slot10C, Slot10D, Slot10E, Slot10F, Slot110, Slot111, Slot112, Slot113, Slot114, Slot115, Slot116, Slot117, Slot118, Slot119, Slot11A, Slot11B, Slot11C, Slot11D, Slot11E, Slot11F, Slot120, Slot121, Slot122, Slot123, Slot124, Slot125, Slot126, Slot127, Slot128, Slot129, Slot12A, Slot12B, Slot12C, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9, SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA, SlotBB, SlotBC, SlotBD, SlotBE, SlotBF, SlotC0, SlotC1, SlotC2, SlotC3, SlotC4, SlotC5, SlotC6, SlotC7, SlotC8, SlotC9, SlotCA, SlotCB, SlotCC, SlotCD, SlotCE, SlotCF, SlotD0, SlotD1, SlotD2, SlotD3, SlotD4, SlotD5, SlotD6, SlotD7, SlotD8, SlotD9, SlotDA, SlotDB, SlotDC, SlotDD, SlotDE, SlotDF, SlotE0, SlotE1, SlotE2, SlotE4, SlotE5, SlotE6, SlotE7, SlotE8, SlotE9, SlotEA, SlotEB, SlotEC, SlotED, SlotEE, SlotEF, SlotF0, SlotF1, SlotF2, SlotF3, SlotF4, SlotF5, SlotF6, SlotF7, SlotF8, SlotF9, SlotFA, SlotFB, SlotFC, SlotFD, SlotFE, SlotFF: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor_749bd0;
class TESObjectREFR_749bd0;
class PlayerCharacter_749bd0;

class TESObjectWEAP_749bd0 : public TESForm
{
public:
    enum WEAPON_TYPE : std::int8_t
    {
        kNone = -1,
        kHandToHandMelee = 0,
        kTwoHandAxe = 6,
        kBow = 7,
        kCrossbow = 9
    };

    // Hand to hand and the one- and two-handed melee kinds; the no-weapon value (kNone) counts as melee too.
    bool IsMelee() const
    {
        const std::int32_t type = weaponType;
        return type >= kNone && type <= kTwoHandAxe;
    }
    // Bow, staff and crossbow.
    bool IsRanged() const
    {
        return static_cast<std::uint8_t>(weaponType) >= kBow && static_cast<std::uint8_t>(weaponType) <= kCrossbow;
    }

    std::uint8_t unk20[0x17D];  // 020
    WEAPON_TYPE  weaponType;    // 19D
};
static_assert(offsetof(TESObjectWEAP_749bd0, weaponType) == 0x19D, "TESObjectWEAP_749bd0::weaponType offset");

struct ActionEvent_749bd0
{
    std::uint8_t  unk00[0x10];  // 00
    void*         unk10;        // 10
    std::uint8_t  unk18[0x18];  // 18
    BSFixedString unk30;        // 30
};
static_assert(offsetof(ActionEvent_749bd0, unk30) == 0x30, "ActionEvent_749bd0::unk30 offset");

struct WeaponEvent_749bd0
{
    TESObjectWEAP_749bd0* weapon;  // 00
};

class WeaponEventSource_749bd0
{
public:
    void SendEvent(const WeaponEvent_749bd0* a_event);  // callee at 0x76d1d0
};

WeaponEventSource_749bd0* GetWeaponEventSource_76f420();  // callee at 0x76f420

class Manager817110_749bd0
{
public:
    void Function817110(Actor_749bd0* a_actor, bool a_flag, std::int32_t a_team, std::int32_t a_eventType, bool a_flag2,
                        void* a_extra);  // callee at 0x817110
};

class PackageTarget_749bd0
{
public:
    TESBoundObject* GetTargObject() const;  // callee at 0x4a5b20
};

class TESPackage_749bd0 : public TESForm
{
public:
    std::uint32_t         packFlags;    // 20
    std::uint8_t          packType;     // 24
    std::uint8_t          unk25[0x1B];  // 25
    PackageTarget_749bd0* target;       // 40
};
static_assert(offsetof(TESPackage_749bd0, target) == 0x40, "TESPackage_749bd0::target offset");

class ActorProcess_749bd0
{
public:
    bool               Function6eb4e0() const;                                  // callee at 0x6eb4e0
    bool               Function6f5180() const;                                  // callee at 0x6f5180
    TESPackage_749bd0* Function721f50() const;                                  // callee at 0x721f50
    bool               CheckforNewPackage(Actor_749bd0* a_actor, bool a_flag);  // callee at 0x6e8240
    void               EndAlarm(bool a_force);                                  // callee at 0x6eb4f0

    std::uint8_t                          unk00[0x30];  // 00
    BSPointerHandle<TESObjectREFR_749bd0> unk30;        // 30
};

// The pending move of the player to a jail; the layout matches State_772a10 of the merged unit
// unmapped/support/FreeFunction_772a10.h, which Reset_772a10 resets. That type is not used here: its points are a
// separate vector type, while the door position is copied here whole as an NiPoint3.
struct JailTeleport_749bd0
{
    void*         worldSpace;  // 00
    void*         cell;        // 08
    NiPoint3      position;    // 10
    NiPoint3      rotation;    // 1C
    void*         unk28;       // 28
    void*         unk30;       // 30
    std::uint32_t unk38;       // 38
    std::uint32_t unk3C;       // 3C
    bool          pending;     // 40
    bool          enabled;     // 41
    bool          active;      // 42
};
static_assert(offsetof(JailTeleport_749bd0, pending) == 0x40, "JailTeleport_749bd0::pending offset");

void Reset_772a10(JailTeleport_749bd0& a_state);  // callee at 0x772a10

class TESObjectCELL_749bd0 : public TESForm
{
public:
    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL_749bd0, cellFlags) == 0x40, "TESObjectCELL_749bd0::cellFlags offset");

struct DoorTeleportData_749bd0
{
    const NiPoint3& GetPosition_191880() const;  // callee at 0x191880
    const NiPoint3& GetRotation_191890() const;  // callee at 0x191890

    BSPointerHandle<TESObjectREFR_749bd0> linkedDoor;  // 00
};

void* GetWorldSpace_191a00(const BSPointerHandle<TESObjectREFR_749bd0>& a_handle);            // callee at 0x191a00
TESObjectCELL_749bd0* GetCell_1918a0(const BSPointerHandle<TESObjectREFR_749bd0>& a_handle);  // callee at 0x1918a0

class TESFaction_749bd0 : public TESForm
{
public:
    void Function3b4b40(bool a_arg);  // callee at 0x3b4b40

    std::uint8_t          unk20[0x40];  // 20
    TESObjectREFR_749bd0* jailMarker;   // 60
};
static_assert(offsetof(TESFaction_749bd0, jailMarker) == 0x60, "TESFaction_749bd0::jailMarker offset");

class ProcessLists_749bd0
{
public:
    void StopCombatAndAlarmOnActor(Actor_749bd0* a_actor, bool a_flag);                                // callee at 0x780fd0
    void Function781620(TESObjectREFR_749bd0* a_door, TESObjectREFR_749bd0* a_packageDoor, bool a_flag);  // callee at 0x781620
};

class TESObjectREFR_749bd0 : public TESForm, public BSHandleRefObject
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
    virtual bool IsDead(bool a_notEssential) const;  // 99

    DoorTeleportData_749bd0* GetTeleportData();  // callee at 0x301090

    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
    std::uint8_t    unk48[0x48];      // 48
};
static_assert(offsetof(TESObjectREFR_749bd0, objectReference) == 0x40, "TESObjectREFR_749bd0::objectReference offset");

class Actor_749bd0 : public TESObjectREFR_749bd0
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 21;
        std::uint32_t lifeState : 4;
        std::uint32_t unk25 : 3;
        std::uint32_t meleeAttackState : 4;
    };

    void               Function687080(bool a_arg);                        // callee at 0x687080
    TESPackage_749bd0* Function67f680();                                  // callee at 0x67f680
    bool               Function69ff80(PlayerCharacter_749bd0* a_player);  // callee at 0x69ff80
    bool               IsEscortingPlayer();                               // callee at 0x6a00c0

    // guess: the reference is disabled.
    bool IsDisabled() const { return (formFlags >> 11) & 1; }
    // guess: the actor is being deleted or disabled.
    bool IsBoolBit31Set() const { return (boolBits >> 31) & 1; }

    std::uint8_t         unk90[0x38];     // 090
    ActorState1          actorState1;     // 0C8
    std::uint8_t         unkCC[0x1C];     // 0CC
    std::uint32_t        boolBits;        // 0E8
    std::uint8_t         unkEC[0xC];      // 0EC
    ActorProcess_749bd0* currentProcess;  // 0F8
    std::uint8_t         unk100[0xF0];    // 100
};
static_assert(offsetof(Actor_749bd0, actorState1) == 0xC8, "Actor_749bd0::actorState1 offset");
static_assert(offsetof(Actor_749bd0, currentProcess) == 0xF8, "Actor_749bd0::currentProcess offset");

class PlayerCharacter_749bd0 : public Actor_749bd0
{
public:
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
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual void Slot10C();  // 10C
    virtual void Slot10D();  // 10D
    virtual void Slot10E();  // 10E
    virtual void Slot10F();  // 10F
    virtual void Slot110();  // 110
    virtual void Slot111();  // 111
    virtual void Slot112();  // 112
    virtual void Slot113();  // 113
    virtual void Slot114();  // 114
    virtual void Slot115();  // 115
    virtual void Slot116();  // 116
    virtual void Slot117();  // 117
    virtual void Slot118();  // 118
    virtual void Slot119();  // 119
    virtual void Slot11A();  // 11A
    virtual void Slot11B();  // 11B
    virtual void Slot11C();  // 11C
    virtual void Slot11D();  // 11D
    virtual void Slot11E();  // 11E
    virtual void Slot11F();  // 11F
    virtual void Slot120();  // 120
    virtual void Slot121();  // 121
    virtual void Slot122();  // 122
    virtual void Slot123();  // 123
    virtual void Slot124();  // 124
    virtual void Slot125();  // 125
    virtual void Slot126();  // 126
    virtual void Slot127();  // 127
    virtual void Slot128();  // 128
    virtual void Slot129();  // 129
    virtual void Slot12A();  // 12A
    virtual void Slot12B();  // 12B
    virtual void Slot12C();  // 12C
    virtual void ClearAllCrimeGold(TESFaction_749bd0* a_faction);  // 12D

    // Takes the action and its event: a member of the player, the fields it writes lie past the actor.
    void Function755200(std::int32_t a_action, ActionEvent_749bd0* a_event);
    bool Function749bd0(Actor_749bd0* a_actor);
    void Function75aa50(bool a_flag);

    TESObjectWEAP_749bd0* GetWeapon_6ca140(bool a_leftHand);                                // callee at 0x6ca140
    void Function7756b0(std::int32_t a_arg1, bool a_hasValue, void* a_arg3, bool a_arg4);  // callee at 0x7756b0
    void Function756950(float a_value);                                                   // callee at 0x756950
    void Function756d20(std::int32_t a_action, TESObjectREFR_749bd0* a_object);           // callee at 0x756d20

    std::uint8_t        unk1F0[0x460];  // 1F0
    JailTeleport_749bd0 jailTeleport;   // 650
    std::uint8_t        unk698[0x90];   // 698
    TESFaction_749bd0*  jailFaction;    // 728
    std::uint32_t       unk730;         // 730
    std::uint8_t        unk734[0x3CC];  // 734
    std::int32_t        lastAction;     // B00
    std::uint8_t        unkB04[0xE8];   // B04
    std::uint8_t        unkBEC;         // BEC
};
static_assert(offsetof(PlayerCharacter_749bd0, jailTeleport) == 0x650, "PlayerCharacter_749bd0::jailTeleport offset");
static_assert(offsetof(PlayerCharacter_749bd0, jailFaction) == 0x728, "PlayerCharacter_749bd0::jailFaction offset");
static_assert(offsetof(PlayerCharacter_749bd0, lastAction) == 0xB00, "PlayerCharacter_749bd0::lastAction offset");
static_assert(offsetof(PlayerCharacter_749bd0, unkBEC) == 0xBEC, "PlayerCharacter_749bd0::unkBEC offset");

extern PlayerCharacter_749bd0* g_player3230778;
extern ProcessLists_749bd0* g_processLists219e570;
extern BSPointerHandle<TESObjectREFR_749bd0> g_playerHandle3230774;
extern Manager817110_749bd0* g_manager32543f0;

using RefPtr17ed00_749bd0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_749bd0>>;

constexpr std::int32_t kAction2d = 0x2D;
constexpr std::int32_t kAction31 = 0x31;
constexpr std::int32_t kAction33 = 0x33;
constexpr std::int32_t kAction3b = 0x3B;
constexpr std::int32_t kAction45 = 0x45;
constexpr std::int32_t kAction46 = 0x46;
constexpr std::int32_t kAction47 = 0x47;
