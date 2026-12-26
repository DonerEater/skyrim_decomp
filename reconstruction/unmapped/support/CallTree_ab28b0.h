// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included hkpWorld_b5a190.h of this project, with the sources its header lines name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CallTree_ab28b0::insertCallStack.
// m_value, m_parent, m_firstChild, m_next, m_usageCount, m_nodes, m_allocator, m_rootNode, m_firstFreeNode: GUESS(low); in a class of our own, identity unproven
// CallTree_ab28b0, CallTree_ab28b0::insertCallStack, hkUlong_ab28b0, Node, i, parent, addr, child, c, node, addrs, numAddrs, getFreeNode: GUESS(low)
// data, hkArrayBase, hkMemoryAllocator: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkpWorld_b5a190.h"

typedef std::uint64_t hkUlong_ab28b0;

// The call tree of the stack tracer: nodes in an array, linked by index.
class CallTree_ab28b0
{
  public:
    struct Node
    {
        hkUlong_ab28b0 m_value;
        int m_parent;
        int m_firstChild;
        int m_next;
        int m_usageCount;
    };
    int insertCallStack(const hkUlong_ab28b0* addrs, int numAddrs);

  protected:
    int getFreeNode();

  public:
    hkArrayBase<Node> m_nodes;
    hkMemoryAllocator* m_allocator;
    int m_rootNode;
    int m_firstFreeNode;
};
