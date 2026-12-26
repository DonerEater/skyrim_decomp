// Source exposure: mixed (the pinned image listing; unmapped/support/Owner244d40_244d40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner244d40: from unmapped/support/Owner244d40_244d40.h, labelled there
// Owner244990, Element244990, items, freeItems, freeCount, kCapacity: GUESS(low) STANDIN; only what the code uses is declared
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Owner244d40_244d40.h"

// guess: one entry of a fixed pool; main's class, with the destructor the array needs.
struct Element244990 : Owner244d40
{
    // Does nothing of its own. Used only by the compared constructor, which passes it to the array
    // constructor, so that entries already built are destroyed if a later one throws.
    ~Element244990() {}
};

class Owner244990
{
public:
    static constexpr std::uint32_t kCapacity = 64;

    // guess: builds every entry and lists all of them as free.
    Owner244990();

    Element244990  items[kCapacity];      // 000
    Element244990* freeItems[kCapacity];  // 400
    std::uint32_t  freeCount;             // 600
};
