// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8d1150 CombatBehaviorCastShout::Enter
// CI hash: 0x8d1150 ?Enter@CombatBehaviorCastShout@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorCastShout_8d1150.h"

// Checks everything a shout needs. Fails when the actor may not shout, or the context finds something in the way.
void CombatBehaviorCastShout::Enter()
{
    bool                  ready = false;
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    if (attacker.actor->Function6cbbf0()) {
        CombatBehaviorContextShout* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextShout>();
        if (context->Function8b49e0() && context->Function8b4a00() && context->IsReady() && context->CheckAim(attacker.actor) && context->Function8d0c40()) {
            ready = true;
        }
    }
    if (!ready) {
        FailCurrentBehavior();
    }
}
