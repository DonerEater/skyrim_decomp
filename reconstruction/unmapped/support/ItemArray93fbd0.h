// Source exposure: mixed (the pinned image listing and its run-time type information; sibling-derived declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; Erase is adapted, see Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// ItemArray93fbd0::Iterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; follows ErasableArray190370::Iterator of the included header
// ItemArray93fbd0, ItemArray93fbd0::Iterator::item, Erase, GetData, IndexOf, Clear, DestroyItems, isLocal, heapItems, localItems, sizeInfo: GUESS(low) STANDIN
// Item93fbd0, Item93fbd0::form, Item93fbd0::unk08, Item93fbd0::unk10, Item93fbd0::unk18, Shared93fbd0, kLocalItems, capacity, a_where, a_first, a_count, a_item, a_other: GUESS(low) STANDIN
// TESForm: EXE_RTTI; the name only, that Item93fbd0::form points to one is a guess
// ArraySize190370: from bscore/ErasableArray190370.h, labelled there
// Adapted bodies: ItemArray93fbd0::Erase, treated as adapted: shaped like ErasableArray190370::Erase of the merged bscore/ErasableArray190370.h, whose array declarations come from fo4-private@1b765c70 (author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ErasableArray190370.h"

class TESForm;
class Shared93fbd0;

struct Item93fbd0
{
    TESForm*      form;   // 00
    std::uint64_t unk08;  // 08
    Shared93fbd0* unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Item93fbd0) == 0x20, "Item93fbd0 size");

// A growable array with room for seven items inside the object.
class ItemArray93fbd0
{
public:
    static constexpr std::uint32_t kLocalItems = 7;

    class Iterator
    {
    public:
        explicit Iterator(Item93fbd0* a_item) :
            item(a_item)
        {
        }

        // The copy constructor and the destructor are a guess, as in the merged ErasableArray190370.h.
        Iterator(const Iterator& a_other) :
            item(a_other.item)
        {
        }
        ~Iterator() {}

        Item93fbd0* item;  // 00
    };

    Item93fbd0* GetData() { return isLocal ? localItems : heapItems; }

    // The index of the item at a position.
    std::uint32_t IndexOf(Iterator a_where) { return static_cast<std::uint32_t>(a_where.item - GetData()); }

    // Destroys a_count items; the count of the array stays as it is.
    void DestroyItems(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x93f8d0

    void Clear()
    {
        if (GetData()) {
            DestroyItems(0, sizeInfo.count);
            sizeInfo.count = 0;
        }
    }

    Iterator Erase(const Iterator& a_where);  // compared: 0x93fbd0

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        Item93fbd0* heapItems;
        Item93fbd0  localItems[kLocalItems];
    };                         // 08
    ArraySize190370 sizeInfo;  // E8
};
static_assert(offsetof(ItemArray93fbd0, sizeInfo) == 0xE8, "ItemArray93fbd0::sizeInfo offset");
