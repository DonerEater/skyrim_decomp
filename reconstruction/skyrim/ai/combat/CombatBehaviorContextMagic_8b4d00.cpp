// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b4d00 CombatBehaviorContextMagic_8b4d00::IsItemSelected
// CI hash: 0x8b4d00 ?IsItemSelected@CombatBehaviorContextMagic_8b4d00@@QEBA_NXZ
// Adapted bodies: the attacker lock statement, from 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, MIT)
#include "CombatBehaviorContextMagic_8b4d00.h"

// Whether the attacker has the context's item selected as the spell of the right hand.
bool CombatBehaviorContextMagic_8b4d00::IsItemSelected() const
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    const MagicItem* const spell = static_cast<const ActorSpells_8b4d00*>(attacker.actor)->selectedSpells[kRightHand];
    return spell == item;
}
