// Source exposure: mixed (sibling sources; the image's run-time type information; the pinned image listing; community declarations through the lock header).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header; names as labelled in the header; ClearPath resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x122f8f0 MovementPathManagerAgentAvoidBox::ClearPath
// Adapted bodies: none here; the header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f4.cpp:333
#include "MovementPathManagerAgentAvoidBox_122f8f0.h"

// Forgets the path around the box. A pending query is withdrawn; if the manager no longer has it, its result is taken and dropped.
void MovementPathManagerAgentAvoidBox::ClearPath()
{
    if (g_setting20d49c0.data.b) {
        BSWriteLockGuard guard(pathLock);
        if (avoidState == kStatePending && g_avoidBoxManager_650910 && !g_avoidBoxManager_650910->RemoveOperation(agentId)) {
            AvoidBoxResult dropped;
            resultSignal.TakeResult(dropped);
        }
        avoidState = kStateIdle;
        data.reset();
    }
}
