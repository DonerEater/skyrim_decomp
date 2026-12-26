// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_1194490::VisitMem, VisitMem, Visit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Segment_1192410, SegmentRing_1194490, TinyNode_1194490, TinyBlock_1194490, MemVisitor_1192410, Category_1192410, kSystemDirect, kAllocBitSet, kAllocBitSetFree, kAllocTiny, kAllocTinyFree, SysAlloc_1194490, Starter_1194490, PageTable_1194490, g_pageTable1194490, starter, Bookkeeper_1194490, FreeBin_1192410, AllocBitSet_1194490, AllocEngine_1194490, VisitingFlags_1194490, kVisitSysAlloc, kVisitStarter, kVisitBookkeeper, kVisitHeap, kVisitHeapFree, prev, next, selfSize, segType, dataSize, data, segment, start, size, kind, visitor, shift, flags, minAlignShift, minAlignMask, bin, heap, sysAlloc, bookkeeper, allocator, segments, tinyBlocks, blockSize, rest, ring, tiny, unk1C, unk000, unk400, vf00, vf01, vf02, vf03, vf04, vf05, vf06, vf07, vf08, vf09, vf10, vf11, vf12: GUESS(low); reports the regions of the heap
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeBin_1192410.h"

// The links of a ring of free tiny blocks.
struct TinyNode_1194490
{
    TinyNode_1194490* prev;  // 00
    TinyNode_1194490* next;  // 08
};

// A free tiny block.
struct TinyBlock_1194490 : TinyNode_1194490
{
    Segment_1192410* segment;  // 10
};

// The ring's own node of the segment list: links only.
struct SegmentRing_1194490
{
    Segment_1192410* prev;  // 00
    Segment_1192410* next;  // 08
};

class SysAlloc_1194490
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void VisitMem(MemVisitor_1192410* visitor) const;  // slot 13
};

class Starter_1194490
{
public:
    void VisitMem(MemVisitor_1192410* visitor) const;  // callee at 0x11904a0
};

struct PageTable_1194490
{
    Starter_1194490* starter;  // 00
};

extern PageTable_1194490* g_pageTable1194490;  // external: 0x33408b0

class Bookkeeper_1194490
{
public:
    void VisitMem(MemVisitor_1192410* visitor, std::uint32_t flags) const;  // callee at 0x1192c90
};

// Partial view of the bit set allocator.
struct AllocBitSet_1194490
{
    void VisitMem(MemVisitor_1192410* visitor, MemVisitor_1192410::Category_1192410 kind) const
    {
        bin.VisitMem(visitor, minAlignShift, kind);
    }

    std::size_t     minAlignShift;  // 00
    std::size_t     minAlignMask;   // 08
    FreeBin_1192410 bin;            // 10
};

// Partial view of the heap's allocation engine.
class AllocEngine_1194490
{
public:
    enum VisitingFlags_1194490
    {
        kVisitSysAlloc = 1,
        kVisitStarter = 2,
        kVisitBookkeeper = 4,
        kVisitHeap = 0x10,
        kVisitHeapFree = 0x20
    };

    void VisitMem(MemVisitor_1192410* visitor, std::uint32_t flags) const;

private:
    void*               heap;           // 000
    SysAlloc_1194490*   sysAlloc;       // 008
    Bookkeeper_1194490* bookkeeper;     // 010
    std::size_t         minAlignShift;  // 018
    std::size_t         minAlignMask;   // 020
    AllocBitSet_1194490 allocator;      // 028
    SegmentRing_1194490 segments;       // 658
    TinyNode_1194490    tinyBlocks[8];  // the rings of free tiny blocks
};
