// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Entry_e77090, Entry_e77090::flags, Owner_e77090, Owner_e77090::entries, Owner_e77090::count, Owner_e77090::cachedAnyFlagged, Owner_e77090::AnyFlagged_e77090: GUESS(low) STANDIN; placeholders for an array whose flag test result is cached
#pragma once

// One array element; only the flag byte near its end is read.
struct Entry_e77090
{
    char unk0000[0x38];  // 00
    unsigned char flags;  // 38
    char unk0039[0x7];  // 39
};
static_assert(sizeof(Entry_e77090) == 0x40, "Entry_e77090 size");

// An array of entries and a cached answer: 0 not yet computed, 1 yes, -1 no.
struct Owner_e77090
{
    Entry_e77090* entries;  // 00
    unsigned long long count;  // 08
    char unk0010[0x21];  // 10
    signed char cachedAnyFlagged;  // 31

    bool AnyFlagged_e77090();
};
