// Source exposure: mixed (the pinned image listing; through BSTArrayBase_5821b0.h, SharedText_14a7fa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrapArrayStorage, allocator, data, capacity, ScrapArray, ProfileEntry, unk00, first, second, third, items: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "SharedText_14a7fa0.h"
#include "bscore/BSTArrayBase_5821b0.h"

struct ScrapArrayStorage
{
    ScrapArrayStorage() : allocator(nullptr), data(nullptr), capacity(0) {}

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
struct ScrapArray : ScrapArrayStorage, BSTArrayBase
{
    ScrapArray() {}
};
struct ProfileEntry
{
    ProfileEntry();

    std::uint32_t unk00;  // 00
    SharedText first;     // 08
    SharedText second;    // 10
    SharedText third;     // 18
    ScrapArray    items;  // 20
};
