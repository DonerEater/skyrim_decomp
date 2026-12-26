// Source exposure: mixed (sibling decompilation code; community headers through hkArray.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkUnionFind, findRootOfNode, m_parents: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_node: GUESS(low)
#pragma once

#include "hkArray.h"

#include <cstdint>

// Groups of nodes, each group a tree: a negative entry marks a root, any other entry is the node's parent.
class hkUnionFind
{
public:
    std::int32_t findRootOfNode(std::int32_t a_node);

    hkArray<std::int32_t>& m_parents;  // 00
};
static_assert(sizeof(hkUnionFind) == 0x8, "hkUnionFind size");
