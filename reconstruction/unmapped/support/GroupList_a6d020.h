// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GroupList_a6d020, Group_a6d020, GroupArray_a6d020, RemoveKey, RemoveAt, Changed, data, capacity, unk0C, size, unk000, unk40, groups, a_index, a_count, a_key: GUESS(low); after the merged GroupList_a6cf60.h, whose groups do not show the key
// Key_611980, Entry_611980: from FreeFunction_611980.h, labelled there
#pragma once

#include "FreeFunction_611980.h"

// A group that starts with what a key is compared to.
struct Group_a6d020 : public Entry_611980
{
    std::uint64_t unk40[8];  // 40
};
static_assert(sizeof(Group_a6d020) == 0x80, "Group_a6d020 size");

struct GroupArray_a6d020
{
    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0xa74b70

    Group_a6d020* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class GroupList_a6d020
{
public:
    void Changed();  // callee at 0xa6eb30

    // Removes the groups that match a key.
    void RemoveKey(Key_611980 a_key);  // compared: 0xa6d020

    std::uint64_t     unk000[35];  // 000
    GroupArray_a6d020 groups;      // 118
};
static_assert(offsetof(GroupList_a6d020, groups) == 0x118, "GroupList_a6d020::groups offset");
