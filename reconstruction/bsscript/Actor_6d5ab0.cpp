// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6d5ab0 Actor::ApplyAttackSpells
// Adapted bodies: none in this file; the header names the merged unit whose rounding helper it uses
#include "Actor_6d5ab0.h"

// Casts what a weapon adds to a hit on the target: a perk's hit spell, the weapon's enchantment when the actor can pay for it, and its poison.
void Actor::ApplyAttackSpells(InventoryEntryData* a_entry, bool a_fromLeftHand, Actor* a_victim)
{
    if (!a_entry) {
        return;
    }

    TESBoundObject* weapon = a_entry->object;
    if (!Function6cba10() && a_victim) {
        SpellItem* hitSpell = nullptr;
        HandleEntryPoint38cff0(kApplyCombatHitSpell, this, weapon, a_victim, &hitSpell);
        if (hitSpell) {
            a_victim->sub_140632180(hitSpell, this, weapon);
        }
    }

    if (EnchantmentItem* enchantment = a_entry->GetEnchantment()) {
        const MagicSystem::CastingSource source = a_fromLeftHand ? MagicSystem::CastingSource::kLeftHand : MagicSystem::CastingSource::kRightHand;
        const ActorValue costValue = enchantment->GetCostActorValue(source);
        if (costValue != ActorValue::kNone && GetActorValue(costValue) < FloorOf(enchantment->CalculateCost(this))) {
            if (this == g_actor31df300) {
                g_player3230778->Function755640(a_fromLeftHand);
            }
        } else {
            GetMagicCaster(source)->Function5cab50(enchantment, a_victim, weapon, false);
        }
    }

    if (AlchemyItem* poison = a_entry->GetExtraPtr()) {
        GetMagicCaster(MagicSystem::CastingSource::kInstant)->Function5cab50(poison, a_victim, weapon, false);
        a_entry->DecrementPoisonCount();
    }
}
