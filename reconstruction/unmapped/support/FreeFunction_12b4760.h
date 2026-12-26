// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b4760, ItemList12b4760, GetMode1290fc0, items, count, a_list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemList12b4760
{
    const std::uint64_t* items;  // 00
    std::size_t count;           // 08
};
static_assert(sizeof(ItemList12b4760) == 0x10, "ItemList12b4760 size");

std::int32_t GetMode1290fc0();

bool Function12b4760(const ItemList12b4760* a_list);  // compared: 0x12b4760
