// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EntryPayload_d74140, Entry_d74140, SmallArray_d74140, Unit_d74140, Functiond74140, ptr, flag, type, payload, At, size, heapData, unk10, inlineData, unk00, entries, a_index, a_key, a_val, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in 16-byte payload stored inside Entry_d74140.
struct EntryPayload_d74140
{
    void*        ptr;   // 00
    std::uint8_t flag;  // 08
};
static_assert(sizeof(EntryPayload_d74140) == 0x10, "EntryPayload_d74140 size");

// Stand-in 24-byte tagged entry.
struct Entry_d74140
{
    std::int32_t        type;     // 00
    EntryPayload_d74140 payload;  // 08
};
static_assert(offsetof(Entry_d74140, payload) == 0x08, "payload offset");
static_assert(sizeof(Entry_d74140) == 0x18, "Entry_d74140 size");

// Stand-in inline-first array storing up to 16 entries inline before spilling to heapData.
struct SmallArray_d74140
{
    Entry_d74140& At(std::size_t a_index)
    {
        return (a_index < 16) ? inlineData[a_index] : heapData[a_index - 16];
    }

    std::size_t   size;            // 00
    Entry_d74140* heapData;        // 08
    std::uint8_t  unk10[0x10];     // 10
    Entry_d74140  inlineData[16];  // 20
};
static_assert(offsetof(SmallArray_d74140, size) == 0x00, "size offset");
static_assert(offsetof(SmallArray_d74140, heapData) == 0x08, "heapData offset");
static_assert(offsetof(SmallArray_d74140, inlineData) == 0x20, "inlineData offset");

// Stand-in owner containing a SmallArray_d74140 at offset 0x40.
class Unit_d74140
{
public:
    bool Functiond74140(void* a_key, void* a_val, std::uint8_t a_flag);

    std::uint8_t      unk00[0x40];  // 00
    SmallArray_d74140 entries;      // 40
};
static_assert(offsetof(Unit_d74140, entries) == 0x40, "entries offset");
