// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner126ee30: declared and labelled in the included header
// Function1358ec0, Record1358ec0, Item1358ec0, Items1358ec0, Range1358ec0, Head1358ec0, head, item, items, range, first, last, end, count, inlineItems, unk578, Clear, Local, unk0000: GUESS(low); the merged Element13f55a0 of std/HookAllocator_12bba10.h has the same members
#pragma once

#include "Owner126ee30_126ee30.h"

#include <cstddef>
#include <cstdint>

// The merged owner of five buffers with the rest of its size.
struct Item1358ec0 : Owner126ee30
{
    std::uint64_t unk578[6];  // 578
};
static_assert(sizeof(Item1358ec0) == 0x5A8, "Item1358ec0 size");

// The items an array keeps in memory of its own.
struct Range1358ec0
{
    ~Range1358ec0();  // callee at 0x126e760

    void Clear();  // callee at 0x135af10

    Item1358ec0* first;  // 00
    Item1358ec0* last;   // 08
    Item1358ec0* end;    // 10
};

// An array that keeps its first items inside itself.
struct Items1358ec0
{
    ~Items1358ec0()
    {
        if (range.first == range.last) {
            for (std::size_t i = 0; i < count; ++i) {
                Local()[i].~Item1358ec0();
            }
        } else {
            range.Clear();
        }
        count = 0;
    }

    Item1358ec0* Local()
    {
        return reinterpret_cast<Item1358ec0*>(inlineItems);
    }

    Range1358ec0  range;                                                  // 00
    std::size_t   count;                                                  // 18
    std::uint64_t inlineItems[4 * sizeof(Item1358ec0) / sizeof(std::uint64_t)];  // 20
};

struct Head1358ec0
{
    ~Head1358ec0();  // callee at 0x134e120

    std::uint64_t unk0000[0x1DA];  // 0000
};

struct Record1358ec0
{
    Head1358ec0  head;   // 0000
    Item1358ec0  item;   // 0ED0
    Items1358ec0 items;  // 1478
};
static_assert(offsetof(Record1358ec0, item) == 0xED0, "Record1358ec0::item offset");
static_assert(offsetof(Record1358ec0, items) == 0x1478, "Record1358ec0::items offset");

void Function1358ec0(Record1358ec0* a_record);  // compared: 0x1358ec0
