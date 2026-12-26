// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_fc7530, Container_fc7530, GetSub_fc7530, Check_fc7530, Functionfc7530: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct Item_fc7530
{
    std::uint32_t words00[13];
    BSSpinLock    lock;
};
static_assert(offsetof(Item_fc7530, lock) == 0x34, "Item_fc7530::lock");

void* GetSub_fc7530(Item_fc7530* a_item);          // callee: 0x19cdb0
bool  Check_fc7530(void* a_sub, void* a_arg);      // callee: 0x19d160

struct Container_fc7530
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();

    bool Functionfc7530(void* a_arg);  // compared: 0xfc7530

    Item_fc7530** items;
    std::uint32_t count;
};
static_assert(offsetof(Container_fc7530, items) == 0x08, "Container_fc7530::items");
static_assert(offsetof(Container_fc7530, count) == 0x10, "Container_fc7530::count");
