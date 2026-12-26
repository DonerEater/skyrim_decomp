// Source exposure: mixed (community headers; CrashLogger PDB names; solved units of this project; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64d4f0 EnhanceWeaponEffect::IsApplied
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_3_o2.cpp:817
#include "EnhanceWeaponEffect_64d4f0.h"

// Whether the caster has a drawn weapon that can still be enchanted; when it has none, gives the id of the reason.
bool EnhanceWeaponEffect::IsApplied(MagicCaster* a_caster, MagicItem*, TESBoundObject*, std::int32_t* a_reason)
{
    bool result = false;
    if (a_caster) {
        if (Actor* const actor = a_caster->GetCasterAsActor()) {
            TESObjectWEAP* const leftWeapon = actor->GetEquippedWeapon(true);
            TESObjectWEAP* const rightWeapon = actor->GetEquippedWeapon(false);
            const bool           leftBlocked = !leftWeapon || actor->GetEquippedWeaponEnchantment(true);
            const bool           rightBlocked = !rightWeapon || actor->GetEquippedWeaponEnchantment(false);

            if ((!leftWeapon && !rightWeapon) || !actor->IsWeaponDrawn()) {
                *a_reason = GetReasonId(g_noWeaponReason20b5788, &Obj64d610::Function64d610);
            } else if (leftBlocked && rightBlocked) {
                *a_reason = GetReasonId(g_enchantedReason20b578c, &Obj64d620::Function64d620);
            } else {
                result = true;
            }
        }
    }
    return result;
}
