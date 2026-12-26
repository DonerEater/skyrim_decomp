// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol names and sibling game code through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x981530 VisitPerkNodes981530
// CI hash: 0x981530 ?VisitPerkNodes981530@@YA?AW4VisitResult9812b0@@PEAVBGSSkillPerkTreeNode@@AEAUPerkNodeVisitor981530@@@Z
// Adapted bodies: none.
#include "FreeFunction_981530.h"

// Nodes that were seen before are skipped; the visitor can end the walk.
VisitResult9812b0 VisitPerkNodes981530(BGSSkillPerkTreeNode* a_node, PerkNodeVisitor981530& a_visitor)
{
    VisitResult9812b0 result;
    if (a_visitor.visited.Contains(a_node)) {
        result = kContinue;
    } else {
        result = a_visitor.Function9824d0(a_node);
        a_visitor.visited.Add(a_node);
        for (std::uint32_t i = 0; result == kContinue && i < a_node->children.size; ++i) {
            result = VisitPerkNodes981530(GetChild(a_node, i), a_visitor);
        }
    }
    return result;
}
