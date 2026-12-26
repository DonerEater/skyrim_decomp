// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function603da0, IsGreater_ce8260, IdEntry_603da0, IsBelow, Matches, id00, unk04, str08, unk18, value, a_left, a_right, a_copy, a_value, EntryList_603da0, Data, data, unk08, size, a_key, a_id, a_entries: GUESS(low)
// Key_611980, String_611980: from FreeFunction_611980.h, labelled there
// IdText_97f40: from IdTextPair_97f40.h, labelled there
#pragma once

#include "FreeFunction_611980.h"
#include "IdTextPair_97f40.h"

// Tells whether the first number is greater than the second, with 0xFFFFFFFF counted as 0; matched as Functionce8260 on the bare numbers.
bool IsGreater_ce8260(const IdText_97f40& a_left, const IdText_97f40& a_right);  // callee at 0xce8260

// The merged entry of FreeFunction_611980.h, with the numbered text at its end declared.
struct IdEntry_603da0
{
    bool Matches(Key_611980 a_copy) const
    {
        return a_copy.str08.Equals(str08.c_str()) && a_copy.id00 == id00;
    }

    // Tells whether the entry's number is below the given one.
    bool IsBelow(IdText_97f40 a_value) const { return IsGreater_ce8260(a_value, value); }

    std::uint32_t id00;      // 00
    std::uint32_t unk04;     // 04
    String_611980 str08;     // 08
    std::uint64_t unk18[2];  // 18
    IdText_97f40  value;     // 28
};
static_assert(offsetof(IdEntry_603da0, value) == 0x28, "IdEntry_603da0::value offset");
static_assert(sizeof(IdEntry_603da0) == 0x40, "IdEntry_603da0 size");

// An array of entries with its length.
struct EntryList_603da0
{
    const IdEntry_603da0* Data() const { return data; }

    IdEntry_603da0* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(EntryList_603da0, size) == 0x10, "EntryList_603da0::size offset");

bool Function603da0(Key_611980 a_key, unsigned a_id, EntryList_603da0* a_entries);  // compared: 0x603da0
