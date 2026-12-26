// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ItemStore2043d0, ItemStoreSingleton2043d0, Create, a_size, g_itemStore219e5b8, g_itemStore21a3e48, HeapText2043d0, capacity, context, data, items, kMemoryContext, length, text: GUESS(low)
// BSTArray, MemoryManager, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"

// Guess: a text with its length and room.
struct HeapText2043d0
{
    // Starts without a text.
    HeapText2043d0() : data(nullptr), length(0), capacity(0) {}

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(HeapText2043d0) == 0x10, "HeapText2043d0 size");

class ItemStore2043d0;

extern ItemStore2043d0* g_itemStore219e5b8;  // pointer at 0x219e5b8
extern ItemStore2043d0* g_itemStore21a3e48;  // pointer at 0x21a3e48

// A base that puts the object into a global pointer.
struct ItemStoreSingleton2043d0
{
    ItemStoreSingleton2043d0();
    ~ItemStoreSingleton2043d0();  // callee at 0x205db0
};

class ItemStore2043d0 : public ItemStoreSingleton2043d0
{
public:
    // Starts empty.
    ItemStore2043d0() {}

    // The object lives in the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes an object and keeps it in the global pointers.
    static void Create();  // compared: 0x2043d0

    BSTArray<void*, BSTArrayHeapAllocator> items;  // 00
    HeapText2043d0                         text;   // 18
};
static_assert(sizeof(ItemStore2043d0) == 0x28, "ItemStore2043d0 size");

// Sets the global pointer.
inline ItemStoreSingleton2043d0::ItemStoreSingleton2043d0()
{
    g_itemStore219e5b8 = static_cast<ItemStore2043d0*>(this);
}
