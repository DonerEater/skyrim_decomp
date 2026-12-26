// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_febae0, Group_febae0, Owner_febae0, Functionfebae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_febae0
{
    std::uint8_t  field00[0xF4];
    std::uint32_t flagsF4;
};
static_assert(offsetof(Item_febae0, flagsF4) == 0xF4, "Item_febae0::flagsF4");

struct Group_febae0
{
    Item_febae0** items00;
    std::uint32_t field08;
    std::uint32_t count0C;
};
static_assert(offsetof(Group_febae0, count0C) == 0x0C, "Group_febae0::count0C");

struct Owner_febae0
{
    std::uint8_t   field00[0x48];
    std::int32_t   current48;
    std::uint32_t  count4C;
    std::uint8_t   field50[0x08];
    Group_febae0** groups58;
    std::uint16_t  field60;
    std::uint16_t  groupCount62;
};
static_assert(offsetof(Owner_febae0, current48) == 0x48, "Owner_febae0::current48");
static_assert(offsetof(Owner_febae0, count4C) == 0x4C, "Owner_febae0::count4C");
static_assert(offsetof(Owner_febae0, groups58) == 0x58, "Owner_febae0::groups58");
static_assert(offsetof(Owner_febae0, groupCount62) == 0x62, "Owner_febae0::groupCount62");

// Updates the active group index and sets or clears flag bit 0x2 across items in each group.
bool Functionfebae0(Owner_febae0* a_self, std::int32_t a_index);  // compared: 0xfebae0
