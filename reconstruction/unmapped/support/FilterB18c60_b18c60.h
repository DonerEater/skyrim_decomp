// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoolResultB18c60, value, EntryB18c60, unk00, tag, ListB18c60, items, count, AllocatorB18c60, g_allocB18c60, OutArrayB18c60, data, size, capacityAndFlags, GrowArrayB18c60, FilterB18c60, Check, Collect: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BoolResultB18c60
{
    bool value; // 0x00

    // Copies the wrapped boolean value.
    BoolResultB18c60(const BoolResultB18c60& a_other)
        : value(a_other.value)
    {
    }
};

struct EntryB18c60
{
    std::uint8_t unk00[0x4C]; // 0x00
    std::uint32_t tag;        // 0x4C
};

struct ListB18c60
{
    std::uint8_t unk00[0x10]; // 0x00
    EntryB18c60** items;      // 0x10
    std::int32_t count;       // 0x18
};

struct AllocatorB18c60;

extern AllocatorB18c60 g_allocB18c60;

struct OutArrayB18c60
{
    EntryB18c60** data;            // 0x00
    std::int32_t size;             // 0x08
    std::int32_t capacityAndFlags; // 0x0C
};

void GrowArrayB18c60(AllocatorB18c60* a_alloc, OutArrayB18c60* a_arr, std::int32_t a_elemSize);

struct FilterB18c60
{
    BoolResultB18c60 Check(std::uint32_t a_mask, std::uint32_t a_tag) const;
    void Collect(const ListB18c60& a_list, std::uint32_t a_mask, OutArrayB18c60& a_out) const;
};
