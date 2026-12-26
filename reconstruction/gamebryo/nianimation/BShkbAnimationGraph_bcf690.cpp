// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, sibling symbol-file names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcf690 BShkbAnimationGraph::NotifyAnimationGraph
// Adapted bodies: BShkbAnimationGraph::NotifyAnimationGraph from ReceiveRequestImpl of the sibling file below (CC0-1.0). Changes: no swap lock, no relink flag and no event queue; the context gets the physics world itself.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140
#include "BShkbAnimationGraph_bcf690.h"

// Sends a named event to the behavior graph; tells whether it caused a transition.
bool BShkbAnimationGraph::NotifyAnimationGraph(const BSFixedString& arRequest)
{
    AutoMemContext memoryContext(kMemoryContext3A);
    bool           bHandled = false;
    if (behaviorGraph && behaviorGraph->isActive) {
        if (projectDBData->pCharacterData) {
            std::int32_t iEventID;
            if (projectDBData->EventIDMap.Find(arRequest, iEventID)) {
                hkbContext context(&characterInstance, physicsWorld ? physicsWorld->GetWorld2() : nullptr, nullptr, nullptr);
                behaviorGraph->handleEvent(context, hkbEvent(iEventID));
                bHandled = context.eventTriggeredTransition;
            }
        }
    }
    return bHandled;
}
