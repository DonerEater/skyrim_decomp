// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows the merged reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_882010.h, which has it inline for the node (0x882010)
// SPDX-License-Identifier: CC0-1.0
// 0x87fdb0 CombatBehaviorBlockAttack::Update
// CI hash: 0x87fdb0 ?Update@CombatBehaviorBlockAttack@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test for a started timer and the time comparison have no check for an unordered result
// Adapted bodies: CombatBehaviorBlockAttack::Update, reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_882010.h, on main, CC0-1.0
#include "CombatBehaviorBlockAttack_87fdb0.h"

// The first update clears the thread's failure and starts a timer; the behavior goes on to its child when that runs out, a
// quarter of a second later. Until then it can end early: when its own time is up or a check on the target passes, and
// the block context agrees.
void CombatBehaviorBlockAttack::Update()
{
    CombatActorLock target(GetTargetRef(GetCombatController()));
    if (!timer08.IsSet()) {
        g_currentThread_tls_0x6a0->SetFailed(false);
        timer08.Start(0.25f);
    }
    if (timer08.IsElapsed()) {
        g_currentThread_tls_0x6a0->Descend(0);
        timer08.timer = 0.0f;
    } else if (timer00.IsElapsed() || target.actor->Function86aa30()) {
        if (g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextBlock>()->Function87f8f0()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
}
