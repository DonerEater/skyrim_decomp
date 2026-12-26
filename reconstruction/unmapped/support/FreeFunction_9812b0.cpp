// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol names and sibling game code through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9812b0 FindPerkNode9812b0
// CI hash: 0x9812b0 ?FindPerkNode9812b0@@YA?AW4VisitResult9812b0@@PEAVBGSSkillPerkTreeNode@@AEAUPerkNodeFinder9812b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_9812b0.h"

// Nodes that were seen before are skipped; the search ends with the node that has the wanted index.
VisitResult9812b0 FindPerkNode9812b0(BGSSkillPerkTreeNode* a_node, PerkNodeFinder9812b0& a_finder)
{
    VisitResult9812b0 result;
    if (a_finder.visited.Contains(a_node)) {
        result = kContinue;
    } else {
        result = a_finder.Visit(a_node);
        a_finder.visited.Add(a_node);
        for (std::uint32_t i = 0; result == kContinue && i < a_node->children.size; ++i) {
            result = FindPerkNode9812b0(GetChild(a_node, i), a_finder);
        }
    }
    return result;
}
