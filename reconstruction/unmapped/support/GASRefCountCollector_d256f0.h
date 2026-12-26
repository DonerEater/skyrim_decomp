// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_f_f2.cpp:19 resembles Larger (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GASRefCountCollector_d256f0, ForceCollect, Collect, Stats_d256f0, rootCount, nodeCount, PagedArray_d256f0, Clear, size, pageCount, unk10, pages, GRefCountCollector_d256f0, unk00, unk30, flags, frameCount, lastRootCount, peakRootCount, unk78, maxRootCount, IsCollecting, roots, stats, presetMaxRootCount, unk61, Larger, a_left, a_right, a_stats, rootsBefore: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// What one collection run has done.
struct Stats_d256f0
{
    std::uint32_t rootCount = 0;  // 00
    std::uint32_t nodeCount = 0;  // 04
};

// A list kept in pages.
class PagedArray_d256f0
{
public:
    void Clear();  // callee at 0xd1ec80

    std::uint64_t size;       // 00
    std::uint64_t pageCount;  // 08
    std::uint64_t unk10;      // 10
    void**        pages;      // 18
};
static_assert(sizeof(PagedArray_d256f0) == 0x20, "PagedArray_d256f0 size");

// Finds groups of objects that only keep each other alive.
class GRefCountCollector_d256f0
{
public:
    bool Collect(Stats_d256f0* a_stats);  // callee at 0xcf3f60

    bool IsCollecting() const { return (flags & 1) != 0; }

    std::uint8_t      unk00[0x10];  // 00
    PagedArray_d256f0 roots;        // 10
    std::uint8_t      unk30[0x30];  // 30
    std::uint8_t      flags;        // 60
    std::uint8_t      unk61[0x7];   // 61
};
static_assert(offsetof(GRefCountCollector_d256f0, roots) == 0x10, "GRefCountCollector_d256f0::roots offset");
static_assert(offsetof(GRefCountCollector_d256f0, flags) == 0x60, "GRefCountCollector_d256f0::flags offset");

// Returns the larger of two values.
template <class T>
inline T Larger(T a_left, T a_right)
{
    return a_left < a_right ? a_right : a_left;
}

// The collector of the script objects of one movie, with the numbers that decide when it runs.
class GASRefCountCollector_d256f0 : public GRefCountCollector_d256f0
{
public:
    void ForceCollect();  // compared: 0xd256f0

    std::uint32_t frameCount;         // 68
    std::uint32_t maxRootCount;       // 6C
    std::uint32_t peakRootCount;      // 70
    std::uint32_t lastRootCount;      // 74
    std::uint8_t  unk78[0x10];        // 78
    std::uint32_t presetMaxRootCount;  // 88
};
static_assert(offsetof(GASRefCountCollector_d256f0, frameCount) == 0x68, "GASRefCountCollector_d256f0::frameCount offset");
static_assert(offsetof(GASRefCountCollector_d256f0, presetMaxRootCount) == 0x88, "GASRefCountCollector_d256f0::presetMaxRootCount offset");
