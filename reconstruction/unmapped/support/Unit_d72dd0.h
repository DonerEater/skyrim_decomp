// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EntryPayload_d72dd0, Entry_d72dd0, SmallArray_d72dd0, Unit_d72dd0, Functiond72dd0, ptr, unk08, tag, type, payload, At, size, heapData, unk10, inlineData, unk00, targetTag, unk0A, startIndex, unk0E, foundIndex, unk20, entries, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in 16-byte payload stored inside Entry_d72dd0.
struct EntryPayload_d72dd0
{
    void*        ptr;    // 00
    std::uint8_t unk08;  // 08
    std::uint8_t tag;    // 09
};
static_assert(sizeof(EntryPayload_d72dd0) == 0x10, "EntryPayload_d72dd0 size");

// Stand-in 24-byte tagged entry.
struct Entry_d72dd0
{
    std::int32_t        type;     // 00
    EntryPayload_d72dd0 payload;  // 08
};
static_assert(offsetof(Entry_d72dd0, payload) == 0x08, "payload offset");
static_assert(sizeof(Entry_d72dd0) == 0x18, "Entry_d72dd0 size");

// Stand-in inline-first array storing up to 16 entries inline before spilling to heapData.
struct SmallArray_d72dd0
{
    Entry_d72dd0& At(std::size_t a_index)
    {
        return (a_index < 16) ? inlineData[a_index] : heapData[a_index - 16];
    }

    std::size_t   size;            // 00
    Entry_d72dd0* heapData;        // 08
    std::uint8_t  unk10[0x10];     // 10
    Entry_d72dd0  inlineData[16];  // 20
};
static_assert(offsetof(SmallArray_d72dd0, size) == 0x00, "size offset");
static_assert(offsetof(SmallArray_d72dd0, heapData) == 0x08, "heapData offset");
static_assert(offsetof(SmallArray_d72dd0, inlineData) == 0x20, "inlineData offset");

// Stand-in scanner holding cursor indices and a SmallArray_d72dd0.
class Unit_d72dd0
{
public:
    bool Functiond72dd0();

    std::uint8_t      unk00[0x09];  // 00
    std::uint8_t      targetTag;    // 09
    std::uint8_t      unk0A[0x02];  // 0A
    std::uint16_t     startIndex;   // 0C
    std::uint8_t      unk0E[0x0A];  // 0E
    std::int64_t      foundIndex;   // 18
    std::uint8_t      unk20[0x20];  // 20
    SmallArray_d72dd0 entries;      // 40
};
static_assert(offsetof(Unit_d72dd0, targetTag) == 0x09, "targetTag offset");
static_assert(offsetof(Unit_d72dd0, startIndex) == 0x0C, "startIndex offset");
static_assert(offsetof(Unit_d72dd0, foundIndex) == 0x18, "foundIndex offset");
static_assert(offsetof(Unit_d72dd0, entries) == 0x40, "entries offset");
