// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner3d0e70, UpdateHighestLevel, Entry3d0e70, Node3d0e70, IsEmpty, entries, entry, flags, highest, highestLevel, item, kCountedBit, level, next, node, unk00, unkF8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3d0e70
{
    static constexpr std::uint8_t kCountedBit = 1;

    std::uint16_t level;  // 00
    std::uint8_t  flags;  // 02
};

struct Node3d0e70
{
    // Tells whether the node has neither an item nor a next node, as in an empty list.
    bool IsEmpty() const { return !next && !item; }

    Entry3d0e70* item;  // 00
    Node3d0e70*  next;  // 08
};

class Owner3d0e70
{
public:
    // Raises the highest level to that of the entries that count.
    void UpdateHighestLevel();  // compared: 0x3d0e70

    std::uint8_t  unk00[0xE8];   // 000
    Node3d0e70    entries;       // 0E8
    std::uint8_t  unkF8[0x130];  // 0F8
    std::uint16_t highestLevel;  // 228
};
static_assert(offsetof(Owner3d0e70, highestLevel) == 0x228, "Owner3d0e70::highestLevel offset");
