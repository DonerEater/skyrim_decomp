// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Finder_1495500::Function1495500.
// Finder_1495500::Function1495500: GUESS(low)
// found, lo, hi, mid, e, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Finder_1495500, name, entries, count: GUESS(low)
// BSFixedString_1495500: STANDIN GUESS(low); partial view of BSFixedString (bscore/BSFixedString.h): what the code uses
// Entry_1495500: GUESS(low)
// GetName, data, Unk_00: GUESS(low); names chosen here, Unk_ says the slot
#pragma once

#include <cstdint>
#include <cstring>

// Partial view of BSFixedString: the text pointer.
struct BSFixedString_1495500
{
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_1495500) == 0x8, "BSFixedString_1495500 size");

// What the code uses of Entry: the virtual function that gives the name.
class Entry_1495500
{
public:
    virtual void Unk_00();  // 00
    virtual const BSFixedString_1495500* GetName() const;  // 01
};

// Holds the search function.
struct Finder_1495500
{
    // Binary search over entries sorted by name, ignoring case; returns the place of the matching entry, or null when the count is zero or no entry matches.
    Entry_1495500** Function1495500(Entry_1495500** entries, std::uint32_t count, const char* name);
};
