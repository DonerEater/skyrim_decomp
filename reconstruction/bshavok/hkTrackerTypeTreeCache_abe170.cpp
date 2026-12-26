// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; through hkTrackerTypeTreeNode_abb950.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkTrackerTypeTreeCache_abe170::NewNode.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xabe170 hkTrackerTypeTreeCache_abe170::NewNode
// CI hash: 0xabe170 ?NewNode@hkTrackerTypeTreeCache_abe170@@QEAAPEAVhkTrackerTypeTreeNode@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_c_o2.cpp:252
// Adapted bodies: hkTrackerTypeTreeCache_abe170::NewNode.
#include "hkTrackerTypeTreeCache_abe170.h"

// Takes room for one node and constructs it there.
hkTrackerTypeTreeNode* hkTrackerTypeTreeCache_abe170::NewNode(std::int32_t a_type)
{
    void* room = nodes.Take();
    if (room) {
        return new (room) hkTrackerTypeTreeNode(a_type);
    }
    return nullptr;
}
