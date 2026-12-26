// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the dynamic array comes from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function44cc70, Owner_44cc70, ItemArray_44cc70, Item_44cc70, FixedStr_44cc70: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct FixedStr_44cc70
{
    FixedStr_44cc70(const FixedStr_44cc70& a_other);
    ~FixedStr_44cc70();

    const char* data00;  // 00
};
static_assert(sizeof(FixedStr_44cc70) == 0x08, "FixedStr_44cc70 size");

struct Item_44cc70
{
    FixedStr_44cc70 name00;  // 00
    std::uint8_t    flag08;  // 08
    std::uint8_t    flag09;  // 09
};
static_assert(sizeof(Item_44cc70) == 0x10, "Item_44cc70 size");

struct ItemArray_44cc70 : public BSTArray<Item_44cc70, BSTArrayHeapAllocator>
{
    // Resizes backing capacity to hold a_count elements.
    bool SetCapacity(std::uint32_t a_count)
    {
        return this->SetAllocSize(Functor(this), this->QAllocSize(), a_count, sizeof(Item_44cc70));
    }
};
static_assert(sizeof(ItemArray_44cc70) == 0x18, "ItemArray_44cc70 size");

struct Owner_44cc70
{
    std::uint64_t    header00;  // 00
    ItemArray_44cc70 items08;   // 08
};
static_assert(sizeof(Owner_44cc70) == 0x20, "Owner_44cc70 size");

void Function44cc70(Owner_44cc70* a_self, const Owner_44cc70& a_other);
