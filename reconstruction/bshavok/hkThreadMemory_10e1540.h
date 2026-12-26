// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkThreadMemory_10e1540::ClearRow, hkThreadMemory_10e1540, ClearRow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkMemoryPool_10e1540, FreeList_10e1540, Block, Get, Min, BlockGet, BlockFree, BufferGet, BufferFree, BufferResize, BlockGetBatch, BlockFreeBatch, kMaxRow, kBatchSize, head, elementCount, unknown0C, memory, unknown10, freeLists, rowToSize, next, a_row, a_size, a_block, a_oldSize, a_buffer, a_blocks, a_count, a_x, a_y, block, blockSize, list, blocks, i, remaining, count: GUESS(low); the return of one row of cached blocks
#pragma once

#include <cstdint>

// The interface of the memory pools.
class hkMemoryPool_10e1540 {
public:
    virtual ~hkMemoryPool_10e1540();                                            // 00
    virtual void* BlockGet(int a_size);                                         // 01
    virtual void BlockFree(void* a_block, int a_size);                          // 02
    virtual void* BufferGet(int& a_size);                                       // 03
    virtual void BufferFree(void* a_buffer, int a_size);                        // 04
    virtual void* BufferResize(void* a_buffer, int a_oldSize, int& a_size);     // 05
    virtual void BlockGetBatch(void** a_blocks, int a_count, int a_size);       // 06
    virtual void BlockFreeBatch(void** a_blocks, int a_count, int a_size);      // 07
};

// Unused blocks of one size, linked through their first word.
struct FreeList_10e1540 {
    struct Block {
        Block* next;  // 00
    };

    void* Get()
    {
        if (head) {
            elementCount--;
            Block* block = head;
            head = head->next;
            return block;
        }
        return nullptr;
    }

    Block* head;       // 00
    int elementCount;  // 08
    int unknown0C;     // 0C
};

// The block cache of one thread.
class hkThreadMemory_10e1540 : public hkMemoryPool_10e1540 {
public:
    static constexpr int kMaxRow = 17;
    static constexpr int kBatchSize = 4;

    static int Min(int a_x, int a_y) { return a_x < a_y ? a_x : a_y; }

    void ClearRow(int a_row);  // compared: 0x10e1540

    hkMemoryPool_10e1540* memory;         // 08
    std::uint64_t unknown10;              // 10
    FreeList_10e1540 freeLists[kMaxRow];  // 18
    int rowToSize[kMaxRow];               // 128
};
