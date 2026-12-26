// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnedList12bd890, ItemArray12bd890, AddItem, Append, a_item, index, items, owner, a_owner, a_size: GUESS(low)
// Item132af60: GUESS(low) STANDIN; the class of the merged Unlock132af60.h, which declares no allocation function
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_3aa130.h"
#include "../../../bscore/MemoryManager.h"

// An object that belongs to the owner of a list.
class Item132af60
{
public:
    Item132af60(void* a_owner);  // callee at 0x132af60
    virtual ~Item132af60();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void* owner;  // 08
};
static_assert(sizeof(Item132af60) == 0x10, "Item132af60 size");

class ItemArray12bd890 : public BSTArray<Item132af60*, BSTArrayHeapAllocator>
{
public:
    // Adds an item. Unlike Add, it does not test whether there was room.
    void Append(Item132af60* a_item)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Item132af60*));
        static_cast<Item132af60**>(QBuffer())[index] = a_item;
    }
};

// An owner with the items made for it.
class OwnedList12bd890
{
public:
    // Makes an item for the owner and adds it.
    void AddItem();  // compared: 0x12bd890

    void*            owner;  // 00
    ItemArray12bd890 items;  // 08
};
static_assert(offsetof(OwnedList12bd890, items) == 0x08, "OwnedList12bd890::items offset");
