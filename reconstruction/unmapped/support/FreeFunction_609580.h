// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Name_609580, Name_609580::~Name_609580, Name_609580::data, Payload_609580, Payload_609580::~Payload_609580, Payload_609580::unk00, Entry_609580, Entry_609580::key00, Entry_609580::value08, Entry_609580::payload10, EntryList_609580, EntryList_609580::Free, EntryList_609580::data, EntryList_609580::capacity, EntryList_609580::size, EntryList_609580::Reset, Owner_609580, Owner_609580::unk00, Owner_609580::dirty18, Owner_609580::unk19, Owner_609580::list28, Owner_609580::list40, Function609580, a_this: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Name_609580
{
    ~Name_609580();

    const char* data;  // 00
};
static_assert(sizeof(Name_609580) == 0x8, "Name_609580 size");

struct Payload_609580
{
    ~Payload_609580();

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(Payload_609580) == 0x28, "Payload_609580 size");

struct Entry_609580
{
    Name_609580    key00;      // 00
    Name_609580    value08;    // 08
    Payload_609580 payload10;  // 10
};
static_assert(offsetof(Entry_609580, value08) == 0x08, "Entry_609580::value08 offset");
static_assert(offsetof(Entry_609580, payload10) == 0x10, "Entry_609580::payload10 offset");
static_assert(sizeof(Entry_609580) == 0x38, "Entry_609580 size");

struct EntryList_609580
{
    void Free();

    // Releases the storage, if any, and empties the list.
    void Reset()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    Entry_609580** data;      // 00
    std::uint64_t  capacity;  // 08
    std::uint32_t  size;      // 10
};
static_assert(offsetof(EntryList_609580, size) == 0x10, "EntryList_609580::size offset");
static_assert(sizeof(EntryList_609580) == 0x18, "EntryList_609580 size");

struct Owner_609580
{
    std::uint8_t     unk00[0x18];  // 00
    bool             dirty18;      // 18
    std::uint8_t     unk19[0xF];   // 19
    EntryList_609580 list28;       // 28
    EntryList_609580 list40;       // 40
};
static_assert(offsetof(Owner_609580, dirty18) == 0x18, "Owner_609580::dirty18 offset");
static_assert(offsetof(Owner_609580, list28) == 0x28, "Owner_609580::list28 offset");
static_assert(offsetof(Owner_609580, list40) == 0x40, "Owner_609580::list40 offset");

void Function609580(Owner_609580* a_this);  // compared: 0x609580
