// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText12abbe0, a_other, unk00, length, text, Entry12abbe0, unk000, unk004, name, detail, flag, time, EntryTable12abbe0, entries: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A text with room for its characters in the object. The merged bnet::ResponseText (Callback.h) has the same layout and can only be moved.
class InlineText12abbe0
{
public:
    InlineText12abbe0(const InlineText12abbe0& a_other);  // callee at 0x12811d0

    std::uint64_t unk00;        // 000, not copied
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(InlineText12abbe0) == 0x210, "InlineText12abbe0 size");

// One entry: two numbers, two texts, a flag and a time.
struct Entry12abbe0
{
    std::uint32_t     unk000;  // 000
    std::uint32_t     unk004;  // 004
    InlineText12abbe0 name;    // 008
    InlineText12abbe0 detail;  // 218
    bool              flag;    // 428
    std::uint64_t     time;    // 430
};
static_assert(offsetof(Entry12abbe0, detail) == 0x218, "Entry12abbe0::detail offset");
static_assert(offsetof(Entry12abbe0, flag) == 0x428, "Entry12abbe0::flag offset");
static_assert(sizeof(Entry12abbe0) == 0x438, "Entry12abbe0 size");

// The six entries that are kept together.
struct EntryTable12abbe0
{
    EntryTable12abbe0(const EntryTable12abbe0& a_other);  // compared: 0x12abbe0

    Entry12abbe0 entries[6];  // 0000
};
static_assert(sizeof(EntryTable12abbe0) == 0x1950, "EntryTable12abbe0 size");
