// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations after the cited sibling and community headers; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_3_f4.cpp:7 (the declaration of MagicUtilities::CanBeReanimated)
// MagicUtilities, MagicUtilities::CanBeReanimated, a_actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESForm, TESObjectREFR, ExtraDataList, ExtraDataList::GetAshPileRef, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// ACTOR_LIFE_STATE, kEssentialDown, lifeState, actorState1, Actor::IsLimbGone, Actor::IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ActorState::ActorState1 there
// Unk001 to Unk098, TESForm::unk08, TESObjectREFR::unk30, Actor::unk78, ActorState1::unk00, ActorState1::unk25, kHeadLimb: GUESS(low)
// ExtraDataList::TestFlags172810, kNoReanimateFlag: GUESS(low)
// ObjectRefHandlePtr: GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The extra data of a reference. No member is read here.
class ExtraDataList
{
public:
    // The ash pile the owner left behind; an empty handle when there is none.
    ObjectRefHandle GetAshPileRef() const;  // callee at 0x1672a0

    // True when the flags record has one of the bits set.
    bool TestFlags172810(std::uint32_t a_mask) const;  // callee at 0x172810
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kEssentialDown = 7
};

struct ActorState1
{
    std::uint32_t    unk00 : 21;     // 00:00
    ACTOR_LIFE_STATE lifeState : 4;  // 00:21
    std::uint32_t    unk25 : 7;      // 00:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk001(); virtual void Unk002(); virtual void Unk003(); virtual void Unk004();
    virtual void Unk005(); virtual void Unk006(); virtual void Unk007(); virtual void Unk008();
    virtual void Unk009(); virtual void Unk00A(); virtual void Unk00B(); virtual void Unk00C();
    virtual void Unk00D(); virtual void Unk00E(); virtual void Unk00F(); virtual void Unk010();
    virtual void Unk011(); virtual void Unk012(); virtual void Unk013(); virtual void Unk014();
    virtual void Unk015(); virtual void Unk016(); virtual void Unk017(); virtual void Unk018();
    virtual void Unk019(); virtual void Unk01A(); virtual void Unk01B(); virtual void Unk01C();
    virtual void Unk01D(); virtual void Unk01E(); virtual void Unk01F(); virtual void Unk020();
    virtual void Unk021(); virtual void Unk022(); virtual void Unk023(); virtual void Unk024();
    virtual void Unk025(); virtual void Unk026(); virtual void Unk027(); virtual void Unk028();
    virtual void Unk029(); virtual void Unk02A(); virtual void Unk02B(); virtual void Unk02C();
    virtual void Unk02D(); virtual void Unk02E(); virtual void Unk02F(); virtual void Unk030();
    virtual void Unk031(); virtual void Unk032(); virtual void Unk033(); virtual void Unk034();
    virtual void Unk035(); virtual void Unk036(); virtual void Unk037(); virtual void Unk038();
    virtual void Unk039(); virtual void Unk03A(); virtual void Unk03B(); virtual void Unk03C();
    virtual void Unk03D(); virtual void Unk03E(); virtual void Unk03F(); virtual void Unk040();
    virtual void Unk041(); virtual void Unk042(); virtual void Unk043(); virtual void Unk044();
    virtual void Unk045(); virtual void Unk046(); virtual void Unk047(); virtual void Unk048();
    virtual void Unk049(); virtual void Unk04A(); virtual void Unk04B(); virtual void Unk04C();
    virtual void Unk04D(); virtual void Unk04E(); virtual void Unk04F(); virtual void Unk050();
    virtual void Unk051(); virtual void Unk052(); virtual void Unk053(); virtual void Unk054();
    virtual void Unk055(); virtual void Unk056(); virtual void Unk057(); virtual void Unk058();
    virtual void Unk059(); virtual void Unk05A(); virtual void Unk05B(); virtual void Unk05C();
    virtual void Unk05D(); virtual void Unk05E(); virtual void Unk05F(); virtual void Unk060();
    virtual void Unk061(); virtual void Unk062(); virtual void Unk063(); virtual void Unk064();
    virtual void Unk065(); virtual void Unk066(); virtual void Unk067(); virtual void Unk068();
    virtual void Unk069(); virtual void Unk06A(); virtual void Unk06B(); virtual void Unk06C();
    virtual void Unk06D(); virtual void Unk06E(); virtual void Unk06F(); virtual void Unk070();
    virtual void Unk071(); virtual void Unk072(); virtual void Unk073(); virtual void Unk074();
    virtual void Unk075(); virtual void Unk076(); virtual void Unk077(); virtual void Unk078();
    virtual void Unk079(); virtual void Unk07A(); virtual void Unk07B(); virtual void Unk07C();
    virtual void Unk07D(); virtual void Unk07E(); virtual void Unk07F(); virtual void Unk080();
    virtual void Unk081(); virtual void Unk082(); virtual void Unk083(); virtual void Unk084();
    virtual void Unk085(); virtual void Unk086(); virtual void Unk087(); virtual void Unk088();
    virtual void Unk089(); virtual void Unk08A(); virtual void Unk08B(); virtual void Unk08C();
    virtual void Unk08D(); virtual void Unk08E(); virtual void Unk08F(); virtual void Unk090();
    virtual void Unk091(); virtual void Unk092(); virtual void Unk093(); virtual void Unk094();
    virtual void Unk095(); virtual void Unk096(); virtual void Unk097(); virtual void Unk098();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    bool IsLimbGone(std::uint32_t a_limb);  // callee at 0x2ef760

    std::uint8_t unk78[0x50];  // 78
    ActorState1  actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

class MagicUtilities
{
public:
    // Whether magic can raise the actor from the dead.
    static bool CanBeReanimated(Actor& a_actor);  // compared: 0x5d5800
};
