// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, BSHandleRefObject, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::DrawWeaponMagicHands: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0xA6 of the Actor and Character tables
// TESObjectREFR::SetObjectReference, a_draw, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x84 in RE/T/TESObjectREFR.h
// Actor::SetWantCasting, a_castingSource, a_wantCasting: GUESS(low); as in the merged header skyrim/magic/ActorMagicCaster_5bf370.h
// ActorState1, ActorState1::sitSleepState, ActorState2, ActorState2::weaponState, WEAPON_STATE, WEAPON_STATE::kSheathed, WEAPON_STATE::kWantToDraw, WEAPON_STATE::kDrawing, WEAPON_STATE::kDrawn, WEAPON_STATE::kWantToSheathe, WEAPON_STATE::kSheathing, Actor::actorState1, Actor::actorState2, Actor::GetWeaponState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorState.h, members of the Actor here instead of its ActorState base
// Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::kRefCountMask, BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::TESObjectREFR, TESObjectREFR::operator new, a_size: GUESS(low)
// TESObjectREFR::MakeTemporary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives it to TESForm, whose merged declaration lacks it
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header skyrim/ai/AIProcess_6f0a20.h
// BSPointerHandle::handle, TESObjectREFR::Slot3B to TESObjectREFR::SlotA1, Actor::SlotA2 to Actor::SlotA5: GUESS(low); virtual slots whose names are not needed here
// GraphHolder675930, GraphHolder675930::Function547c60, a_eventName, TESObjectREFR::graphHolder: GUESS(low) STANDIN; the type information places IAnimationGraphManagerHolder at 0x38
// unk00, unk08, unk18, unk30, unk39, unkA0, unkD0, kActionType1: GUESS(low)
// Function1c8530: GUESS(low); returns the default object manager, as in the merged header bsscript/Actor_6acb10.h
// kActionDraw, kActionSheath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entries 67 and 68 of the default objects in RE/B/BGSDefaultObjectManager.h
// IAnimationGraphManagerHolder, NiRefObject, NiPointer, ActorProcess, TESActionData, GetDefaultAction: from gamebryo/nianimation/IAnimationGraphManagerHolder_553560.h, gamebryo/nimain/NiPointer.h and skyrim/ai/ActorProcess_6f31a0.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/IAnimationGraphManagerHolder_553560.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/ai/ActorProcess_6f31a0.h"

// The count a game reference shares with the handle table: the low ten bits hold the references. Declared again: the merged
// headers with this base of NiRefObject bring a partial TESObjectREFR of their own or leave the release of a reference out.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    void DecRefCount();
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Adds one function to the merged declaration of the holder.
class GraphHolder675930 : public IAnimationGraphManagerHolder
{
public:
    bool Function547c60(const BSFixedString& a_eventName);  // callee at 0x547c60
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// TESObjectREFR and Actor are declared again: they are built on the TESForm of BGSDefaultObjectManager.h, which none of the
// merged headers for these two classes uses. skyrim_shared/actors/Actor_690780.h has no TESForm base either: its reference
// has a plain number for the count, and it lacks the animation graph holder and the state words.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR();  // callee at 0x2dd7d0

    static void* operator new(std::size_t a_size);

    void                           MakeTemporary();    // callee at 0x1e6260
    BSPointerHandle<TESObjectREFR> CreateRefHandle();  // callee at 0x2f60c0

    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();

    std::uint8_t      unk30[0x8];   // 30
    GraphHolder675930 graphHolder;  // 38; a base class of the reference, kept as a member here
    std::uint8_t      unk39[0x67];  // 39
};
static_assert(offsetof(TESObjectREFR, graphHolder) == 0x38, "TESObjectREFR::graphHolder offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The signed underlying type is a guess that the match does not prove; Character_675b90.h and CommonLibSSE-NG declare
// std::uint32_t.
enum WEAPON_STATE : std::int32_t
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

struct ActorState1
{
    std::uint32_t unk00 : 14;         // 0:00
    std::uint32_t sitSleepState : 4;  // 0:14
    std::uint32_t unk18 : 14;         // 0:18
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

struct ActorState2
{
    std::uint32_t unk00 : 5;        // 0:00
    std::uint32_t weaponState : 3;  // 0:05
    std::uint32_t unk08 : 24;       // 0:08
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6

    bool SetWantCasting(std::uint32_t a_castingSource, bool a_wantCasting);  // compared: 0x6aeca0

    // What the actor does with the weapon at the moment.
    WEAPON_STATE GetWeaponState() const { return static_cast<WEAPON_STATE>(actorState2.weaponState); }

    std::uint8_t  unkA0[0x28];     // A0
    ActorState1   actorState1;     // C8
    ActorState2   actorState2;     // CC
    std::uint8_t  unkD0[0x28];     // D0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

BGSDefaultObjectManager* Function1c8530();  // callee at 0x1c8530

constexpr std::uint32_t kActionType1 = 1;
constexpr std::size_t   kActionDraw = 0x43;
constexpr std::size_t   kActionSheath = 0x44;
