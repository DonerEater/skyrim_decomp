// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited siblings were read (nothing was taken from them), except the actor lock types, which follow the merged header skyrim/ai/combat/CombatActorRef.h of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f5_mbsintrusiverefcounted-bsscraparray-bstarray.cpp:114 (CombatController::GetAttacker, the same step with other fields)
// 0x80ea70 CombatAreaRadius::Function80ea70
// Adapted bodies: CombatActorLock and CombatController::GetAttackerRef from this project's skyrim/ai/combat/CombatActorRef.h
#include "CombatAreaRadius_80ea70.h"

// Keeps a path search inside this area, grown by the attacker's own radius, when the path starts inside it.
void CombatAreaRadius::Function80ea70(BSPathingRequest* a_request) const
{
    const CombatActorLock attacker(controller->GetAttackerRef());
    const float           boundRadius = attacker.actor->GetBoundRadius();
    if (CheckLocation(a_request->start.location.location, boundRadius)) {
        a_request->restrictions.areaRestrictions = BSPathingSearchAreaRestrictions(center, boundRadius + radius);
    }
}
