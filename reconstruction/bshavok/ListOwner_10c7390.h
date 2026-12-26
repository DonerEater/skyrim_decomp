// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ListOwner_10c7390, ListItem_10c7390, ListCounter_10c7390, Function10c7390, Function11032d0, unk4C, unk48, items, itemCount, unk20, unk28, a_value, a_counter, a_first, a_second, a_third: GUESS(low) STANDIN; what the numbers mean is not known
#pragma once

#include <cstddef>
#include <cstdint>

struct ListItem_10c7390
{
    std::uint8_t unk00[0x4C];  // 00
    std::int32_t unk4C;        // 4C
};
static_assert(offsetof(ListItem_10c7390, unk4C) == 0x4C, "ListItem_10c7390::unk4C offset");

struct ListCounter_10c7390
{
    std::uint8_t unk00[0x48];  // 00
    std::int32_t unk48;        // 48
};
static_assert(offsetof(ListCounter_10c7390, unk48) == 0x48, "ListCounter_10c7390::unk48 offset");

void Function11032d0(void* a_first, std::int32_t a_second, std::int32_t a_third);  // callee at 0x11032d0

class ListOwner_10c7390
{
public:
    // Gives every item the value, then counts one more use and passes the new count on.
    void Function10c7390(std::int32_t a_value, ListCounter_10c7390* a_counter);  // compared: 0x10c7390

    std::uint8_t       unk00[0x10];  // 00
    ListItem_10c7390** items;        // 10
    std::int32_t       itemCount;    // 18
    void*              unk20;        // 20
    std::int32_t       unk28;        // 28
};
static_assert(offsetof(ListOwner_10c7390, unk28) == 0x28, "ListOwner_10c7390::unk28 offset");
