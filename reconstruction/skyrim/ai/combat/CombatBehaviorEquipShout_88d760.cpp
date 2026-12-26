// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x88d760 CombatBehaviorEquipShout::Enter
// CI hash: 0x88d760 ?Enter@CombatBehaviorEquipShout@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorEquipShout_88d760.h"

// Equips the context's shout unless the actor has it already, and notes it as equipped.
void CombatBehaviorEquipShout::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    CombatBehaviorEquipContext* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorEquipContext>();
    TESForm* const equipped = attacker.actor->currentProcess->GetEquippedItem(context->item->GetEquipSlot());
    TESForm* const shout = context->item->GetItem();
    if (equipped != shout) {
        ActorEquipManager::GetSingleton()->EquipShout(attacker.actor, shout);
    }
    CurrentInventory()->Equip(context->slot, context->item.get());
    context->equipped = true;
}
