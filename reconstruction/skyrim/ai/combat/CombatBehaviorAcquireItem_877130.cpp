// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x877130 CombatBehaviorAcquireItem::Enter
// CI hash: 0x877130 ?Enter@CombatBehaviorAcquireItem@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_f_f4.cpp:520-542 is the same function of a later game, CombatBehaviorAcquireItem::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorAcquireItem_877130.h"

// Puts the weapons away and goes to the item to pick it up. Fails when the item is gone.
void CombatBehaviorAcquireItem::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    attacker.actor->DrawWeaponMagicHands(false);
    const HandleLock<TESObjectREFR> reference(item);
    if (reference) {
        const float range = radius;
        const float distance = attacker.actor->GetBoundRadius() + range + fCombatAcquireWeaponReachDistance.GetFloat();
        path = CombatPathUtilities::CreatePath(attacker.actor, reference.get(), distance, 3);
        path->GetPathingRequest()->flags |= 0x20;
        path->Start();
    } else {
        FailCurrentBehavior();
    }
}
