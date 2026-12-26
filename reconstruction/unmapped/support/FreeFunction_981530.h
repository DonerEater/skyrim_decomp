// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol names and sibling game code through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VisitPerkNodes981530, PerkNodeVisitor981530, Function9824d0, unk00, visited, a_node, a_visitor: GUESS(low) STANDIN
// VisitedNodes9812b0, VisitResult9812b0, GetChild: from FreeFunction_9812b0.h, labelled there
// BGSSkillPerkTreeNode: from BGSSkillPerkTreeNode.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_9812b0.h"

// Does something with each node of a perk tree; only what the walk uses is declared.
struct PerkNodeVisitor981530
{
    VisitResult9812b0 Function9824d0(BGSSkillPerkTreeNode* a_node);  // callee at 0x9824d0

    std::uint64_t      unk00;    // 00
    VisitedNodes9812b0 visited;  // 08
};

// Visits a node and everything below it, each node once.
VisitResult9812b0 VisitPerkNodes981530(BGSSkillPerkTreeNode* a_node, PerkNodeVisitor981530& a_visitor);
