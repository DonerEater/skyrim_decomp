// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GroupList, NameGroup, GroupArray, NameArray, RemoveName, RemoveAt, Changed, a_count, a_index, a_name, capacity, data, group, groups, i, j, names, removed, size, unk000, unk00, unk0C, unk68: GUESS(low)
// _stricmp, a_lhs, a_rhs: GUESS(low); the import at 0x17c91e8
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

struct NameArray
{
    const char*& operator[](std::uint32_t a_index) { return data[a_index]; }

    const char**  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

struct NameGroup
{
    std::uint8_t unk00[0x50];  // 00
    NameArray    names;        // 50
    std::uint8_t unk68[0x18];  // 68
};
static_assert(sizeof(NameGroup) == 0x80, "NameGroup size");

struct GroupArray
{
    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0xa74b70

    NameGroup*    data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class GroupList
{
public:
    void Changed();  // callee at 0xa6eb30

    // Removes the groups that hold a certain name.
    void RemoveName(const char* a_name);  // compared: 0xa6cf60

    std::uint8_t unk000[0x118];  // 000
    GroupArray   groups;         // 118
};
static_assert(offsetof(GroupList, groups) == 0x118, "GroupList::groups offset");
