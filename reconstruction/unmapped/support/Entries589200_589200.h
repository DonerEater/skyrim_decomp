// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entries589200, Entry589200, EntryArray589200, GetEntry, a_index, capacity, data, entries, size, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Entry589200;

// An array of entries.
struct EntryArray589200
{
    std::shared_ptr<Entry589200>* data;      // 00
    std::uint64_t                 capacity;  // 08
    std::uint32_t                 size;      // 10
};

// The owner of the entries.
class Entries589200
{
public:
    std::shared_ptr<Entry589200> GetEntry(std::int32_t a_index) const;  // compared: 0x589200

    std::uint8_t     unk00[0xC8];  // 00
    EntryArray589200 entries;      // C8
};
static_assert(offsetof(Entries589200, entries) == 0xC8, "Entries589200::entries offset");
