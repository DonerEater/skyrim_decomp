// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b1190, AllocLite11b1190, Segment11b1190, FreeNode11b1190, SizeTree11b1190, AddrTree11b1190, ReallocResult11b1190: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Outcome of an in-place resize attempt on a segment block.
enum ReallocResult11b1190 : std::int32_t
{
    kReallocSucceeded = 0,
    kReallocShrinkedAtTail = 1,
    kReallocFailed = 2,
    kReallocFailedAtTail = 3
};

// Backing segment that owns a contiguous byte range.
struct Segment11b1190
{
    std::uint8_t  unk00[0x20];  // 00
    std::uint8_t* data;         // 20
    std::size_t   dataSize;     // 28
};
static_assert(offsetof(Segment11b1190, data) == 0x20, "Segment11b1190::data offset");
static_assert(offsetof(Segment11b1190, dataSize) == 0x28, "Segment11b1190::dataSize offset");

// Free run header stored at the start of a free block.
struct FreeNode11b1190
{
    std::uint8_t    unk00[0x40];  // 00
    Segment11b1190* parentSeg;    // 40
    std::size_t     size;         // 48; block count
};
static_assert(offsetof(FreeNode11b1190, parentSeg) == 0x40, "FreeNode11b1190::parentSeg offset");
static_assert(offsetof(FreeNode11b1190, size) == 0x48, "FreeNode11b1190::size offset");

// Multi-tree of free runs ordered by block count.
struct SizeTree11b1190
{
    void Remove(FreeNode11b1190* a_node);  // callee at 0x11b1470

    FreeNode11b1190* root;  // 00
};

// Tree of free runs ordered by block address.
struct AddrTree11b1190
{
    FreeNode11b1190* FindGrEq(std::size_t a_key);  // callee at 0x11b0cb0
    void             Remove(FreeNode11b1190* a_node);  // callee at 0x11b1340

    FreeNode11b1190* root;  // 00
};

// Block allocator managing free runs within segments.
struct AllocLite11b1190
{
    void Free(Segment11b1190* a_seg, void* a_ptr, std::size_t a_size, std::size_t a_alignSize);  // callee at 0x11b0ed0
    void SplitNode(FreeNode11b1190* a_node, void* a_ptr, std::size_t a_size);  // callee at 0x11b18a0

    std::size_t     minShift;    // 00
    std::size_t     minSize;     // 08
    std::size_t     minMask;     // 10
    SizeTree11b1190 sizeTree;    // 18
    AddrTree11b1190 addrTree;    // 20
    std::size_t     freeBlocks;  // 28
};
static_assert(sizeof(AllocLite11b1190) == 0x30, "AllocLite11b1190 size");

// Attempts to grow or shrink an allocated block in place within its segment.
ReallocResult11b1190 Function11b1190(
    AllocLite11b1190* a_self,
    Segment11b1190*   a_seg,
    void*             a_ptr,
    std::size_t       a_oldSize,
    std::size_t       a_newSize,
    std::size_t       a_alignSize);  // compared: 0x11b1190
