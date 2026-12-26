// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; through hkTrackerTypeTreeNode_abb950.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerTypeTreeCache_abe170::NewNode, hkTrackerTypeTreeCache_abe170, hkFreeList_abe170: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NewNode, Take, AddSpace, nodes, free, elementSize, unknown10, top, end, unknown50, freeCount, unknown00, a_type: GUESS(low); one node taken from the free list of the cache
// hkTrackerTypeTreeNode: GUESS(low); declared in hkTrackerTypeTreeNode_abb950.h
#pragma once

#include "hkTrackerTypeTreeNode_abb950.h"

#include <cstddef>
#include <cstdint>
#include <new>

// A free list of fixed size elements backed by a block that is consumed from the front.
class hkFreeList_abe170 {
public:
    // A released element first, then the next one of the block, then a new block.
    void* Take()
    {
        void* element = free;
        if (element) {
            --freeCount;
            free = *static_cast<void**>(element);
            return element;
        }
        if (top >= end) {
            return AddSpace();
        }
        void* result = top;
        --freeCount;
        top += elementSize;
        return result;
    }

    void* free;                      // 00
    std::size_t elementSize;         // 08
    std::uint64_t unknown10[6];      // 10
    char* top;                       // 40
    char* end;                       // 48
    std::uint64_t unknown50[3];      // 50
    std::size_t freeCount;           // 68

protected:
    void* AddSpace();  // callee at 0xabbf50
};

// Partial view of hkTrackerTypeTreeCache: making a node.
class hkTrackerTypeTreeCache_abe170 {
public:
    hkTrackerTypeTreeNode* NewNode(std::int32_t a_type);  // compared: 0xabe170

    std::uint64_t unknown00[0x17];  // 00
    hkFreeList_abe170 nodes;        // B8
};
