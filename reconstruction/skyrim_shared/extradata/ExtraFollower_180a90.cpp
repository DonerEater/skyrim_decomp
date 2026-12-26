// Source exposure: mixed (community headers; sibling sources; sibling symbol map; merged units; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:609
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:698
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x180a90 ExtraFollower::RemoveNonFollowers
// Adapted bodies: ExtraFollower::RemoveNonFollowers joins the removal loop and the follower test of the cited CC0 sibling file.
#include "ExtraFollower_180a90.h"

// Drops every follower whose actor is gone or no longer follows the leader.
void ExtraFollower::RemoveNonFollowers(Actor* a_leader)
{
    AutoMemContext context(kFollowerContext);

    auto it = actorFollowers.begin();
    auto last = actorFollowers.end();
    while (it != last) {
        ActorPointer18ff80 follower(it->actor);
        if (follower && follower->IsFollowing(a_leader)) {
            ++it;
        } else {
            it = actorFollowers.Erase(it);
            last = actorFollowers.end();
        }
    }
}
