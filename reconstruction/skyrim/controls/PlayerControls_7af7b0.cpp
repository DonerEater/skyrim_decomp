// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: PlayerControls::Function7af7b0 drafted from the pinned image listing before the cited sibling body of the same function was read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:218 (the same removal under the lock, there without a real name)
// 0x7af7b0 PlayerControls::Function7af7b0
// guard, index: GUESS(low)
// Adapted bodies: none; the array members are in bscore/BSTArray_ce0980.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerControls_7af7b0.h"

// Takes an actor off the list of those interested in the player's actions.
void PlayerControls::Function7af7b0(const ActorHandle& a_actor)
{
    BSSpinLockGuard     guard(actorArrayLock);
    const std::uint32_t index = actionInterestedActor.Find(a_actor);
    if (index != BSTArray<ActorHandle>::kNotFound) {
        actionInterestedActor.RemoveAt(index);
    }
}
