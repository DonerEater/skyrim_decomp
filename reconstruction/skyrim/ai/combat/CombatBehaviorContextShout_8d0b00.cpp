// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8d0b00 CombatBehaviorContextShout::CombatBehaviorContextShout
// CI hash: 0x8d0b00 ??0CombatBehaviorContextShout@@QEAA@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: none
#include "CombatBehaviorContextShout_8d0b00.h"

// Sets up the shout and tells the aim how long it is until the shout is out.
CombatBehaviorContextShout::CombatBehaviorContextShout(CombatInventoryItemMagic* a_item) : CombatBehaviorContextMagic(a_item)
{
    shout = static_cast<TESShout*>(a_item->GetItem());
    if (aimController) {
        const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        const CombatActorLock attacker(thread->controller->combatController->GetAttacker());
        const float releaseTime = fCombatShoutReleaseTime.GetFloat();
        const float time = attacker.actor->Function6d9310(shout->Function387e20()) + releaseTime;
        aimController->unk98 = time;
        aimController->flags |= CombatProjectileAimController::kUnk10;
    }
}
