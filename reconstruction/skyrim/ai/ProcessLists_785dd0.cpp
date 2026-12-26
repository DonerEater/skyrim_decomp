// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; its last comparison and the names follow it and are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f5.cpp:123
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:4687 (ProcessLists::DistanceListCompareFn of an earlier game, the same comparison)
// 0x785dd0 ProcessLists::DistanceListCompareFn
// Adapted bodies: ProcessLists::DistanceListCompareFn follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f5.cpp:123 (CC0-1.0) in its last comparison
#include "ProcessLists_785dd0.h"

// Orders two actors by their squared distance to the player, nearest first; 0 when they are equally far or either handle is stale.
std::int32_t ProcessLists::DistanceListCompareFn(const ActorHandle& ahCompare1, const ActorHandle& ahCompare2)
{
    const ActorRefPtr left(ahCompare1);
    const ActorRefPtr right(ahCompare2);
    if (left && right) {
        const float leftDistance = left->GetDistanceBetweenSquared(g_player3230778, false, false);
        const float rightDistance = right->GetDistanceBetweenSquared(g_player3230778, false, false);
        return leftDistance < rightDistance ? -1 : leftDistance > rightDistance;
    }
    return 0;
}
