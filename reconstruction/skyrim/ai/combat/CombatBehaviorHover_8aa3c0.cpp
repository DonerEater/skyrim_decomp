// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the image tests the timer against zero without a check for an unordered result, which only the fast floating point model leaves out.
// 0x8aa3c0 CombatBehaviorHover_8aa3c0::Exit
// CI hash: 0x8aa3c0 ?Exit@CombatBehaviorHover_8aa3c0@@QEAAXXZ
// Adapted bodies: the attacker lock statement, from 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, MIT)
#include "CombatBehaviorHover_8aa3c0.h"

// Calls the actor function at 0x6a4e10 for the attacker, if there is one and the timer was set.
void CombatBehaviorHover_8aa3c0::Exit()
{
    if (unk14 != 0.0f) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
        if (attacker.actor) {
            Function6a4e10(attacker.actor);
        }
    }
}
