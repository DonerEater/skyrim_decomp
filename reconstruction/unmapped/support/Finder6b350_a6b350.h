// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Finder6b350, Request6b350, NamedItem6b350, NamedItems6b350, Find, FindByRecord, GetRecord, a_items, a_name, a_record, a_request, capacity, first, items, name, record, result, second, size, unk00, unk08, unk0C, unk14: GUESS(low)
// Function125b1d0: GUESS(low); the name in the merged FreeFunction_125b1d0.h, which declares it with its own type for the same record
// Lookup_a76e60: GUESS(low); the name in the merged FreeFunction_a68cc0.h, which declares it with untyped arguments
// Content125ac80: from Content125ac80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Content125ac80.h"

struct NamedItem6b350
{
    const char* name;  // 00
};

// An engine array of items with a name.
struct NamedItems6b350
{
    NamedItem6b350** items;     // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    size;      // 10
    std::uint32_t    unk14;     // 14
};
static_assert(sizeof(NamedItems6b350) == 0x18, "NamedItems6b350 size");

bool            Function125b1d0(Content125ac80 a_record);                              // callee at 0x125b1d0
NamedItem6b350* Lookup_a76e60(const char* a_name, const NamedItems6b350& a_items);     // callee at 0xa76e60

struct Request6b350
{
    // Gives a copy of the record.
    Content125ac80 GetRecord() const { return record; }

    const char*    name;    // 00
    std::uint64_t  unk08;   // 08
    Content125ac80 record;  // 10
};
static_assert(offsetof(Request6b350, record) == 0x10, "Request6b350::record offset");

class Finder6b350
{
public:
    NamedItem6b350* FindByRecord(Content125ac80 a_record);  // callee at 0xa6b3e0

    // Looks for the item that a request names, in up to three places.
    NamedItem6b350* Find(const Request6b350& a_request);  // compared: 0xa6b350

    std::uint8_t    unk00[0x10];  // 00
    NamedItems6b350 first;        // 10
    NamedItems6b350 second;       // 28
};
static_assert(offsetof(Finder6b350, second) == 0x28, "Finder6b350::second offset");
