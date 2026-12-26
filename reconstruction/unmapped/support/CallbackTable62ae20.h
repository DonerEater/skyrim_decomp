// Source exposure: mixed (a sibling decompilation; this project's unit for 0x6151c0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_8_o2.cpp:702
// CallbackTable62ae20::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body has the form of the cited function, the name is ours
// Item62ae20, Item14c4f10, Item14c4ff0, TableSlot62ae20, CallbackTable62ae20: GUESS(low) STANDIN
// unk00, key, data, next, Callback, a_slot, a_data, a_callback, a_freeStorage, capacity, freeCount, freeIndex, unk10, unk18, slots, slot, left, storage: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstdint>

// What the three tables hold: something of eight bytes each, whose destructor is out of line.
struct Item62ae20
{
    ~Item62ae20();  // callee at 0xeb1100

    std::uint64_t unk00;  // 00
};

struct Item14c4f10
{
    ~Item14c4f10();  // callee at 0x9c00e0

    std::uint64_t unk00;  // 00
};

struct Item14c4ff0
{
    ~Item14c4ff0();  // callee at 0x383b70

    std::uint64_t unk00;  // 00
};

// One slot of a table.
template <class T>
struct TableSlot62ae20
{
    std::uint64_t    key;   // 00
    T                data;  // 08
    TableSlot62ae20* next;  // 10; null while the slot is empty
};

// A table whose items are handed to a function before they are dropped.
template <class T>
struct CallbackTable62ae20
{
    using Callback = void(TableSlot62ae20<T>* a_slot, T* a_data);

    void Clear(Callback* a_callback, bool a_freeStorage);

    std::uint32_t       unk00;      // 00
    std::uint32_t       capacity;   // 04
    std::uint32_t       freeCount;  // 08
    std::uint32_t       freeIndex;  // 0C
    void*               unk10;      // 10
    void*               unk18;      // 18
    TableSlot62ae20<T>* slots;      // 20
};
