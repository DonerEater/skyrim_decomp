// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_0_o2.cpp:132
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f2.cpp:515
// 0x80a650 CombatAimController::GetTargetLastVisibleLocation
// Adapted bodies: CombatAimController::GetTargetLastVisibleLocation, CombatAimController::IsStale and CombatAimController::GetAttacker (momusdigital/f4_decomp, CC0-1.0)
#include "CombatAimController_80a650.h"

// Tells where the target was last seen. When this controller aims at the combat controller's own target, the combat state
// knows the place; else the attacker's detection of the target does. False when neither knows a recent place.
bool CombatAimController::GetTargetLastVisibleLocation(NiPoint3& a_location) const
{
    bool found = false;
    if (combatController && combatController->GetTargetHandle() == GetTargetHandle()) {
        const CombatState* const state = combatController->state;
        if (!IsStale(state->activeCombatantLastSeenTime)) {
            a_location = state->unk10;
            found = true;
        }
    } else {
        const CombatActorLock attacker(GetAttacker());
        const CombatActorLock targetLock(GetTarget());
        if (attacker.actor && targetLock.actor) {
            const DetectionState* const state = Function6a2300(attacker.actor, targetLock.actor, DETECTION_PRIORITY::kNormal);
            if (state && !IsStale(state->unk18)) {
                a_location = state->unk1C;
                found = true;
            }
        }
    }
    return found;
}
