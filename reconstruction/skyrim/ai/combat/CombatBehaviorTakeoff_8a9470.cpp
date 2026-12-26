// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8a9470 CombatBehaviorTakeoff_8a9470::Update
// CI hash: 0x8a9470 ?Update@CombatBehaviorTakeoff_8a9470@@QEAAXXZ
// Adapted bodies: the attacker lock statement, from 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, MIT)
#include "CombatBehaviorTakeoff_8a9470.h"

// Returns to the parent node once the attacker's fly state has the flying bit.
void CombatBehaviorTakeoff_8a9470::Update()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    if (attacker.actor->actorState1 & kFlyingBit) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
