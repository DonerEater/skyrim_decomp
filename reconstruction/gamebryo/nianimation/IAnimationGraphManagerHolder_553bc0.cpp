// Source exposure: mixed (sibling sources; community declarations; solved units; the pinned image listing).
// Code origin: drafted from the pinned image listing, then aligned with the sibling body named below; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:890
// 0x553bc0 IAnimationGraphManagerHolder::Function553bc0
// Adapted bodies: Function553bc0 follows the cited f4_decomp body, without its context guard and flag and with the extra holder call the listing shows; its two answers, one for the manager and one for the whole, are kept; the scratch array follows skyrim_shared/pathfinding/Pathing_4dac70.h
#include "IAnimationGraphManagerHolder_553bc0.h"

// Collects the nodes the graphs should drive, gives them to the graph manager and, when it accepts them, tells the holder.
bool IAnimationGraphManagerHolder::Function553bc0()
{
    bool result = false;
    BSScrapArray<NiAVObject*> nodes;
    if (PopulateGraphNodesToTarget(nodes)) {
        BSTSmartPointer<BSAnimationGraphManager> manager;
        bool set = false;
        if (GetAnimationGraphManagerImpl(manager)) {
            set = manager->Functionbc0560(nodes);
            if (set) {
                Unk_0C();
            }
        }
        result = set;
    }
    return result;
}
