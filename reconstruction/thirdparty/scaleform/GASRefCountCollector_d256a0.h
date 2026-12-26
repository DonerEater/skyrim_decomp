// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the header thirdparty/scaleform/GASRefCountCollector.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GASRefCountCollector_d256a0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of GASRefCountCollector (thirdparty/scaleform/GASRefCountCollector.h), which lacks the counters that this function keeps; that the function belongs to it is a guess
// ForceCollect, Collectcf3f60, CollectStatsd256a0, seen, freed, LargerOfd256a0, unk00, rootCount, unk14, unk18, framesSinceCollect, unk6C, peakRootCount, lastRootCount, a_stats, a_left, a_right, count, stats: GUESS(low)
// std::uint32_t, std::uint64_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: what a collection reports.
struct CollectStatsd256a0
{
    // Nothing collected yet.
    CollectStatsd256a0() : seen(0), freed(0) {}

    std::uint32_t seen;   // 00
    std::uint32_t freed;  // 04
};

// The larger of two values.
inline std::uint32_t LargerOfd256a0(std::uint32_t a_left, std::uint32_t a_right)
{
    return a_left < a_right ? a_right : a_left;
}

// guess: the garbage collector of the script objects. Nothing here uses unk00, unk14, unk18 or unk6C, they only keep the
// offsets.
class GASRefCountCollector_d256a0
{
public:
    // guess: collects right away. Calls Collectcf3f60, then raises peakRootCount to what rootCount was before the call if
    // that is larger, stores that number in lastRootCount and sets framesSinceCollect to zero.
    void ForceCollect();  // compared: 0xd256a0

    // Not reconstructed here (0xcf3f60); guess: collects the roots that nothing outside refers to and fills in the report.
    void Collectcf3f60(CollectStatsd256a0* a_stats);

    std::uint64_t unk00[2];            // 00
    std::uint32_t rootCount;           // 10
    std::uint32_t unk14;               // 14
    std::uint64_t unk18[10];           // 18
    std::uint32_t framesSinceCollect;  // 68
    std::uint32_t unk6C;               // 6C
    std::uint32_t peakRootCount;       // 70
    std::uint32_t lastRootCount;       // 74
};
static_assert(offsetof(GASRefCountCollector_d256a0, rootCount) == 0x10, "GASRefCountCollector_d256a0::rootCount offset");
static_assert(offsetof(GASRefCountCollector_d256a0, framesSinceCollect) == 0x68, "GASRefCountCollector_d256a0::framesSinceCollect offset");
static_assert(offsetof(GASRefCountCollector_d256a0, lastRootCount) == 0x74, "GASRefCountCollector_d256a0::lastRootCount offset");
