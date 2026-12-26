// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol names and sibling game code through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindPerkNode9812b0, PerkNodeFinder9812b0, VisitedNodes9812b0, VisitResult9812b0: GUESS(low) STANDIN
// kStop, kContinue, Contains, Add, Visit, GetChild, unk00, visited, found, index, a_node, a_finder, a_child: GUESS(low)
// BGSSkillPerkTreeNode: from BGSSkillPerkTreeNode.h, labelled there
// ScatterTable_446780, CRC_446780, NoOpPreviousValueFunctor_446780: from ScatterTable_446780.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/BGSSkillPerkTreeNode.h"
#include "ScatterTable_446780.h"

// Whether a walk through the perk tree goes on.
enum VisitResult9812b0
{
    kStop = 0,
    kContinue = 1
};

// The nodes that a walk has already seen; a node can be reached from several parents.
struct VisitedNodes9812b0 : ScatterTable_446780
{
    bool Contains(const BGSSkillPerkTreeNode* a_node) const
    {
        const std::uint64_t key = reinterpret_cast<std::uint64_t>(a_node);
        const std::uint32_t hash = CRC_446780(key);
        if (pTable) {
            const Entry_446780* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == key) {
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    void Add(const BGSSkillPerkTreeNode* a_node)
    {
        NoOpPreviousValueFunctor_446780 previous;
        SetAtImpl(reinterpret_cast<std::uint64_t>(a_node), true, previous);
    }
};
static_assert(sizeof(VisitedNodes9812b0) == 0x28, "VisitedNodes9812b0 size");

// The child of a node at an index.
inline BGSSkillPerkTreeNode* GetChild(const BGSSkillPerkTreeNode* a_node, std::uint32_t a_child)
{
    return static_cast<BGSSkillPerkTreeNode**>(a_node->children.data)[a_child];
}

// Looks for the node with a given index.
struct PerkNodeFinder9812b0
{
    // Remembers the node when it is the wanted one.
    VisitResult9812b0 Visit(BGSSkillPerkTreeNode* a_node)
    {
        const bool isWanted = a_node->index == index;
        if (isWanted) {
            found = a_node;
        }
        return isWanted ? kStop : kContinue;
    }

    std::uint64_t         unk00;    // 00
    VisitedNodes9812b0    visited;  // 08
    BGSSkillPerkTreeNode* found;    // 30
    std::uint32_t         index;    // 38
};
static_assert(offsetof(PerkNodeFinder9812b0, found) == 0x30, "PerkNodeFinder9812b0::found offset");

// Searches a node and everything below it.
VisitResult9812b0 FindPerkNode9812b0(BGSSkillPerkTreeNode* a_node, PerkNodeFinder9812b0& a_finder);
