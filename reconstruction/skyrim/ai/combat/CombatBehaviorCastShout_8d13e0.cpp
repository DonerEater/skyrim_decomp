// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows the merged reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_8d2280.h, which has it inline for the node (0x8d2280)
// SPDX-License-Identifier: CC0-1.0
// 0x8d13e0 CombatBehaviorCastShout::Update
// CI hash: 0x8d13e0 ?Update@CombatBehaviorCastShout@@QEAAXXZ
// Adapted bodies: CombatBehaviorCastShout::Update, reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_8d2280.h, on main, CC0-1.0
#include "CombatBehaviorCastShout_8d13e0.h"

// Ends the behavior, and tells the context's caster, once the attacker reports zero.
void CombatBehaviorCastShout::Update()
{
    CombatBehaviorContextShout* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextShout>();
    bool reportsZero;
    {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        reportsZero = attacker.actor->Function6d9250() == 0;
    }
    if (reportsZero) {
        context->caster.Function8b4780();
        g_currentThread_tls_0x6a0->Ascend();
    }
}
