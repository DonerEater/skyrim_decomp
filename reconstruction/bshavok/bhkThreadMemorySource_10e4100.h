// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// bhkThreadMemorySource_10e4100::CleanEndBlocks, bhkThreadMemorySource_10e4100, CleanEndBlocks, HeapBlock_10e4100, VirtualFree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocatorBase_10e4100, HeapBase_10e4100, RemoveFromTree_10e4100, kDecommit, kSmallListCount, kSizeUnit, kFreeBit, kPageMask, size, flags, nextEnd, prev, next, unknown10, smallLists, largeTree, firstBlock, lastBlock, unknown70, usedEnd, commitEnd, usedBase, unknownA0, freeBlockCount, blockCount, allowDecommits, a_address, a_size, a_type, a_block, block, newEnd, index, before, after, limit, amount: GUESS(low); the free blocks at the end of the heap that are given up
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_type);

// The head of one block; the size and the free mark share the first word.
struct HeapBlock_10e4100 {
    union {
        std::int32_t size;    // 00
        std::uint64_t flags;  // 00
    };
    HeapBlock_10e4100* nextEnd;  // 08
    HeapBlock_10e4100* prev;     // 10
    HeapBlock_10e4100* next;     // 18
};

void RemoveFromTree_10e4100(HeapBlock_10e4100* a_block);  // callee at 0xced5d0

// No data members: an interface of the memory source.
class AllocatorBase_10e4100 {
public:
    virtual ~AllocatorBase_10e4100();
};

// No data members: an interface of the memory source.
class HeapBase_10e4100 {
public:
    virtual ~HeapBase_10e4100();
};

class bhkThreadMemorySource_10e4100 : public AllocatorBase_10e4100, public HeapBase_10e4100 {
public:
    static constexpr unsigned long kDecommit = 0x4000;
    static constexpr int kSmallListCount = 41;     // lists for blocks up to 640 bytes
    static constexpr int kSizeUnit = 16;
    static constexpr int kFreeBit = 62;            // marks a block that is not in use
    static constexpr std::uint32_t kPageMask = 0xFFFC0000;  // memory goes back in pieces of 256 KB

    void CleanEndBlocks();  // compared: 0x10e4100

    std::uint64_t unknown10[8];       // 10
    HeapBlock_10e4100** smallLists;   // 50
    void* largeTree;                  // 58
    HeapBlock_10e4100* firstBlock;    // 60
    HeapBlock_10e4100* lastBlock;     // 68
    std::uint64_t unknown70[3];       // 70
    char* usedEnd;                    // 88
    char* commitEnd;                  // 90
    char* usedBase;                   // 98
    std::uint64_t unknownA0[5];       // A0
    int freeBlockCount;               // C8
    int blockCount;                   // CC
    bool allowDecommits;              // D0
};
