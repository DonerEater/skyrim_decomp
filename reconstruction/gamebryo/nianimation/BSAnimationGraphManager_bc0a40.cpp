// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: original, written from the listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0a40 BSAnimationGraphManager::Functionbc0a40
// Adapted bodies: none here; the accessors are in the shared header and the lock guard in bscore/BSSpinLockGuard_199fa0.h, named there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_f_o2.cpp:57 resembles the locked walk: an instance of ForEachAnimationGraph (opened after the draft matched; a relative, not the same function; CC0-1.0)
#include "BSAnimationGraphManager_bc0a40.h"

// Hands the argument to every graph the manager holds, under the update lock.
void BSAnimationGraphManager::Functionbc0a40(const bool& a_flag)
{
    BSSpinLockGuard guard(updateLock);
    for (auto graph = graphs.begin(), last = graphs.end(); graph != last; ++graph) {
        (*graph)->Functionbcf480(a_flag);
    }
}
