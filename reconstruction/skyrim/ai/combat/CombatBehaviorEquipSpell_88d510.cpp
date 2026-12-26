// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x88d510 CombatBehaviorEquipSpell::Enter
// CI hash: 0x88d510 ?Enter@CombatBehaviorEquipSpell@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_6_f4.cpp:1011-1284 is the same function of a later game, CombatBehaviorEquipSpell::Enter (read while drafting; CC0-1.0)
// Adapted bodies: CombatBehaviorEquipSpell::Enter, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatBehaviorEquipSpell_88d510.h"

// Equips the context's spell unless the actor holds it already, notes it as equipped and readies the hands.
void CombatBehaviorEquipSpell::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    CombatBehaviorEquipContext* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorEquipContext>();
    TESForm* const equipped = attacker.actor->currentProcess->GetEquippedItem(context->item->GetEquipSlot());
    TESForm* const spell = context->item->GetItem();
    if (equipped != spell) {
        const std::uint32_t source = context->item->GetEquipSlot()->Function1536e0();
        ActorEquipManager::GetSingleton()->EquipSpell(attacker.actor, spell, source);
    }
    CurrentInventory()->Equip(context->slot, context->item.get());
    context->equipped = true;
    attacker.actor->DrawWeaponMagicHands(true);
}
