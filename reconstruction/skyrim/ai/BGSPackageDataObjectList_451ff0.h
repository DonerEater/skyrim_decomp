// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger names; the search of the included bscore/SortedItemArray_452e90.h follows the accepted bscore/BSTSortedArray_4dbe50.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList: EXE_RTTI
// SortedItemArray_452e90, ItemArray452e90, ItemArray452e90::Fill, ArrayBase452e90, IAITarget, IPackageData: declared in bscore/SortedItemArray_452e90.h
// RatedListItem451ff0, RatedListItem451ff0::key, RatedListItem451ff0::value, RatedListItem451ff0::range, RatedItemOrder451ff0, IsGreater, BGSPackageDataObjectList::Function451ff0, BGSPackageDataObjectList::items, BGSPackageDataObjectList::range, g_defaultRange20a0280, unk*, data, capacity, base, a_index, a_count, a_item, a_left, a_right: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/SortedItemArray_452e90.h"

// One object of the list. It repeats ObjectListItem of SortedItemArray_452e90.h, which leaves the last member unnamed: the range
// that is written here.
class RatedListItem451ff0 : public IAITarget, public IPackageData
{
public:
    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t key;    // 24
    float         value;  // 28
    float         range;  // 2C
};
static_assert(sizeof(RatedListItem451ff0) == 0x30, "RatedListItem451ff0 size");

// Items are in the order of the key, then of the value.
struct RatedItemOrder451ff0
{
    // Whether a_left belongs behind a_right.
    static bool IsGreater(const RatedListItem451ff0& a_left, const RatedListItem451ff0& a_right)
    {
        return a_left.key == a_right.key ? a_left.value > a_right.value : a_left.key > a_right.key;
    }
};

// The array for this item. The primary template defines Fill, which here is only declared.
template <>
class ItemArray452e90<RatedListItem451ff0>
{
public:
    // Builds a copy of a_item in each of a_count places from a_index on.
    // noinline: only declared here, because the target calls 0x4529c0 for it, as the insertions compared in bscore/SortedItemArray_452e90.cpp do.
    // noexcept: 0x4529c0 calls no function, and the exception data of 0x451ff0 has no entry for the call.
    void Fill(std::uint32_t a_index, std::uint32_t a_count, const RatedListItem451ff0& a_item) noexcept;  // callee at 0x4529c0

    RatedListItem451ff0* data;      // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    ArrayBase452e90      base;      // 10
};

// The objects that a package can use, in the order of key, then value.
class BGSPackageDataObjectList
{
public:
    // Gives the item the range of the list, or the default range, and puts a copy of it at its place in the list.
    void Function451ff0(RatedListItem451ff0& a_item);  // compared: 0x451ff0

    std::uint8_t                                                     unk00[0x20];  // 00
    SortedItemArray_452e90<RatedListItem451ff0, RatedItemOrder451ff0> items;        // 20
    float                                                            range;        // 38
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList::items offset");
static_assert(offsetof(BGSPackageDataObjectList, range) == 0x38, "BGSPackageDataObjectList::range offset");

extern float g_defaultRange20a0280;  // data at 0x20a0280
