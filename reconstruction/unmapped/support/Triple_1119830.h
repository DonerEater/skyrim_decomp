// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Item_1119830, Item_1119830::key, Triple_1119830, Triple_1119830::items, Triple_1119830::SortByKey: GUESS(low) STANDIN; placeholders for three pointers kept in key order
#pragma once

#include <cstdint>

// Only the 16-bit key at the start of an item is read.
struct Item_1119830
{
    std::uint16_t key;  // 00
};

// Three item pointers; only those are declared.
struct Triple_1119830
{
    void SortByKey();

    char unk00[0x10];  // 00
    Item_1119830* items[3];  // 10
};
