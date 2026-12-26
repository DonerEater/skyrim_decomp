// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_7_f4.cpp:137
// 0x86b020 CombatUtilities::CalculateItemDPS
// Adapted bodies: CombatUtilities::CalculateItemDPS and the constructors of its functor classes, from the cited sibling body (CC0-1.0)
#include "CombatUtilities_86b020.h"

// Estimates the damage per second that an actor does with an item: a weapon, a spell, a scroll, a staff or a shout. No item stands for bare hands.
float CombatUtilities::CalculateItemDPS(Actor* apAttacker, TESForm* apItem, TESForm* apSecondaryItem)
{
    float fDPS = 0.0F;
    if (!apItem) {
        return Function41ec50(apAttacker, nullptr, nullptr);
    }

    MagicItem* pMagicItem = nullptr;
    switch (apItem->formType) {
    case FormType::Enchantment:
    case FormType::Spell:
    case FormType::Scroll:
        pMagicItem = static_cast<MagicItem*>(apItem);
        break;
    case FormType::Weapon: {
        TESObjectWEAP* pWeapon = static_cast<TESObjectWEAP*>(apItem);
        if (!apSecondaryItem && (pWeapon->animationType == WEAPON_TYPE::kBow || pWeapon->animationType == WEAPON_TYPE::kCrossbow)) {
            apSecondaryItem = apAttacker->GetCurrentAmmo();
        }
        if (pWeapon->animationType == WEAPON_TYPE::kStaff) {
            pMagicItem = pWeapon->formEnchanting;
        } else {
            TESAmmo* pAmmo = apSecondaryItem && apSecondaryItem->formType == FormType::Ammo ? static_cast<TESAmmo*>(apSecondaryItem) : nullptr;
            return Function41ec50(apAttacker, pWeapon, pAmmo);
        }
        break;
    }
    case FormType::Shout: {
        TESShout* pShout = static_cast<TESShout*>(apItem);
        pMagicItem = pShout->variations[pShout->Function387e20()].spell;
        break;
    }
    }

    if (pMagicItem) {
        HealthDamageFunctor functor(apAttacker);
        pMagicItem->Traverse(functor);
        if (functor.result.damage > 0.0F) {
            fDPS = functor.result.damage;
            if (pMagicItem->GetCastingType() == CastingType::kFireAndForget) {
                fDPS /= pMagicItem->GetChargeTime() + 1.0F;
            }
        }
        return fDPS;
    }
    return 0.0F;
}
