// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockHeap_10e3ca0::MergeWithNeighbours.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3ca0 BlockHeap_10e3ca0::MergeWithNeighbours
// CI hash: 0x10e3ca0 ?MergeWithNeighbours@BlockHeap_10e3ca0@@QEAAPEAUHeapBlock_10e3ca0@@PEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:761
// Adapted bodies: BlockHeap_10e3ca0::MergeWithNeighbours.
#include "BlockHeap_10e3ca0.h"

// Joins a free block with the free blocks before and after it and returns the joined block.
HeapBlock_10e3ca0* BlockHeap_10e3ca0::MergeWithNeighbours(HeapBlock_10e3ca0* block)
{
    std::uint64_t header = block->header;
    HeapBlock_10e3ca0* merged = block;
    HeapBlock_10e3ca0* previous = block->previous;
    HeapBlock_10e3ca0* next = block->GetNext();
    HeapBlock_10e3ca0* last = lastBlock;
    int originalSize = block->GetSize();
    std::uint64_t sizeFlag = header & HeapBlock_10e3ca0::kBlockSizeFlag;
    int size = originalSize;

    if (previous && previous->IsFree()) {
        RemoveFromBin(block, originalSize);
        do {
            RemoveFreeBlock(previous, previous->GetSize());
            --blockCount;
            size += ((previous->GetSize() + 15) & ~15) + static_cast<int>(sizeof(HeapBlock_10e3ca0));
            sizeFlag |= previous->header & HeapBlock_10e3ca0::kBlockSizeFlag;
            if (merged == last) {
                last = previous;
            } else {
                next->previous = previous;
            }
            merged = previous;
            previous = previous->previous;
        } while (previous && previous->IsFree());
    }

    HeapBlock_10e3ca0* following = next;
    if (following <= last && following->IsFree()) {
        if (merged == block) {
            RemoveFromBin(merged, originalSize);
        }
        do {
            next = following->GetNext();
            RemoveFreeBlock(following, following->GetSize());
            --blockCount;
            size += ((following->GetSize() + 15) & ~15) + static_cast<int>(sizeof(HeapBlock_10e3ca0));
            sizeFlag |= following->header & HeapBlock_10e3ca0::kBlockSizeFlag;
            if (following == last) {
                last = merged;
            } else {
                next->previous = merged;
            }
            following = next;
        } while (following <= last && following->IsFree());
    }

    if (size > originalSize) {
        merged->header &= HeapBlock_10e3ca0::kBlockFlagBits;
        merged->header |= (sizeFlag & HeapBlock_10e3ca0::kBlockSizeFlag) | size;
        AddToBin(merged, size);
        lastBlock = last;
        endOfLastBlock = last->GetNext();
    }
    return merged;
}
