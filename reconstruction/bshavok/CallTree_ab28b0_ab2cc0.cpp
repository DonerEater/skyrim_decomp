// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xab2cc0 CallTree_ab28b0::getFreeNode
// Adapted bodies: none.
#include "CallTree_ab28b0_ab2cc0.h"

// No node.
static constexpr int kNoNode = -1;

// Adds one element to an array that takes its storage from the given allocator; the element is not set.
template <class T>
static inline T& ExpandOne(hkArrayBase<T>& a_array, hkMemoryAllocator* a_allocator)
{
    if (a_array.size == (a_array.capacityAndFlags & hkArrayBase<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(*a_allocator, &a_array, hkArrayBase<T>::kElementSize);
    }
    return a_array.data[a_array.size++];
}

// Makes a node stand for no address and have no neighbours.
static inline void ResetNode(hkArrayBase<CallTree_ab28b0::Node>& a_nodes, int a_index)
{
    a_nodes.data[a_index].m_value = 0;
    a_nodes.data[a_index].m_parent = kNoNode;
    a_nodes.data[a_index].m_firstChild = kNoNode;
    a_nodes.data[a_index].m_next = kNoNode;
    a_nodes.data[a_index].m_usageCount = 0;
}

// Takes a node from the list of free ones, or adds one to the array.
int CallTree_ab28b0::getFreeNode()
{
    if (m_firstFreeNode != kNoNode) {
        const int node = m_firstFreeNode;
        m_firstFreeNode = m_nodes.data[node].m_next;
        ResetNode(m_nodes, node);
        return node;
    }
    const int node = m_nodes.size;
    ExpandOne(m_nodes, m_allocator);
    ResetNode(m_nodes, node);
    return node;
}
