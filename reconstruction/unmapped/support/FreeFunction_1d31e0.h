// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, BSString: from bscore/BSString.h and bscore/MemoryManager.h, labelled there
// Function1d31e0, Item_1d31e0, Data_1d31e0, Owner_1d31e0, AllocItems_1d31e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString.h"

struct Item_1d31e0
{
    std::uint8_t unk00;  // 00
    std::uint8_t key01;  // 01
};
static_assert(offsetof(Item_1d31e0, key01) == 0x01, "Item_1d31e0::key01 offset");

struct Data_1d31e0
{
    std::uint32_t unk00;     // 00
    std::uint8_t count04;    // 04
    Item_1d31e0** items08;   // 08
};
static_assert(offsetof(Data_1d31e0, count04) == 0x04, "Data_1d31e0::count04 offset");
static_assert(offsetof(Data_1d31e0, items08) == 0x08, "Data_1d31e0::items08 offset");

struct Owner_1d31e0
{
    std::uint64_t unk00;  // 00
    Data_1d31e0* data08;  // 08
};
static_assert(offsetof(Owner_1d31e0, data08) == 0x08, "Owner_1d31e0::data08 offset");

Item_1d31e0** AllocItems_1d31e0(Owner_1d31e0* a_self, std::uint8_t a_count);

void Function1d31e0(Owner_1d31e0* a_self, Item_1d31e0* a_item);  // compared: 0x1d31e0
