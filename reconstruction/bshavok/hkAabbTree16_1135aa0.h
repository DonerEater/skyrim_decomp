// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTree16_1135aa0, NodePool, GetNode, Refresh, SetParent, Smaller, Larger, a_a, a_b, a_node, a_index, a_next, a_parent: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "hkAabbTree_1137d80.h"

// The tree with 16-bit boxes and 32-bit node numbers. The accepted class does not declare the function.
class hkAabbTree16_1135aa0 : public hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t>
{
public:
    typedef hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb16, std::uint32_t> NodePool;

    Node* GetNode(std::uint32_t a_index) { return NodePool::From(m_nodeManager).GetNode(a_index); }

    // Changes the parent of a node and keeps its leaf flag.
    static void SetParent(Node* a_node, std::uint32_t a_parent) { a_node->parentAndFlag = (a_node->parentAndFlag & kLeafFlag) | a_parent; }

    static std::uint16_t Smaller(std::uint16_t a_a, std::uint16_t a_b) { return a_a < a_b ? a_a : a_b; }
    static std::uint16_t Larger(std::uint16_t a_a, std::uint16_t a_b) { return a_a > a_b ? a_a : a_b; }

    // Sets the parent and next numbers in the subtree of a_node, whose number is a_index, and fits its boxes to those of the leaves.
    void Refresh(Node* a_node, std::uint32_t a_index, std::uint32_t a_next);  // compared: 0x1135aa0
};
