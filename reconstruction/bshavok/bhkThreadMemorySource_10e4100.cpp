// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkThreadMemorySource_10e4100::CleanEndBlocks.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e4100 bhkThreadMemorySource_10e4100::CleanEndBlocks
// CI hash: 0x10e4100 ?CleanEndBlocks@bhkThreadMemorySource_10e4100@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:988
// Adapted bodies: bhkThreadMemorySource_10e4100::CleanEndBlocks.
#include "bhkThreadMemorySource_10e4100.h"

// Walks back from the last block while blocks are free, then returns whole pages behind the new end to the system.
void bhkThreadMemorySource_10e4100::CleanEndBlocks()
{
    HeapBlock_10e4100* block = lastBlock;
    char* newEnd = usedEnd;
    while (block) {
        if (static_cast<int>((block->flags >> kFreeBit) & 1) == 0) {
            break;
        }
        const int index = static_cast<int>((static_cast<std::uint64_t>(block->size) + (kSizeUnit - 1)) / kSizeUnit);
        if (index < kSmallListCount) {
            if (smallLists[index] == block) {
                smallLists[index] = block->next;
            }
            HeapBlock_10e4100* before = block->prev;
            HeapBlock_10e4100* after = block->next;
            if (before) {
                before->next = after;
            }
            if (after) {
                after->prev = before;
            }
            block->prev = nullptr;
            block->next = nullptr;
        } else {
            RemoveFromTree_10e4100(block);
        }
        --freeBlockCount;
        --blockCount;
        // the end of the used memory is the address of the block that was just given up
        newEnd = reinterpret_cast<char*>(block);
        block = block->nextEnd;
    }
    if (!block) {
        firstBlock = nullptr;
    }
    if (allowDecommits) {
        char* limit = (commitEnd <= usedBase) ? commitEnd : usedBase;
        // the distance is computed on the low halves of the addresses
        int amount = (static_cast<int>(reinterpret_cast<std::uintptr_t>(limit)) - static_cast<int>(reinterpret_cast<std::uintptr_t>(newEnd))) & kPageMask;
        if (amount) {
            limit -= amount;
            VirtualFree(limit, amount, kDecommit);
            commitEnd = limit;
        }
    }
    lastBlock = block;
    usedEnd = newEnd;
}
