// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// UnitTestMemoryHeap_ce8870, TestMergeFreeBlocks, HeapBlock_ce8870, AbstractHeap_ce8870, MemoryHeap_ce8870, MergeFreeBlocks, FromMemory, GetSize, IsFree, GetNext, uiSize, bUnknown, bFree, bUnknown2, pPrev, uiBlockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>

class HeapBlock_ce8870
{
public:
    enum
    {
        HEADER_SIZE = 0x20,
        ALIGNMENT = 16
    };

    // Converts a user memory pointer back to its preceding block header.
    static HeapBlock_ce8870* FromMemory(void* apMemory)
    {
        return reinterpret_cast<HeapBlock_ce8870*>(static_cast<char*>(apMemory) - HEADER_SIZE);
    }

    // Returns the raw block size stored in the low 61 bits.
    std::uint64_t GetSize() const { return uiSize; }

    // Returns true when the free bit is set.
    bool IsFree() const { return bFree != 0; }

    // Returns the adjacent block immediately following this block.
    HeapBlock_ce8870* GetNext()
    {
        return reinterpret_cast<HeapBlock_ce8870*>(reinterpret_cast<char*>(this + 2) + GetSize());
    }

    std::uint64_t uiSize : 61;     // 00
    std::uint64_t bUnknown : 1;    // 00
    std::uint64_t bFree : 1;       // 00
    std::uint64_t bUnknown2 : 1;   // 00
    HeapBlock_ce8870* pPrev;       // 08
};

class AbstractHeap_ce8870
{
protected:
    void MergeFreeBlocks(HeapBlock_ce8870* apFirst, HeapBlock_ce8870* apSecond);

public:
    std::uint64_t unk00[17];       // 00
    std::uint32_t uiBlockCount;    // 88
};

class MemoryHeap_ce8870 : public AbstractHeap_ce8870
{
};

class UnitTestMemoryHeap_ce8870 : public MemoryHeap_ce8870
{
public:
    bool TestMergeFreeBlocks(void* apFirstBlock, void* apSecondBlock);
};
