// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ac1780, unk00, g_heapAllocator_ac1780, Item_ac1780, key, ItemArray_ac1780, data, size, capacityAndFlags, ReserveMore_ac1780, KeyMap_ac1780, GetWithDefault, ItemFilter_ac1780, Collect, items: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_ac1780
{
    std::uint64_t unk00;  // 00
};

extern Allocator_ac1780 g_heapAllocator_ac1780;

struct Item_ac1780
{
    void* key;  // 00
};

struct ItemArray_ac1780
{
    Item_ac1780** data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

void ReserveMore_ac1780(Allocator_ac1780& a_alloc, void* a_array, std::int32_t a_elemSize);

struct KeyMap_ac1780
{
    std::int64_t GetWithDefault(void* a_key, std::int64_t a_default) const;

    std::uint64_t unk00;  // 00
};

class ItemFilter_ac1780
{
public:
    void Collect(const KeyMap_ac1780& a_map, std::int32_t a_target, ItemArray_ac1780& a_out) const;

    std::uint64_t    unk00[2];  // 00
    ItemArray_ac1780 items;     // 10
};
