// Source exposure: mixed (community declarations via bscore/BSSpinLockGuard_199fa0.h; FO4 PDB and F3 sibling via bscore/AutoMemContext.h; pinned image listing).
// Code origin: original reconstruction from pinned image listing; includes bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x54ff90 Function54ff90
// Adapted bodies: none in this file; AutoMemContext from bscore/AutoMemContext.h and BSSpinLockGuard from bscore/BSSpinLockGuard_199fa0.h.
#include "FreeFunction_54ff90.h"

// Acquire the actor's animation graph manager and query it under the owner's spin lock.
bool Function54ff90(Owner_54ff90* a_owner, Actor_54ff90* a_actor, void* a_target)
{
    AutoMemContext     memContext(0x3A);
    bool               found = false;
    GraphMgrPtr_54ff90 mgr;
    if (a_actor && a_actor->holder38.GetGraphManager(mgr)) {
        BSSpinLockGuard lock(a_owner->lock28);
        Query_54ff90    query;
        query.target00 = a_target;
        query.found08 = false;
        QueryRef_54ff90 queryRef;
        queryRef.query00 = &query;
        Function550ec0(mgr.ptr00, queryRef);
        found = query.found08;
    }
    return found;
}
