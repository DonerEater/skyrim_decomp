// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione332c0, SpanItemE332c0, SpanListE332c0, unk00, value, items, count, unk10, index, HasItem, a_index, a_self: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct SpanItemE332c0
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t value;        // 10
};
static_assert(offsetof(SpanItemE332c0, value) == 0x10, "SpanItemE332c0::value offset");

struct SpanListE332c0
{
    // Whether the list has an item at this index, which must not be negative as a signed number.
    bool HasItem(std::uint32_t a_index) const
    {
        return a_index < count && static_cast<std::int32_t>(a_index) >= 0;
    }

    SpanItemE332c0* const* items;  // 00
    std::size_t count;             // 08
    std::uint8_t unk10[0x18];      // 10
    std::uint32_t index;           // 28
};
static_assert(offsetof(SpanListE332c0, items) == 0x00, "SpanListE332c0::items offset");
static_assert(offsetof(SpanListE332c0, count) == 0x08, "SpanListE332c0::count offset");
static_assert(offsetof(SpanListE332c0, index) == 0x28, "SpanListE332c0::index offset");

// Returns how far the value of the item at index lies from the first item's; 0 for index 0, an index that is negative as a signed number, or one past the end.
std::int32_t Functione332c0(const SpanListE332c0* a_self);  // compared: 0xe332c0
