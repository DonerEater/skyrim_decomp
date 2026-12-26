// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EnhanceWeaponEffect::Finish and RemoveEnchantmentFromWeapons, from the Fallout 4 bodies cited below; GetEquippedWeaponEntry, from the merged unit skyrim_shared/actors/Actor_6ca170.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:1087
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:1111
// EnhanceWeaponEffect, EnhanceWeaponEffect::Finish, EnhanceWeaponEffect::secondaryActorValue, DualValueModifierEffect, DualValueModifierEffect::secondaryAVWeight, ValueModifierEffect, ValueModifierEffect::Finish, ValueModifierEffect::actorValue, ValueModifierEffect::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// EnchantmentItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActiveEffect::GetBaseObject is declared as in the merged unit skyrim/magic/ActiveEffect_5bb090.h
// GetEquippedWeaponEntry, a_leftHand: GUESS(low); as the member of the merged unit skyrim_shared/actors/Actor_6ca170.h
// RemoveEnchantmentFromWeapons: GUESS(low); the step the cited sibling calls ForEachEquippedWeapon, a loop over the weapons there, the two hands here
// a_target, a_actor, a_enchant, unk9C: GUESS(low)
#pragma once

#include <cstdint>

#include "ActiveEffect_5c3d60.h"
#include "../../skyrim_shared/inventory/InventoryChanges_2e6870.h"

class EnchantmentItem : public MagicItem
{
};

class ValueModifierEffect : public ActiveEffect
{
public:
    void Finish() override;  // 15, callee at 0x5e7570

    std::int32_t actorValue;  // 90
    float        value;       // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    float         secondaryAVWeight;  // 98
    std::uint32_t unk9C;              // 9C
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");

class EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    void Finish() override;  // 15, compared: 0x64d0e0

    std::int32_t secondaryActorValue;  // A8
};
static_assert(sizeof(EnhanceWeaponEffect) == 0xB0, "EnhanceWeaponEffect size");
