// Source exposure: mixed (the pinned image listing; unmapped/support/Owner51df90_51df90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner51df90: from unmapped/support/Owner51df90_51df90.h, labelled there
// Owner51dbe0, Element51dbe0, items, freeItems, freeCount, kCapacity: GUESS(low) STANDIN; only what the code uses is declared
// i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Owner51df90_51df90.h"

// guess: one entry of a fixed pool; main's class, with the destructor the array needs.
struct Element51dbe0 : Owner51df90
{
    // Does nothing of its own. Used only by the compared constructor, which passes it to the array
    // constructor, so that entries already built are destroyed if a later one throws.
    ~Element51dbe0() {}
};

class Owner51dbe0
{
public:
    static constexpr std::uint32_t kCapacity = 64;

    // guess: builds every entry and lists all of them as free.
    Owner51dbe0();

    Element51dbe0  items[kCapacity];      // 000
    Element51dbe0* freeItems[kCapacity];  // 400
    std::uint32_t  freeCount;             // 600
};
