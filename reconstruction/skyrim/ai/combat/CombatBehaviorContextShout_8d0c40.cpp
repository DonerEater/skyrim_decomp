// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: adapted from skyrim/ai/combat/CombatBehaviorContextShout_8d0de0 of the open pull request 4119 (commit a9ff0c2244, same contributor, MIT): the class declarations, GetCurrentCombatController and the shape of the function; the members behind the caster, the target lock and the calls are read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d0c40 CombatBehaviorContextShout::Function8d0c40
// CI hash: 0x8d0c40 ?Function8d0c40@CombatBehaviorContextShout@@QEAA_NXZ
// Adapted bodies: CombatBehaviorContextShout::Function8d0de0, from skyrim/ai/combat/CombatBehaviorContextShout_8d0de0.cpp of the open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
#include "CombatBehaviorContextShout_8d0c40.h"

// Calls the function at 0x6d8df0 on the attacker with the shout, the number the shout's own function returns, and the
// caster's target. When that succeeds, tells the caster that a cast has started and calls the aim controller, if there is
// one. Returns whether the call succeeded.
bool CombatBehaviorContextShout::Function8d0c40()
{
    const CombatActorLock attacker(GetCurrentCombatController()->GetAttackerRef());
    const CombatActorLock target(data.Function8b47f0());
    const bool            started =
        static_cast<Character*>(attacker.actor)->Function6d8df0(shout, shout->Function387e20(), target.actor);
    if (started) {
        data.caster->NotifyStartCast(GetCurrentCombatController());
        if (data.aimController) {
            data.aimController->Function80c230();
        }
    }
    return started;
}
