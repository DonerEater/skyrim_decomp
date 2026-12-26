// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkTrackerTypeTreeParser_ab9aa0::ParseType.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xab9aa0 hkTrackerTypeTreeParser_ab9aa0::ParseType
// CI hash: 0xab9aa0 ?ParseType@hkTrackerTypeTreeParser_ab9aa0@@SAPEBUhkTrackerTypeTreeNode_ab9aa0@@PEBDAEAVhkTrackerTypeTreeCache_ab9aa0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_6_o2.cpp:325
// Adapted bodies: hkTrackerTypeTreeParser_ab9aa0::ParseType.
#include "hkTrackerTypeTreeParser_ab9aa0.h"

// Returns the cached tree, parsing and remembering it the first time.
const hkTrackerTypeTreeNode_ab9aa0* hkTrackerTypeTreeParser_ab9aa0::ParseType(const char* a_typeName, hkTrackerTypeTreeCache_ab9aa0& a_cache)
{
    const hkTrackerTypeTreeNode_ab9aa0* node;
    if (!a_cache.GetTypeExpressionTree(a_typeName, &node)) {
        hkSubString_ab9aa0 text;
        text.start = a_typeName;
        text.end = a_typeName + static_cast<int>(hkString::Functionaa5a90(a_typeName));
        node = ParseNewType(text, a_cache);
        a_cache.SetTypeExpressionTree(a_typeName, node);
    }
    return node;
}
