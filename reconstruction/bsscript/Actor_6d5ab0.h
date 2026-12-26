// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except FloorOf, whose body follows the merged bscore/BSTableCurve_1007700.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, MagicCaster, TESBoundObject, EnchantmentItem, SpellItem, AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kApplyCombatHitSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::GetCostActorValue, MagicItem::CalculateCost: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster::Function5cab50, HandleEntryPoint38cff0: GUESS(low)
// a_entry, a_fromLeftHand, a_victim, a_object, a_weaponForm, a_hand, a_unk, a_perkUser, a_value, a_entryPoint, a_perkOwner, a_outSpell: GUESS(low)
// FloorOf: GUESS(low); name and body as in the merged bscore/BSTableCurve_1007700.h
// MagicSystem, ActorValue, TESObjectREFR, ActorValueOwner, Actor, PlayerCharacter: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// Partial view: the bases after the first one, the slots and the members are left out.
class MagicItem : public TESBoundObject
{
public:
    ActorValue GetCostActorValue(MagicSystem::CastingSource a_hand);  // callee at 0x5d51c0
    float CalculateCost(Actor* a_perkUser);                            // callee at 0x151780
};

// Partial view: the members are left out.
class EnchantmentItem : public MagicItem {};

// Partial view: the bases after the magic item (equip type, display object, description) and the members are left out.
class SpellItem : public MagicItem {};

// Partial view: the bases after the magic item (model, icons, weight, equip type, destruction and pickup sounds) and the members are left out.
class AlchemyItem : public MagicItem {};

// No data members: partial view.
class MagicCaster
{
public:
    void Function5cab50(MagicItem* a_object, TESObjectREFR* a_victim, TESBoundObject* a_weaponForm, bool a_unk);  // callee at 0x5cab50
};

// The perk entry point that adds a spell to a hit.
constexpr std::uint32_t kApplyCombatHitSpell = 51;

// Rounds a value down to a whole number.
inline float FloorOf(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole < 0.0f ? whole - 1.0f : whole;
}

void HandleEntryPoint38cff0(std::uint32_t a_entryPoint, Actor* a_perkOwner, TESBoundObject* a_object, Actor* a_victim, SpellItem** a_outSpell);  // callee at 0x38cff0
