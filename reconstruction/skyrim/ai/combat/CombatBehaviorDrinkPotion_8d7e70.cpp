// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows the merged reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObject_8d8710.h, which has it inline for the node (0x8d8710)
// SPDX-License-Identifier: CC0-1.0
// 0x8d7e70 CombatBehaviorDrinkPotion::Enter
// CI hash: 0x8d7e70 ?Enter@CombatBehaviorDrinkPotion@@QEAAXXZ
// Adapted bodies: CombatBehaviorDrinkPotion::Enter, reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObject_8d8710.h, on main, CC0-1.0
#include "CombatBehaviorDrinkPotion_8d7e70.h"

// Has the attacker drink the context's potion and ends the behavior, which fails when nothing was drunk.
void CombatBehaviorDrinkPotion::Enter()
{
    CombatBehaviorContextUsePotion* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextUsePotion>();
    if (context->caster.Function8b4860()) {
        bool drank;
        {
            CombatActorLock attacker(GetAttackerRef(GetCombatController()));
            drank = attacker.actor->DrinkPotion(static_cast<AlchemyItem*>(context->form), nullptr);
            if (drank) {
                context->caster.caster->NotifyStartCast(GetCombatController());
            }
        }
        if (drank) {
            g_currentThread_tls_0x6a0->Ascend();
            return;
        }
    }
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    thread->SetFailed(true);
    thread->Ascend();
}
