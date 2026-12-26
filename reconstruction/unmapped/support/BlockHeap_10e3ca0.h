// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlockHeap_10e3ca0::MergeWithNeighbours, HeapBlock_10e3ca0, header, previous, freePrevious, freeNext, GetSize, IsFree, GetNext, smallBins, lastBlock, endOfLastBlock, freeBlockCount, blockCount, RemoveFreeBlock, block, size, bin, slot, before, after, merged, next, originalSize, sizeFlag, following, kBlockSizeMask, kBlockSizeFlag, kBlockFlagBits, kSmallBinCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BlockHeap_10e3ca0, MergeWithNeighbours, contents, RemoveLargeBlock, RemoveFromBin, AddToBin, kFreeShift, unk00, unk58, unk70, unk90: GUESS(low); names chosen for what the code does
#pragma once

#include <cstddef>
#include <cstdint>

// The head of a block of the heap. Its size stands in the low 61 bits of the header, below the flags.
struct HeapBlock_10e3ca0
{
    static constexpr std::uint64_t kBlockSizeMask = 0x1FFFFFFFFFFFFFFF;
    static constexpr std::uint64_t kBlockSizeFlag = 0x2000000000000000;
    static constexpr std::uint64_t kBlockFlagBits = 0xE000000000000000;
    static constexpr int kFreeShift = 62;

    // Returns the size without the head.
    int GetSize() const { return static_cast<int>(header); }
    // True while the block is in a bin.
    bool IsFree() const { return ((header >> kFreeShift) & 1) != 0; }
    // Returns the block that follows in memory.
    HeapBlock_10e3ca0* GetNext()
    {
        char* contents = reinterpret_cast<char*>(this + 1);
        return reinterpret_cast<HeapBlock_10e3ca0*>(contents + (header & kBlockSizeMask));
    }

    std::uint64_t header;             // 00
    HeapBlock_10e3ca0* previous;      // 08: the block before this one in memory
    HeapBlock_10e3ca0* freePrevious;  // 10
    HeapBlock_10e3ca0* freeNext;      // 18
};
static_assert(sizeof(HeapBlock_10e3ca0) == 0x20, "HeapBlock size");

void RemoveLargeBlock(HeapBlock_10e3ca0* block);  // external: 0xced5d0

// Partial view of the heap: its bins, its last block and its counts.
struct BlockHeap_10e3ca0
{
    static constexpr int kSmallBinCount = 41;

    HeapBlock_10e3ca0* MergeWithNeighbours(HeapBlock_10e3ca0* block);  // compared: 0x10e3ca0
    void AddToBin(HeapBlock_10e3ca0* block, std::size_t size);         // external: 0x10e3b80
    void RemoveFromBin(HeapBlock_10e3ca0* block, std::size_t size);    // external: 0x10e3c20

    // Takes a free block out of its bin.
    void RemoveFreeBlock(HeapBlock_10e3ca0* block, int size)
    {
        int bin = static_cast<int>((static_cast<std::size_t>(size) + 15) >> 4);
        if (bin < kSmallBinCount) {
            HeapBlock_10e3ca0** slot = &smallBins[bin];
            if (*slot == block) {
                *slot = block->freeNext;
            }
            HeapBlock_10e3ca0* before = block->freePrevious;
            HeapBlock_10e3ca0* after = block->freeNext;
            if (before) {
                before->freeNext = after;
            }
            if (after) {
                after->freePrevious = before;
            }
            block->freePrevious = nullptr;
            block->freeNext = nullptr;
        } else {
            RemoveLargeBlock(block);
        }
        --freeBlockCount;
    }

    std::uint64_t unk00[10];            // 00
    HeapBlock_10e3ca0** smallBins;      // 50
    std::uint64_t unk58[2];             // 58
    HeapBlock_10e3ca0* lastBlock;       // 68
    std::uint64_t unk70[3];             // 70
    HeapBlock_10e3ca0* endOfLastBlock;  // 88
    std::uint64_t unk90[7];             // 90
    int freeBlockCount;                 // C8
    int blockCount;                     // CC
};
static_assert(offsetof(BlockHeap_10e3ca0, blockCount) == 0xCC, "BlockHeap::blockCount offset");
