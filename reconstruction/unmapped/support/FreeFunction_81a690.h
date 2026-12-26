// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81a690, Entry_81a690, EntryTable_81a690, HandleSource_81a690, Scalar_81a690, value, TestBit_81a690, GetFlag0, GetFlag1, GetHandle_81a690, FindEntry_81a690, handle, count04, value08, value8C, flagsA6, entries08, size18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit_81a690(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// A single float, copied as one object.
struct Scalar_81a690
{
    float value;  // 00
};
static_assert(sizeof(Scalar_81a690) == 0x4, "Scalar_81a690 size");

struct Entry_81a690
{
    bool GetFlag0() const { return TestBit_81a690(flagsA6, 0); }
    bool GetFlag1() const { return TestBit_81a690(flagsA6, 1); }

    std::uint32_t handle;       // 00
    std::int32_t  count04;      // 04
    float         value08;      // 08
    std::uint8_t  unk0C[0x80];  // 0C
    Scalar_81a690 value8C;      // 8C
    std::uint8_t  unk90[0x16];  // 90
    std::uint16_t flagsA6;      // A6
};
static_assert(sizeof(Entry_81a690) == 0xA8, "Entry_81a690 size");
static_assert(offsetof(Entry_81a690, value8C) == 0x8C, "value8C offset");
static_assert(offsetof(Entry_81a690, flagsA6) == 0xA6, "flagsA6 offset");

struct EntryTable_81a690
{
    std::uint64_t unk00;      // 00
    Entry_81a690* entries08;  // 08
    std::uint64_t unk10;      // 10
    std::uint32_t size18;     // 18
};
static_assert(offsetof(EntryTable_81a690, size18) == 0x18, "size18 offset");

struct HandleSource_81a690;

const std::uint32_t* GetHandle_81a690(HandleSource_81a690* a_source, std::uint32_t* a_out);  // external: 0x687400

inline Entry_81a690* FindEntry_81a690(EntryTable_81a690* a_table, const std::uint32_t& a_handle)
{
    Entry_81a690* found = nullptr;
    for (std::uint32_t i = 0; i < a_table->size18; ++i) {
        Entry_81a690& entry = a_table->entries08[i];
        if (entry.handle == a_handle) {
            found = &entry;
            break;
        }
    }
    return found;
}

bool Function81a690(EntryTable_81a690* a_table, HandleSource_81a690* a_source, std::int32_t* a_outCount, Scalar_81a690* a_outValue, bool* a_outFlag0, bool* a_outFlag1);  // compared: 0x81a690
