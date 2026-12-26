// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64d0e0 EnhanceWeaponEffect::Finish
// Adapted bodies: EnhanceWeaponEffect::Finish and RemoveEnchantmentFromWeapons, from the Fallout 4 bodies cited below; GetEquippedWeaponEntry, from the merged unit skyrim_shared/actors/Actor_6ca170.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:1087
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:1111
#include "EnhanceWeaponEffect_64d0e0.h"

namespace
{
    // The inventory entry of the weapon in one of the actor's hands, if any.
    inline InventoryEntryData* GetEquippedWeaponEntry(const Actor* a_actor, bool a_leftHand)
    {
        return a_actor && a_actor->GetCurrentProcess() ? a_actor->GetCurrentProcess()->GetCurrentlyEquippedWeapon(a_leftHand) : nullptr;
    }

    // Takes the enchantment off each weapon in the target's hands that still carries it.
    inline void RemoveEnchantmentFromWeapons(MagicTarget* a_target, EnchantmentItem* a_enchant)
    {
        if (a_target && a_enchant) {
            Actor* const              actor = a_target->GetOwnerActor();
            InventoryEntryData* const leftWeapon = GetEquippedWeaponEntry(actor, true);
            InventoryEntryData* const rightWeapon = GetEquippedWeaponEntry(actor, false);
            if (leftWeapon && actor->GetEquippedWeaponEnchantment(true) == a_enchant) {
                leftWeapon->Function22a220(nullptr, true);
                actor->Function6d6d40(static_cast<std::int32_t>(MagicSystem::CastingSource::kLeftHand), nullptr);
            }
            if (rightWeapon && actor->GetEquippedWeaponEnchantment(false) == a_enchant) {
                rightWeapon->Function22a220(nullptr, true);
                actor->Function6d6d40(static_cast<std::int32_t>(MagicSystem::CastingSource::kRightHand), nullptr);
            }
        }
    }
}

// Stops listening to the target's inventory, takes the added enchantment off its weapons and ends the value change.
void EnhanceWeaponEffect::Finish()
{
    Actor* const     actor = target ? target->GetOwnerActor() : nullptr;
    AIProcess* const process = actor ? actor->GetCurrentProcess() : nullptr;
    if (process) {
        process->Function728540(this);
    }

    EnchantmentItem* enchantment = nullptr;
    if (GetBaseObject()->data.associatedForm && GetBaseObject()->data.associatedForm->formType == FormType::Enchantment) {
        enchantment = static_cast<EnchantmentItem*>(GetBaseObject()->data.associatedForm);
    }

    RemoveEnchantmentFromWeapons(target, enchantment);
    ValueModifierEffect::Finish();
}
