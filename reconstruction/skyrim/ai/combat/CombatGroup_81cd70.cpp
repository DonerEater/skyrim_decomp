// Source exposure: mixed (sibling decompilation code; community headers through CombatGroup_81cd70.h; CrashLogger PDB names and layouts through DetectionState_7c6510.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81cd70 CombatGroup::IsInCombatWithGuard
// CI hash: 0x81cd70 ?IsInCombatWithGuard@CombatGroup@@QEBAPEAVActor@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_b_f4.cpp:275 CombatGroup::IsInCombatWithGuard (CC0-1.0)
// Adapted bodies: CombatGroup::IsInCombatWithGuard
// count, i, target: GUESS(low)
#include "CombatGroup_81cd70.h"

// Returns the first guard among the actors the group fights, or nothing.
Actor* CombatGroup::IsInCombatWithGuard() const
{
    const std::uint32_t count = targets.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorHandle handle = targets[i].targetHandle;
        ActorPtr2676c0    target(handle);
        if (target && target->IsGuard()) {
            return target.get();
        }
    }
    return nullptr;
}
