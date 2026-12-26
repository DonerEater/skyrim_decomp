// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8a93b0 CombatBehaviorTakeoff_8a93b0::Enter
// CI hash: 0x8a93b0 ?Enter@CombatBehaviorTakeoff_8a93b0@@QEAAXXZ
// Adapted bodies: the attacker lock statement, from 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, MIT)
#include "CombatBehaviorTakeoff_8a93b0.h"

// Calls the actor function at 0x6a42f0 for the attacker; guess: it starts the takeoff.
void CombatBehaviorTakeoff_8a93b0::Enter()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    Function6a42f0(attacker.actor);
}
