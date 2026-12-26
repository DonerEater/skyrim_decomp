// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled; the actor references and locks follow the merged unit skyrim/ai/combat/CombatActorRef.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f2.cpp:178
// 0x8362c0 CombatMagicCasterCloak::CheckShouldEquip
// Adapted bodies: CombatActorLock::CombatActorLock (merged skyrim/ai/combat/CombatActorRef.h, original there)
#include "CombatMagicCasterCloak_8362c0.h"

#include "../../magic/ActiveEffect_5bd8f0.h"

// guess: tells whether a cloak spell is worth casting. Not while fleeing, nor when the common check fails or the attacker
// already has the spell. Else true when the controller's items do not keep the fight outside the cloak's radius, or when
// the spell lasts long enough and the target is inside the radius.
bool CombatMagicCasterCloak::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (!a_controller->IsFleeing()) {
        const CombatActorLock attacker(a_controller->GetAttackerRef());
        if (CheckCost(a_controller, a_item) && !CheckAlreadyCast(attacker.actor, a_item->GetMagic())) {
            const float radiusPerMagnitude = g_cloakRadiusPerMagnitude20a87a8.value.f;
            const float radius = a_item->effect->GetMagnitude() * radiusPerMagnitude + g_cloakRadiusBase20a2e40.value.f;
            if (!a_controller->inventory->KeepsDistance(radius)) {
                result = true;
            } else if (a_item->tacticalDuration >= g_cloakMinDuration20a2a80.value.f) {
                const CombatActorLock target(a_controller->GetTargetRef());
                if (CombatUtilities::CalculateDesiredAttackRange(target.actor, attacker.actor) < radius) {
                    result = true;
                }
            }
        }
    }
    return result;
}
