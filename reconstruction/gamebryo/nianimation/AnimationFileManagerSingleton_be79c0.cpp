// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; Fallout 4 PDB names through the merged unit named in the header; the pinned image listing).
// Code origin: original, written from the listing, except the helpers in the header, which follow the sources named under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe79c0 AnimationFileManagerSingleton::sub_140B09340
// Adapted bodies: none here; the header names its own
#include "AnimationFileManagerSingleton_be79c0.h"

// Runs the request step for every entry of the list while holding the manager's first lock.
void AnimationFileManagerSingleton::sub_140B09340(RequestListbe79c0& a_list)
{
    BSAutoLock<BSSpinLock> guard(lockA);
    for (std::uint32_t i = 0; i < a_list.requests.size(); ++i) {
        Functionbe8c20(a_list.requests[i]);
    }
}
