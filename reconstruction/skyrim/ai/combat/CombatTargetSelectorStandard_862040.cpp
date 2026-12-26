// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; CombatTargetSelectorStandard::SelectTarget resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x862040 CombatTargetSelectorStandard::SelectTarget
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_2_f4.cpp:569
#include "CombatTargetSelectorStandard_862040.h"

// Returns the current target. Picks the best one again when the timer ran out or, guess: the group no longer accepts the old one.
ActorHandle CombatTargetSelectorStandard::SelectTarget()
{
    ActorPointer18ff80 actor(target);
    if (!Function81cce0(controller->GetCombatGroup(), actor.get()) || unk28.IsElapsed()) {
        const ActorHandle picked = FindBestTarget();
        if (picked.handle != target.handle) {
            target = picked;
            unk28.Start(fCombatTargetSelectorSwitchedUpdateTime.data.f);
        } else {
            unk28.Start(fCombatTargetSelectorUpdateTime.data.f);
        }
    }
    return target;
}
