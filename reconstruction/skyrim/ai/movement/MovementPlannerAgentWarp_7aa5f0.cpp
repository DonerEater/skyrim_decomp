// Source exposure: mixed (the pinned image listing; sibling sources; community declarations through the included headers; the image's run-time type information).
// Code origin: adapted from the cited sibling body; offsets, sizes and order come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7aa5f0 MovementPlannerAgentWarp::ResetStateToIdle
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4_mbstarray.cpp:148
// Adapted bodies: MovementPlannerAgentWarp::ResetStateToIdle, after the cited sibling body; the flag the sibling also clears is not in this image. The header names the small helpers.
#include "MovementPlannerAgentWarp_7aa5f0.h"

// Goes back to the idle state; an agent in state 2 first gets two new, empty message queues.
void MovementPlannerAgentWarp::ResetStateToIdle()
{
    if (eState == kWarping) {
        spBackwardPathQueue = new BSActorPathingMessageQueue;
        spForwardPathQueue = new BSActorPathingMessageQueue;
    }
    eState = kIdle;
}
