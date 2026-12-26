// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_10d6a0: declared and labelled in the included header
// Function12f46f0, Record12f46f0, Text12f46f0, Items12f46f0, id, kind, unk10, unk18, flag, name, unk38, items, unk68, begin, end, capacity, length, Item12f46f0, unk70: GUESS(low); the fields are those that the copy at 0x12f3fa0 moves one by one
#pragma once

#include "Function_10d6a0.h"

#include <cstddef>
#include <cstdint>

// A counted text: the merged Function_10d6a0 is its owning pointer, the count follows it.
struct Text12f46f0 : Function_10d6a0
{
    std::uint32_t length;  // 08
};
static_assert(sizeof(Text12f46f0) == 0x10, "Text12f46f0 size");

struct Item12f46f0;

// A vector of items.
struct Items12f46f0
{
    ~Items12f46f0();  // callee at 0x128a250

    Item12f46f0* begin;     // 00
    Item12f46f0* end;       // 08
    Item12f46f0* capacity;  // 10
};

struct Record12f46f0
{
    std::uint64_t id;        // 00
    std::uint32_t kind;      // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    bool          flag;      // 20
    Text12f46f0   name;      // 28
    std::uint64_t unk38[3];  // 38
    Items12f46f0  items;     // 50
    std::uint64_t unk68;     // 68
    std::uint64_t unk70;     // 70
};
static_assert(offsetof(Record12f46f0, name) == 0x28, "Record12f46f0::name offset");
static_assert(offsetof(Record12f46f0, items) == 0x50, "Record12f46f0::items offset");
static_assert(sizeof(Record12f46f0) == 0x78, "Record12f46f0 size");

void Function12f46f0(void* a_allocator, Record12f46f0* a_begin, Record12f46f0* a_end);  // compared: 0x12f46f0
