// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayIterator: declared and labelled in bscore/BSTArray_ce0a20.h
// Entry_903920, GfxObjIf_903920, GfxVal_903920, ItemDataBase_903920, ItemData_903920, Item_903920, ItemList_903920, TestBit_903920, Cleanup_940070, Function903920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct Entry_903920 {
    void* form00;
};

struct GfxVal_903920;

struct GfxObjIf_903920 {
    void ObjectRelease(GfxVal_903920* val, void* obj);
};

inline bool TestBit_903920(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0u;
}

struct GfxVal_903920 {
    ~GfxVal_903920()
    {
        if (TestBit_903920(type08, 6u)) {
            objIf00->ObjectRelease(this, obj10);
            objIf00 = nullptr;
        }
    }

    GfxObjIf_903920* objIf00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    void* obj10;
};
static_assert(sizeof(GfxVal_903920) == 0x18, "GfxVal_903920 size");

struct Item_903920;
void Cleanup_940070(Item_903920* item);

struct ItemDataBase_903920 {
    virtual void VSlot00();
    ~ItemDataBase_903920() {}
};

struct ItemData_903920 : ItemDataBase_903920 {
    Entry_903920* entry08;
    std::uint64_t unk10;
    GfxVal_903920 val18;
};
static_assert(offsetof(ItemData_903920, entry08) == 0x08, "ItemData_903920 entry08 offset");
static_assert(offsetof(ItemData_903920, val18) == 0x18, "ItemData_903920 val18 offset");
static_assert(sizeof(ItemData_903920) == 0x30, "ItemData_903920 size");

struct Item_903920 {
    ~Item_903920()
    {
        Cleanup_940070(this);
    }

    ItemData_903920 data00;
    std::uint64_t unk30;
    std::uint64_t unk38;
};
static_assert(sizeof(Item_903920) == 0x40, "Item_903920 size");

struct ItemList_903920 {
    std::uint8_t unk00[0x38];
    BSTArray<Item_903920*, BSTArrayHeapAllocator> items38;
};
static_assert(offsetof(ItemList_903920, items38) == 0x38, "ItemList_903920 items38 offset");

void Function903920(ItemList_903920* self, const Entry_903920* target);  // compared: 0x903920
