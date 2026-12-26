// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60a120, Name_60a120, Text_60a120, Item_60a120, ArrayStorage_60a120, ArrayCount_60a120, ItemArray_60a120, Owner_60a120: GUESS(low)
// MoveItems, Clear, Erase, data, capacity, count, first, second, text, active, pending, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An interned name with its own destructor.
struct Name_60a120
{
    ~Name_60a120();  // callee at 0xeb1100

    const char* data;  // 00
};

struct Text_60a120
{
    ~Text_60a120();  // callee at 0x125ad10

    std::uint64_t unk00[5];  // 00
};

struct Item_60a120
{
    Name_60a120 first;   // 00
    Name_60a120 second;  // 08
    Text_60a120 text;    // 10
};
static_assert(offsetof(Item_60a120, second) == 0x08, "second offset");
static_assert(offsetof(Item_60a120, text) == 0x10, "text offset");
static_assert(sizeof(Item_60a120) == 0x38, "Item_60a120 size");

struct ArrayStorage_60a120
{
    Item_60a120** data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArrayCount_60a120
{
    void MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

// An engine array of item pointers.
struct ItemArray_60a120 : ArrayStorage_60a120, ArrayCount_60a120
{
    void Clear()
    {
        if (data) {
            count = 0;
        }
    }

    // Takes one slot out and closes the gap.
    void Erase(std::uint32_t a_index)
    {
        if (count == 1) {
            Clear();
        } else {
            MoveItems(data, a_index, a_index + 1, count - a_index - 1, sizeof(Item_60a120*));
            --count;
        }
    }
};
static_assert(sizeof(ItemArray_60a120) == 0x18, "ItemArray_60a120 size");

struct Owner_60a120
{
    std::uint8_t unk00[0x28];  // 00
    ItemArray_60a120 active;   // 28
    ItemArray_60a120 pending;  // 40
};
static_assert(offsetof(Owner_60a120, active) == 0x28, "active offset");
static_assert(offsetof(Owner_60a120, pending) == 0x40, "pending offset");

void Function60a120(Owner_60a120* a_owner, Item_60a120* a_item);  // compared: 0x60a120
