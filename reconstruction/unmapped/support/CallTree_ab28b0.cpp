// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included hkpWorld_b5a190.h of this project, with the sources its header lines name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CallTree_ab28b0::insertCallStack.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab28b0 CallTree_ab28b0::insertCallStack
// CI hash: 0xab28b0 ?insertCallStack@CallTree_ab28b0@@QEAAHPEB_KH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418e0000_4_o2.cpp:438
// Adapted bodies: CallTree_ab28b0::insertCallStack, from src/f4staging/f4blk_1418e0000_4_o2.cpp (0x1418e45d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CallTree_ab28b0.h"

// Walks the tree from the root along the addresses, outermost first, adds missing nodes and counts one use of the last node.
int CallTree_ab28b0::insertCallStack(const hkUlong_ab28b0* addrs, int numAddrs)
{
    if (m_rootNode == -1) {
        m_rootNode = getFreeNode();
    }
    int parent = m_rootNode;
    for (int i = numAddrs - 1; i >= 0; i--) {
        const hkUlong_ab28b0 addr = addrs[i];
        int child = -1;
        for (int c = m_nodes.data[parent].m_firstChild; c > 0; c = m_nodes.data[c].m_next) {
            if (m_nodes.data[c].m_value == addr) {
                child = c;
                break;
            }
        }
        if (child == -1) {
            child = getFreeNode();
            Node& node = m_nodes.data[child];
            node.m_value = addr;
            node.m_parent = parent;
            node.m_firstChild = -1;
            node.m_next = m_nodes.data[parent].m_firstChild;
            m_nodes.data[parent].m_firstChild = child;
        }
        parent = child;
    }
    m_nodes.data[parent].m_usageCount++;
    return parent;
}
