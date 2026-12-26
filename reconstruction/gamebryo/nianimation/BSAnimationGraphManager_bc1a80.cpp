// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: original, drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc1a80 BSAnimationGraphManager::Functionbc1a80
// Adapted bodies: none here; the shared header names its own
#include "BSAnimationGraphManager_bc1a80.h"

// Hands the manager's bound channels to every graph it holds.
void BSAnimationGraphManager::Functionbc1a80()
{
    const auto first = graphs.begin();
    const auto last = graphs.end();
    for (auto graph = first; graph != last; ++graph) {
        (*graph)->sub_140AEFD90(boundChannels);
    }
}
