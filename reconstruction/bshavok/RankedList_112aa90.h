// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RankedItem_112aa90, unk00, priority, RankedList_112aa90, Insert, count, unk04, items: GUESS(low)
#pragma once

#include <cstdint>

struct RankedItem_112aa90
{
    std::uint8_t unk00[0x0C];  // 00
    float        priority;     // 0C
};

struct RankedList_112aa90
{
    void Insert(RankedItem_112aa90* a_item);

    std::int32_t         count;  // 00
    std::uint32_t        unk04;  // 04
    RankedItem_112aa90** items;  // 08
};
