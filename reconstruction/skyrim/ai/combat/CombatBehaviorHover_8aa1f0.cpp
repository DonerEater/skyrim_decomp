// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8aa1f0 CombatBehaviorHover::Update
// CI hash: 0x8aa1f0 ?Update@CombatBehaviorHover@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141140000_f_f5_mbsscraparray-bstarray-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:225-305 is the same function of a later game, CombatBehaviorHover::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorHover_8aa1f0.h"

// Follows the path to a place to hover at and waits there. When the wait is over, calls Function6a4e10, and ends once the actor no
// longer hovers.
void CombatBehaviorHover::Update()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    if (path) {
        path->Update();
        if (path->HasFailed()) {
            FailCurrentBehavior();
        } else if (!path->IsRunning()) {
            hoverTimer.Start(CombatAIFormulas::Function8f2370(attacker.actor));
            aimController = nullptr;
            path = nullptr;
        }
    } else if (hoverTimer.timer == 0.0f) {
        if (attacker.actor->GetFlyState() != FLY_STATE::kHovering) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    } else if (hoverTimer.IsElapsed()) {
        if (!attacker.actor->Function6cba30()) {
            attacker.actor->Function6a4e10();
            hoverTimer.timer = 0.0f;
        }
    }
}
