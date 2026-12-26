// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_140f30000_f_f4.cpp:260; the rotation, the turn into the frame of the actor and the offsets are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_f4.cpp:260
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ab700 MovementTweenerAgentNodeFollower::Update
// Adapted bodies: MovementTweenerAgentNodeFollower::Update, from f4blk_140f30000_f_f4.cpp:260 (CC0-1.0)
#include "MovementTweenerAgentNodeFollower_7ab700.h"

// Gives the step from the actor to the node it follows, as seen by the actor; the step does not turn it.
void MovementTweenerAgentNodeFollower::Update(const MovementHandlerOutputDataSmallDelta&, MovementTweenerAgentOutputData& arRetData)
{
    const BSReadLockGuard lock(Lock);
    arRetData.DeltaVector = g_zeroPoint331c458;
    arRetData.rotation.SetToIdentity();
    const ActorPointer18ff80 actor(hActor);
    if (actor && spNodeToFollow) {
        NiTransform transform;
        actor->GetTransform(transform);
        const NiPoint3 offset = spNodeToFollow->world.translate - transform.translate;
        arRetData.DeltaVector = offset * transform.rotate;
    }
}
