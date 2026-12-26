// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, for resemblance only; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b0180 Actor::PostCreateAnimationGraphManager
// Adapted bodies: none in this file; the header names those of its helpers
#include "Actor_6b0180.h"

// Once the actor has its animation graphs, hands its process the responses to animation events that go with the actor's response name.
void Actor::PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr)
{
    if (a_animGraphMgr && currentProcess) {
        BSTSmartPointer<AnimResponse> response;
        if (ResponseDictionary::GetSingleton()->GetObjectDefinition(GetResponseString(), response)) {
            currentProcess->Function721780(response);
        }
    }
}
