// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Item761df0, SmallArray761df0: GUESS(low) STANDIN
// Item761df0::value, Item761df0::unk04, Item761df0::ptr, SmallArray761df0::capacity, SmallArray761df0::unk04, SmallArray761df0::heapData, SmallArray761df0::inlineData, SmallArray761df0::count, SmallArray761df0::begin, SmallArray761df0::end, Function761df0, arr, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item761df0
{
    float value;
    std::uint32_t unk04;
    void* ptr;
};
static_assert(sizeof(Item761df0) == 0x10, "Item761df0 size");
static_assert(offsetof(Item761df0, value) == 0x00, "Item761df0::value offset");
static_assert(offsetof(Item761df0, ptr) == 0x08, "Item761df0::ptr offset");

struct SmallArray761df0
{
    std::int32_t capacity;
    std::uint32_t unk04;
    union
    {
        Item761df0* heapData;
        Item761df0 inlineData[2];
    };
    std::uint32_t count;

    // Returns pointer to the first element in inline or heap storage.
    Item761df0* begin()
    {
        std::int32_t cap = capacity;
        return (cap < 0) ? inlineData : heapData;
    }

    // Returns pointer one past the last active element.
    Item761df0* end()
    {
        return begin() + count;
    }
};
static_assert(offsetof(SmallArray761df0, capacity) == 0x00, "SmallArray761df0::capacity offset");
static_assert(offsetof(SmallArray761df0, heapData) == 0x08, "SmallArray761df0::heapData offset");
static_assert(offsetof(SmallArray761df0, inlineData) == 0x08, "SmallArray761df0::inlineData offset");
static_assert(offsetof(SmallArray761df0, count) == 0x28, "SmallArray761df0::count offset");

void Function761df0(SmallArray761df0* arr, float value);  // compared: 0x761df0
