// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocBitSet2_11a6a60::ReallocInPlace, ReallocInPlace, GetBlockSize, GetAlignShift, MarkBusy, MarkFree, GetValue, ClearValue, GetBitSet, Push, Pull, pPrev, pNext, SelfSize, SegType, Alignment, UseCount, pHeap, DataSize, pData, pSegment, ShortSize, Filler, Mask, Roots, MinAlignShift, MinAlignMask, Bin, BinSize, Heap_MinSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocBitSet2_11a6a60, HeapSegment_11a6a60, MemoryHeapPT_11a6a60, BitSet2_11a6a60, BinLNode_11a6a60, FreeBin_11a6a60, buf, idx, start, num, alignShift, node, seg, shift, listNode, oldPtr, newSize, oldSize, newBytes, base, end, bitSet, alignSh, alignMsk, oldBytes, nextAdj, nextBlocks, nextBytes, tailBytes, tailBlocks, nodeBytes, tailBlock, thisTail, nextTail: GUESS(low); reallocates a bitset-tracked block in place
#pragma once

#include <cstdint>

class MemoryHeapPT_11a6a60;

struct HeapSegment_11a6a60
{
    HeapSegment_11a6a60*  pPrev;
    HeapSegment_11a6a60*  pNext;
    std::uint64_t         SelfSize;
    std::uint32_t         SegType;
    std::uint32_t         Alignment;
    std::uint64_t         UseCount;
    MemoryHeapPT_11a6a60* pHeap;
    std::uint64_t         DataSize;
    std::uint8_t*         pData;
};

class BitSet2_11a6a60
{
public:
    static unsigned GetValue(const std::uint32_t* buf, std::uint64_t idx)
    {
        return (buf[idx >> 4] >> ((2 * idx) & 30)) & 3;
    }

    static void ClearValue(std::uint32_t* buf, std::uint64_t idx)
    {
        buf[idx >> 4] &= ~(std::uint32_t(3) << ((2 * idx) & 30));
    }

    static void MarkFree(std::uint32_t* buf, std::uint64_t start, std::uint64_t num)
    {
        ClearValue(buf, start);
        ClearValue(buf, start + num - 1);
    }

    static std::uint64_t GetBlockSize(const std::uint32_t* buf, std::uint64_t start);                       // callee at 0x11a64a0
    static void          MarkBusy(std::uint32_t* buf, std::uint64_t start, std::uint64_t num, std::uint64_t alignShift); // callee at 0x11a6650
    static unsigned      GetAlignShift(const std::uint32_t* buf, std::uint64_t start, std::uint64_t num);  // callee at 0x11a6410
};

struct BinLNode_11a6a60
{
    BinLNode_11a6a60*    pPrev;
    BinLNode_11a6a60*    pNext;
    HeapSegment_11a6a60* pSegment;
    std::uint32_t        ShortSize;
    std::uint32_t        Filler;
};

class FreeBin_11a6a60
{
public:
    enum { BinSize = 8 * sizeof(std::uint64_t) };

    void Push(std::uint8_t* node);  // callee at 0x11920a0
    void Pull(std::uint8_t* node);  // callee at 0x1191880

private:
    std::uint64_t     Mask;
    BinLNode_11a6a60* Roots[BinSize];
};

// Partial view of Scaleform::HeapPT::AllocBitSet2.
class AllocBitSet2_11a6a60
{
public:
    enum { Heap_MinSize = 32 };

    static std::uint32_t* GetBitSet(const HeapSegment_11a6a60* seg)
    {
        return reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(const_cast<HeapSegment_11a6a60*>(seg)) + sizeof(HeapSegment_11a6a60));
    }

    void* ReallocInPlace(HeapSegment_11a6a60* seg, void* oldPtr, std::uint64_t newSize, std::uint64_t* oldSize);

private:
    std::uint64_t   MinAlignShift;
    std::uint64_t   MinAlignMask;
    FreeBin_11a6a60 Bin;
};
