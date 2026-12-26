// Source exposure: mixed (community headers; sibling sources; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing; only its outline follows the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/bounditemeffect.cpp:2512
// ActiveEffect, BoundItemEffect, BoundItemEffect::spells, BoundItemEffect::unkB0, BoundItemEffect::unkB1, BoundItemEffect::unkB2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BGSEquipSlot, SpellItem, CastingSource::kLeftHand, CastingSource::kRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members are left out
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit skyrim_shared/world/BGSDefaultObjectManager.h labels them
// a_actor, a_slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoundItemEffect::Function5c3d60, BoundItemEffect::Function5c3eb0, ActorEquipManager::Function6dc610, BGSDefaultObjectManager::Function38fa50: GUESS(low); neutral names for callees; the merged skyrim/magic/ValueModifierEffect_5c3eb0.h has Function5c3eb0 in another class and notes that its members are those of this one
// g_equipMgr31a42f8, a_weapon, a_spells, weapon, process, slot, handle: GUESS(low)
// BSPointerHandle: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
#pragma once

#include "../../bscore/BSTArray_301750.h"
#include "ActiveEffect_5c3d60.h"

class SpellItem;

// Partial view of an equip slot: the members are left out.
class BGSEquipSlot : public TESForm
{
};

class BGSDefaultObjectManager : public TESForm
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
    static TESForm*      Function38fa50();     // callee at 0x38fa50, a plain form as in the merged BGSDefaultObjectManager.h; guess: the slot for either hand
};

class ActorEquipManager
{
public:
    // guess: equips the bound weapon in the slot and fills the list with the spells it displaced
    void Function6dc610(Actor* a_actor, TESObjectWEAP* a_weapon, BSTArray<SpellItem*>& a_spells, BGSEquipSlot* a_slot);  // callee at 0x6dc610
};

extern ActorEquipManager* g_equipMgr31a42f8;  // data at 0x31a42f8

class BoundItemEffect : public ActiveEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    void Function5c3d60(Actor* a_actor);  // compared: 0x5c3d60
    void Function5c3eb0(Actor* a_actor);  // callee at 0x5c3eb0

    BSTArray<SpellItem*> spells;  // 98
    bool                 unkB0;   // B0
    bool                 unkB1;   // B1
    bool                 unkB2;   // B2
};
static_assert(sizeof(BoundItemEffect) == 0xB8, "bound item effect size");
