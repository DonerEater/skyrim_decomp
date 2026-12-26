// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c67c0 CombatBehaviorContextSearch::Function8c67c0
// CI hash: 0x8c67c0 ?Function8c67c0@CombatBehaviorContextSearch@@QEAA_NXZ
// Adapted bodies: none
#include "CombatBehaviorContextSearch_8c67c0.h"

// Whether the search goes on: false once the group has another place for the actor. Asks the group four times a second.
bool CombatBehaviorContextSearch::Function8c67c0()
{
    bool result = true;
    if (checkInterruptTimer.IsElapsed()) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        if (CurrentController()->combatGroup->FindSearchLocation(attacker.actor, priority, checkInterruptTimer.aiTimer)) {
            result = false;
        }
        checkInterruptTimer.Start(0.25f);
    }
    return result;
}
