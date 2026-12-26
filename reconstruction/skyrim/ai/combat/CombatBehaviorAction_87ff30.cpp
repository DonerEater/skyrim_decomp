// Source exposure: mixed (the pinned image listing; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the form follows the merged unit at 0x8a93b0 (skyrim/ai/combat/CombatBehaviorTakeoff_8a93b0), and through it the one at 0x8b9770.
// 0x87ff30 CombatBehaviorAction_87ff30::Enter
// CI hash: 0x87ff30 ?Enter@CombatBehaviorAction_87ff30@@QEAAXXZ
// 0x8805a0 CombatBehaviorAction_8805a0::Enter
// Adapted bodies: the attacker lock statement, from 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, MIT)
#include "CombatBehaviorAction_87ff30.h"

// guess: makes the attacker play an animation.
void CombatBehaviorAction_87ff30::Enter()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    Function80e4c0(attacker.actor, CombatAnimationIndex_87ff30::kUnk4);
}

// The same for the second behavior.
void CombatBehaviorAction_8805a0::Enter()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    Function80e4c0(attacker.actor, CombatAnimationIndex_87ff30::kUnk4);
}
