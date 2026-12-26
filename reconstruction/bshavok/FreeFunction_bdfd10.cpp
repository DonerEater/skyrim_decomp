// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkbNode_ae7260.h, run-time type information and community declarations; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbdfd10 CollectEventClipsbdfd10
// CI hash: 0xbdfd10 ?CollectEventClipsbdfd10@@YA_NPEAVhkbCharacter@@PEAVEventListbdfd10@@PEAV?$BSScrapArray@UActiveClip@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_bdfd10.h"

// Collects the clips that the character's graph can play for the events; false without a graph.
bool CollectEventClipsbdfd10(hkbCharacter* a_character, EventListbdfd10* a_events, BSScrapArray<ActiveClip>* a_clips)
{
    if (a_character->behaviorGraph) {
        BShkbUtils::ProspectiveEventClipAddingFunctor functor(a_events, a_clips);
        GraphInspectionbdfd10 inspection;
        return inspection.Run(a_character, functor);
    }
    return false;
}
