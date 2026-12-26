// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_1195860::releaseSegmentTiny, releaseSegmentTiny, OnFreeSegment, Free, FreeSysDirect, UnmapRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RingNode_1195860, Segment_1195860, LimitHandler_1195860, SysAlloc_1195860, PageTable_1195860, Bookkeeper_1195860, AllocEngine_1195860, g_pageTable1195860, Unlink, prev, next, selfSize, segType, alignment, useCount, heap, dataSize, data, mem, size, ptr, align, sysAlloc, bookkeeper, alignShift, footprint, tinyFreeSpace, limitHandler, seg, blockSize, numBlocks, block, i, unk020, unk728, vf00, vf01, vf02, vf03, vf04, vf06, vf07: GUESS(low); frees a segment of tiny blocks
#pragma once

#include <cstddef>
#include <cstdint>

// A link of a doubly linked ring.
struct RingNode_1195860
{
    void Unlink()
    {
        prev->next = next;
        next->prev = prev;
    }

    RingNode_1195860* prev;  // 00
    RingNode_1195860* next;  // 08
};

// Partial view of a heap segment.
struct Segment_1195860 : RingNode_1195860
{
    std::size_t   selfSize;   // 10
    std::uint32_t segType;    // 18
    std::uint32_t alignment;  // 1C
    std::size_t   useCount;   // 20
    void*         heap;       // 28
    std::size_t   dataSize;   // 30
    std::uint8_t* data;       // 38
};

class LimitHandler_1195860
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void OnFreeSegment(void* heap, std::size_t size);  // slot 2
};

class SysAlloc_1195860
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual bool Free(void* ptr, std::size_t size, std::size_t align);  // slot 5
    virtual void vf06();
    virtual void vf07();
    virtual bool FreeSysDirect(void* ptr, std::size_t size, std::size_t align);  // slot 8
};

class PageTable_1195860
{
public:
    void UnmapRange(void* mem, std::size_t size);  // callee at 0x1190ce0
};

class Bookkeeper_1195860
{
public:
    void Free(void* mem, std::size_t size);  // callee at 0x1192b60
};

extern PageTable_1195860* g_pageTable1195860;  // external: 0x33408b0

// Partial view of the heap's allocation engine.
class AllocEngine_1195860
{
public:
    void releaseSegmentTiny(Segment_1195860* seg);

private:
    void*                 heap;            // 000
    SysAlloc_1195860*     sysAlloc;        // 008
    Bookkeeper_1195860*   bookkeeper;      // 010
    std::size_t           alignShift;      // 018
    std::uint8_t          unk020[0x6F8];   // 020
    std::size_t           footprint;       // 718
    std::size_t           tinyFreeSpace;   // 720
    std::uint8_t          unk728[0x20];    // 728
    LimitHandler_1195860* limitHandler;    // 748
};
