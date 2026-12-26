// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function24db10, Item_24db10, SmartPtr_24db10, StaticHolder_24db10, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_24db10
{
    ~Item_24db10();  // rva: 0x24dc20
};

struct SmartPtr_24db10
{
    Item_24db10* ptr;  // 00

    SmartPtr_24db10();   // rva: 0x24da50
    ~SmartPtr_24db10();  // rva: 0x24da80

    void Reset()
    {
        if (ptr != nullptr) {
            Item_24db10* const old = ptr;
            ptr = nullptr;
            old->~Item_24db10();
        }
    }
};
static_assert(sizeof(SmartPtr_24db10) == 0x8, "SmartPtr_24db10 size");

struct StaticHolder_24db10
{
    SmartPtr_24db10 ptrs[3];   // 00
    bool            flags[3];  // 18

    StaticHolder_24db10()
    {
        for (std::uint32_t i = 0; i < 3; ++i) {
            ptrs[i].Reset();
            flags[i] = false;
        }
    }
};
static_assert(offsetof(StaticHolder_24db10, flags) == 0x18, "flags offset");

StaticHolder_24db10* Function24db10();  // compared: 0x24db10
