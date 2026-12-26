// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StaticInit_ed100, InitStaticTable_ed100, g_staticTable_ed100, g_sentinel_ed100, FillMemory_ed100, CleanupStaticTable_ed100, unk00, countLow, countHigh, freeCount, entries, unk18, tailLink, a_dst, a_val, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the statically initialized table block.
struct StaticInit_ed100
{
    std::uint32_t unk00;          // 00
    std::uint32_t countLow;       // 04
    std::uint32_t countHigh;      // 08
    std::uint32_t freeCount;      // 0C
    const void*   entries;        // 10
    std::uint8_t  unk18[0xC00];   // 18
    void*         tailLink;       // C18
};
static_assert(sizeof(StaticInit_ed100) == 0xC20, "StaticInit_ed100 size");
static_assert(offsetof(StaticInit_ed100, countLow) == 0x04, "countLow offset");
static_assert(offsetof(StaticInit_ed100, countHigh) == 0x08, "countHigh offset");
static_assert(offsetof(StaticInit_ed100, freeCount) == 0x0C, "freeCount offset");
static_assert(offsetof(StaticInit_ed100, entries) == 0x10, "entries offset");
static_assert(offsetof(StaticInit_ed100, tailLink) == 0xC18, "tailLink offset");

extern StaticInit_ed100 g_staticTable_ed100;
extern const std::uint32_t g_sentinel_ed100;

void* FillMemory_ed100(void* a_dst, int a_val, std::size_t a_size);
void CleanupStaticTable_ed100();
int InitStaticTable_ed100();
