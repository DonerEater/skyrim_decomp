// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x781b40 ProcessLists::MoveFollowersOnToPlayer
// CI hash: 0x781b40 ?MoveFollowersOnToPlayer@ProcessLists@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_a_f4.cpp:264-290 is the same function of a later game, ProcessLists::MoveFollowersOnToPlayer (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_781b40.h"

// A follower further away than this is brought to the player.
constexpr float kFollowDistance = 350.0f;

// Brings the player's followers in the high list to the player when they are too far away.
void ProcessLists::MoveFollowersOnToPlayer()
{
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        const ActorRefPtr actor(ReadAt(highActorHandles, i));
        if (actor && !actor->IsDead(false) && g_player3230778->IsActorFollowingPlayer(actor.get())) {
            if (g_player3230778->GetDistanceBetweenSquared(actor.get(), false, false) > kFollowDistance * kFollowDistance) {
                actor->WarpActorAndFollowers(g_player3230778, false, false, true);
            }
        }
    }
}
