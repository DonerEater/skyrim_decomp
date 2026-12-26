// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a56b0 Actor::SetPathfindingGoal
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_f4.cpp:431
#include "Actor_6a56b0.h"

namespace
{
    constexpr std::uint32_t kMemoryContext = 0x4E;
}

// Lets the actor's process update the places a path request keeps away from, then hands the request to the actor's mover.
bool Actor::SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& a_request)
{
    AutoMemContext context(kMemoryContext);
    if (a_request && currentProcess) {
        BSPathingAvoidNodeArray* avoidNodes = a_request->restrictions.avoidNodeArray.get();
        currentProcess->Function6f41d0(this, avoidNodes);
        a_request->restrictions.avoidNodeArray = NiPointer<BSPathingAvoidNodeArray>(avoidNodes);
    }
    return GetActorMover()->Function78fca0(a_request);
}
