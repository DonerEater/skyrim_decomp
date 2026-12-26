// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the shape follows skyrim/ai/combat/CombatBehaviorContextRanged_55dba0 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d7cb0 CombatBehaviorContextUsePotion::Function8d7cb0
// CI hash: 0x8d7cb0 ?Function8d7cb0@CombatBehaviorContextUsePotion@@QEAA_NXZ
// Adapted bodies: CombatBehaviorContextRanged::Function55dba0, from skyrim/ai/combat/CombatBehaviorContextRanged_55dba0.cpp of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
#include "CombatBehaviorContextUsePotion_8d7cb0.h"

// Has the attacker drink the potion and, when that succeeds, tells the caster that a cast has started. Returns whether the
// potion was drunk.
bool CombatBehaviorContextUsePotion::Function8d7cb0()
{
    const CombatActorLock attacker(GetCurrentCombatController()->GetAttackerRef());
    const bool            drunk = static_cast<PotionActor8d7cb0*>(attacker.actor)->DrinkPotion(potion, nullptr);
    if (drunk) {
        data.caster->NotifyStartCast(GetCurrentCombatController());
    }
    return drunk;
}
