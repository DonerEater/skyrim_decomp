// Source exposure: mixed (the pinned image listing; unmapped/support/Owner1174cc0_1174cc0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1174cc0: from unmapped/support/Owner1174cc0_1174cc0.h, labelled there
// Owner1174910, Element1174910, items, freeItems, freeCount, kCapacity: GUESS(low) STANDIN; only what the code uses is declared
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Owner1174cc0_1174cc0.h"

// guess: one entry of a fixed pool; main's class, with the destructor the array needs.
struct Element1174910 : Owner1174cc0
{
    // Does nothing of its own. Used only by the compared constructor, which passes it to the array
    // constructor, so that entries already built are destroyed if a later one throws.
    ~Element1174910() {}
};

class Owner1174910
{
public:
    static constexpr std::uint32_t kCapacity = 64;

    // guess: builds every entry and lists all of them as free.
    Owner1174910();

    Element1174910  items[kCapacity];      // 000
    Element1174910* freeItems[kCapacity];  // 400
    std::uint32_t  freeCount;             // 600
};
