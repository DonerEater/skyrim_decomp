// Source exposure: mixed (sibling decompilation code; community headers through hkArray.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc12c60 hkUnionFind::findRootOfNode
// CI hash: 0xc12c60 ?findRootOfNode@hkUnionFind@@QEAAHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418e0000_3_o2.cpp:862 hkUnionFind::findRootOfNode (CC0-1.0)
// Adapted bodies: hkUnionFind::findRootOfNode
// root, node, next: GUESS(low)
#include "hkUnionFind_c12c60.h"

// Returns the root of a node's tree and links every node on the way directly to it.
std::int32_t hkUnionFind::findRootOfNode(std::int32_t a_node)
{
    std::int32_t root = a_node;
    while (m_parents._data[root] >= 0) {
        root = m_parents._data[root];
    }
    std::int32_t node = a_node;
    while (m_parents._data[node] >= 0) {
        const std::int32_t next = m_parents._data[node];
        m_parents._data[node] = root;
        node = next;
    }
    return node;
}
