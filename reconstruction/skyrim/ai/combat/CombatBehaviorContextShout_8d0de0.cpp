// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the shape follows skyrim/ai/combat/CombatBehaviorContextRanged_55dba0 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d0de0 CombatBehaviorContextShout::Function8d0de0
// CI hash: 0x8d0de0 ?Function8d0de0@CombatBehaviorContextShout@@QEAA_NXZ
// Adapted bodies: CombatBehaviorContextRanged::Function55dba0, from skyrim/ai/combat/CombatBehaviorContextRanged_55dba0.cpp of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
#include "CombatBehaviorContextShout_8d0de0.h"

// When the function at 0x6d9250 returns zero for the attacker, calls the cast data's function at 0x8b4860 and returns its
// result; otherwise returns false.
bool CombatBehaviorContextShout::Function8d0de0()
{
    bool                  started = false;
    const CombatActorLock attacker(GetCurrentCombatController()->GetAttackerRef());
    if (Function6d9250(attacker.actor) == 0) {
        started = data.Function8b4860();
    }
    return started;
}
