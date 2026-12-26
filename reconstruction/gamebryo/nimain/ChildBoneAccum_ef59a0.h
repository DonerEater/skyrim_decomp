// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChildBoneAccum, firstChild, numChildren, nextSibling, node, required, childRequired, descendantRequired, AddUninitializedItem, TraverseChildGraph, parent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRTTI_NiNode, IsPlain, a_node, ChildBoneArray, a_bones, a_parent: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "NiAVObject.h"

#include <cstddef>
#include <cstdint>

extern const NiRTTI NiRTTI_NiNode;  // data at 0x331c4c8

// Tells whether a node only passes a transform on.
inline bool IsPlain(const NiNode* a_node)
{
    return !a_node->controllers && !a_node->collisionObject.pointer && !a_node->extraDataSize;
}

// What the flattening of a node tree notes about one node; the links are places in the same list, or -1.
struct ChildBoneAccum
{
    std::int16_t  parent;              // 00
    std::int16_t  firstChild;          // 02
    std::uint16_t numChildren;         // 04
    std::int16_t  nextSibling;         // 06
    const NiNode* node;                // 08
    bool          required;            // 10
    bool          childRequired;       // 11
    bool          descendantRequired;  // 12
};
static_assert(sizeof(ChildBoneAccum) == 0x18, "ChildBoneAccum size");

class ChildBoneArray : public BSTArray<ChildBoneAccum, BSScrapArrayAllocator>
{
public:
    // Makes room for one more element and returns its place.
    std::uint32_t AddUninitializedItem()
    {
        return this->AddUninitialized(Functor(this), this->QAllocSize(), sizeof(ChildBoneAccum));
    }
};

// Adds the nodes below a node to the list, depth first.
void TraverseChildGraph(ChildBoneArray& a_bones, std::int32_t a_parent, const NiNode* a_node);  // compared: 0xef59a0
