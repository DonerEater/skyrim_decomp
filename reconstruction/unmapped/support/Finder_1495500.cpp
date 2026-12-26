// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Finder_1495500::Function1495500.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1495500 Finder_1495500::Function1495500
// CI hash: 0x1495500 ?Function1495500@Finder_1495500@@QEAAPEAPEAVEntry_1495500@@PEAPEAV2@IPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_8_o2.cpp:143
// Adapted bodies: Finder_1495500::Function1495500, from src/f4staging/f4blk_1426f0000_8_o2.cpp (0x1426f83d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Finder_1495500.h"

// Binary search over entries sorted by name, ignoring case; returns the place of the matching entry, or null when the count is zero or no entry matches.
Entry_1495500** Finder_1495500::Function1495500(Entry_1495500** entries, std::uint32_t count, const char* name)
{
    Entry_1495500** found = 0;
    if (count) {
        std::uint32_t lo = 0, hi = count;
        do {
            std::uint32_t mid = (hi + lo) >> 1;
            Entry_1495500** e = &entries[mid];
            int c = _stricmp(name, (*e)->GetName()->data);
            if (c < 0) {
                hi = mid;
            } else if (c > 0) {
                lo = mid + 1;
            } else {
                found = e;
            }
        } while (lo < hi && !found);
    }
    return found;
}
