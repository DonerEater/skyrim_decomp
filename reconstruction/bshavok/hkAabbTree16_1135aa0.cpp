// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1135aa0 hkAabbTree16_1135aa0::Refresh
// CI hash: 0x1135aa0 ?Refresh@hkAabbTree16_1135aa0@@QEAAXPEAUNode@?$hkAabbTree@UhkAabbTreeAabb16@hkAabbTreeData@@I@@II@Z
// Adapted bodies: none
#include "hkAabbTree16_1135aa0.h"

// Children first, then the box of the node itself: the smallest one around both children.
void hkAabbTree16_1135aa0::Refresh(Node* a_node, std::uint32_t a_index, std::uint32_t a_next)
{
    a_node->next = a_next;
    if (a_node->parentAndFlag & kLeafFlag) {
        return;
    }

    Node* const first = GetNode(a_node->children[0]);
    Node* const second = GetNode(a_node->children[1]);
    SetParent(first, a_index);
    SetParent(second, a_index);

    // The second child follows the subtree of the first one.
    Refresh(first, a_node->children[0], a_node->children[1]);
    Refresh(second, a_node->children[1], a_next);

    for (int axis = 0; axis < 3; ++axis) {
        a_node->m_volume.m_min[axis] = Smaller(first->m_volume.m_min[axis], second->m_volume.m_min[axis]);
        a_node->m_volume.m_max[axis] = Larger(first->m_volume.m_max[axis], second->m_volume.m_max[axis]);
    }
}
