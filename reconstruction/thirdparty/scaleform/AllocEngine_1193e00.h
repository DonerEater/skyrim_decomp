// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_1193e00::FreeAll, MemoryHeapPT_1193e00, SysAllocPaged_1193e00, Free, FreeSegment, List_1193e00, Node, Root, IsEmpty, IsNull, GetFirst, Remove, HeapSegment_1193e00, pPrev, pNext, SelfSize, UseCount, AlignShift, HeadBytes, DataSize, pData, PageTable_1193e00, UnmapRange, Bookkeeper_1193e00, FreeBin_1193e00, Reset, AllocBitSet2_1193e00, Bin, LimitHandler_1193e00, OnFreeSegment, TinyBlock, FreeAll, pHeap, pSysAlloc, pBookkeeper, MinAlignShift, MinAlignMask, Allocator, SegmentList, TinyBlocks, AllowTinyBlocks, AllowDynaSize, Valid, HasRealloc, SysGranularity, Granularity, Reserve, Threshold, SysDirectThreshold, Footprint, pLimHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocEngine_1193e00, g_pageTable_1193e00, bin00, bin08, unk00, unk20, unk28, unk730, unk738, unk740, seg, dataSize, align, node, ptr, size, heap: GUESS(low); frees every segment owned by the engine and resets the free bin
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeapPT_1193e00;

class SysAllocPaged_1193e00
{
public:
    virtual ~SysAllocPaged_1193e00() {}
    virtual void vfunc1() {}
    virtual void vfunc2() {}
    virtual void vfunc3() {}
    virtual void vfunc4() {}
    virtual void Free(void* ptr, std::size_t size, std::size_t align) = 0;
    virtual void vfunc6() {}
    virtual void vfunc7() {}
    virtual void FreeSegment(void* ptr, std::size_t size, std::size_t align) = 0;
};

template <class T>
class List_1193e00
{
public:
    struct Node
    {
        T* pPrev;
        T* pNext;
    };

    bool IsNull(const T* node) const { return node == reinterpret_cast<const T*>(&Root); }
    T* GetFirst() { return Root.pNext; }
    static void Remove(T* node)
    {
        node->pPrev->pNext = node->pNext;
        node->pNext->pPrev = node->pPrev;
    }

    Node Root;
};

class HeapSegment_1193e00
{
public:
    HeapSegment_1193e00*  pPrev;       // 00
    HeapSegment_1193e00*  pNext;       // 08
    std::size_t   SelfSize;    // 10
    std::uint32_t UseCount;    // 18
    std::uint32_t AlignShift;  // 1C
    std::size_t   HeadBytes;   // 20
    std::uint8_t  unk28[8];    // 28
    std::size_t   DataSize;    // 30
    char*         pData;       // 38
};

class PageTable_1193e00
{
public:
    void UnmapRange(void* ptr, std::size_t size);  // callee at 0x1190ce0
};

extern PageTable_1193e00* g_pageTable_1193e00;  // data: 0x33408b0

class Bookkeeper_1193e00
{
public:
    void Free(void* ptr, std::size_t size);  // callee at 0x1192b60
};

class FreeBin_1193e00
{
public:
    void Reset();  // callee at 0x1192360
    std::uint64_t bin00;
    std::uint64_t bin08;
};

class AllocBitSet2_1193e00
{
public:
    std::uint8_t unk00[0x10];
    FreeBin_1193e00      Bin;
    std::uint8_t unk20[0x610];
};

class LimitHandler_1193e00
{
public:
    virtual ~LimitHandler_1193e00() {}
    virtual void vfunc1() {}
    virtual void OnFreeSegment(MemoryHeapPT_1193e00* heap, std::size_t size) = 0;
};

// Partial view of Scaleform::HeapPT::AllocEngine.
class AllocEngine_1193e00
{
public:
    struct TinyBlock
    {
        TinyBlock* pPrev;
        TinyBlock* pNext;
    };

    void FreeAll();

    MemoryHeapPT_1193e00*     pHeap;
    SysAllocPaged_1193e00*    pSysAlloc;
    Bookkeeper_1193e00*       pBookkeeper;
    std::uint64_t     MinAlignShift;
    std::uint64_t     MinAlignMask;
    AllocBitSet2_1193e00      Allocator;
    List_1193e00<HeapSegment_1193e00> SegmentList;
    List_1193e00<TinyBlock>   TinyBlocks[8];
    bool              AllowTinyBlocks;
    bool              AllowDynaSize;
    bool              Valid;
    bool              HasRealloc;
    std::uint64_t     SysGranularity;
    std::uint64_t     Granularity;
    std::uint64_t     Reserve;
    std::uint64_t     Threshold;
    std::uint64_t     SysDirectThreshold;
    std::uint64_t     Footprint;
    std::uint64_t     TinyFreeSpace;
    std::uint64_t     SysDirectSpace;
    std::uint64_t     unk730;
    std::uint64_t     unk738;
    std::uint64_t     unk740;
    LimitHandler_1193e00*     pLimHandler;
};
