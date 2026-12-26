// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_e_o2.cpp:694
// Bookkeeper, Bookkeeper::allocSegment, Bookkeeper::pSysAlloc, Bookkeeper::Granularity, Bookkeeper::Allocator, Bookkeeper::Footprint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SysAllocPaged::Free, SysAllocPaged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HeapPT::HeapSegment, HeapSegment::SelfSize, HeapSegment::SegType, HeapSegment::Alignment, HeapSegment::UseCount, HeapSegment::pHeap, HeapSegment::DataSize, HeapSegment::pData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PageTable, PageTable::MapRange, PageTable::SetSegmentInRange, AllocBitSet1, AllocBitSet1::InitSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SysAllocPaged::Alloc: GUESS(low); a virtual function with this name and place in the unnamed structure behind the sibling's SysAllocPaged
// SegmentLink, SegmentLink::pPrev, SegmentLink::pNext, SegmentLink::PushFront, Bookkeeper::segments, Bookkeeper::unk030, AllocBitSet1::shift, AllocBitSet1::unk08, AllocBitSet1::GetHeaderSize: GUESS(low) STANDIN
// Unk00, Unk01, Unk02, Unk03, g_pageTable33408b0, kPageAlignment, kSegmentType, kAlignmentShift, a_size, a_alignment, a_memory, a_address, a_segment, a_link, bits, words, headerSize, segment: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
namespace HeapPT
{
// The links of a segment to its neighbours; the list head has the same two links and closes the ring.
struct SegmentLink
{
    // Puts a_link right behind the list head.
    void PushFront(SegmentLink* a_link)
    {
        a_link->pNext = pNext;
        a_link->pPrev = this;
        pNext->pPrev = a_link;
        pNext = a_link;
    }

    SegmentLink* pPrev;  // 00
    SegmentLink* pNext;  // 08
};

// The header at the start of a block of system memory. The usage bits follow it, then the memory that is handed out.
struct HeapSegment : SegmentLink
{
    std::size_t SelfSize;     // 10
    std::uint32_t SegType;    // 18
    std::uint32_t Alignment;  // 1C, as a power of two
    std::size_t UseCount;     // 20
    void* pHeap;              // 28
    std::size_t DataSize;     // 30
    std::uint8_t* pData;      // 38
};
static_assert(offsetof(HeapSegment, pData) == 0x38, "HeapSegment::pData offset");
static_assert(sizeof(HeapSegment) == 0x40, "HeapSegment size");

// Hands out system memory in pages.
class SysAllocPaged
{
public:
    virtual void Unk00();                                                                     // 00
    virtual void Unk01();                                                                     // 01
    virtual void Unk02();                                                                     // 02
    virtual void Unk03();                                                                     // 03
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_alignment);                       // 04
    virtual void Free(void* a_memory, std::size_t a_size, std::uint32_t a_alignment);         // 05
};

// Finds the segment an address belongs to.
class PageTable
{
public:
    bool MapRange(void* a_memory, std::size_t a_size);                                                  // callee at 0x1190540
    void SetSegmentInRange(std::size_t a_address, std::size_t a_size, HeapSegment* a_segment);  // callee at 0x1190a30
};

// Allocates blocks inside a segment and marks them in its usage bits.
class AllocBitSet1
{
public:
    void InitSegment(HeapSegment* a_segment);  // callee at 0x11a5ce0

    // Room for the segment header and one bit per block, rounded up to 32 bytes.
    std::size_t GetHeaderSize(std::size_t a_size) const
    {
        const std::size_t bits = (unk08 + a_size) >> shift;
        const std::size_t words = (bits + 31) >> 5;
        return (words * sizeof(std::uint32_t) + sizeof(HeapSegment) + 31) & ~static_cast<std::size_t>(31);
    }

    std::size_t shift;  // 00; the size of a block as a power of two
    std::size_t unk08;  // 08; guess: what is added to a size so that a part of a block counts as a whole one
};

// Keeps the memory for the bookkeeping data of the heaps.
class Bookkeeper
{
private:
    // Gets a segment of the given size from the system and enters it into the page table and the segment list.
    HeapSegment* allocSegment(std::size_t a_size);  // compared: 0x1192db0

    SysAllocPaged* pSysAlloc;    // 000
    std::size_t Granularity;     // 008
    SegmentLink segments;        // 010
    AllocBitSet1 Allocator;      // 020
    std::uint64_t unk030[196];   // 030
    std::size_t Footprint;       // 650, bytes of all segments together
};
static_assert(sizeof(Bookkeeper) == 0x658, "Bookkeeper size");
}
}

extern Scaleform::HeapPT::PageTable* g_pageTable33408b0;  // data at 0x33408b0
