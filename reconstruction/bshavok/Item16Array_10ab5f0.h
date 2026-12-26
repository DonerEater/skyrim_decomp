// Source exposure: binary-analysis (this project's unit for 0x10af5e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Owner10ab5f0, ItemOfSize, ArrayPair10ab5f0, pairs18, pairsD8, unk00, unk58, unkD0, first, second, third, fourth, fifth: GUESS(low) STANDIN
// Item16Array, GetArrayHeap: from the included headers, labelled there
#pragma once

#include "Item16Array_10af5e0.h"

// An item of which only the size is known.
template <std::size_t Size>
struct ItemOfSize
{
    std::uint32_t unk00[Size / 4];  // 00
};

// Two arrays that are emptied out of line when they go away; the merged Owneraaa250_aaa250.h names the callee Owneraaa250::Functionaaa250.
class ArrayPair10ab5f0
{
public:
    ~ArrayPair10ab5f0();  // callee at 0xaaa250

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(ArrayPair10ab5f0) == 0x20, "ArrayPair10ab5f0 size");

class Owner10ab5f0
{
public:
    ~Owner10ab5f0();  // compared: 0x10ab5f0

    std::uint64_t                 unk00[3];   // 00
    ArrayPair10ab5f0              pairs18;    // 18
    Item16Array<ItemOfSize<0x50>> first;      // 38
    Item16Array<ItemOfSize<0x10>> second;     // 48
    std::uint64_t                 unk58[9];   // 58
    Item16Array<ItemOfSize<0x14>> third;      // A0
    Item16Array<ItemOfSize<0x24>> fourth;     // B0
    Item16Array<ItemOfSize<0x04>> fifth;      // C0
    std::uint64_t                 unkD0;      // D0
    ArrayPair10ab5f0              pairsD8;    // D8
};
static_assert(offsetof(Owner10ab5f0, pairsD8) == 0xD8, "Owner10ab5f0::pairsD8 offset");
