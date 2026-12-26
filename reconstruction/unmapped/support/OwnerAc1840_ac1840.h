// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryAc1840, key, FilterAc1840, unk00, maxIndex, FindIndex, AllocatorAc1840, g_allocAc1840, OutArrayAc1840, data, size, capacityAndFlags, GrowArrayAc1840, OwnerAc1840, items, count, CollectMatching: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct EntryAc1840
{
    void* key; // 0x00
};

struct FilterAc1840
{
    std::uint8_t unk00[0x0C]; // 0x00
    std::int32_t maxIndex;    // 0x0C

    std::int32_t FindIndex(void* a_key) const;
};

struct AllocatorAc1840;

extern AllocatorAc1840 g_allocAc1840;

struct OutArrayAc1840
{
    EntryAc1840** data;            // 0x00
    std::int32_t size;             // 0x08
    std::int32_t capacityAndFlags; // 0x0C
};

void GrowArrayAc1840(AllocatorAc1840* a_alloc, OutArrayAc1840* a_arr, std::int32_t a_elemSize);

struct OwnerAc1840
{
    std::uint8_t unk00[0x10]; // 0x00
    EntryAc1840** items;      // 0x10
    std::int32_t count;       // 0x18

    void CollectMatching(const FilterAc1840& a_filter, OutArrayAc1840& a_out) const;
};
