// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x139bae0, whose class template this unit instantiates for another item.
// SPDX-License-Identifier: CC0-1.0
// InlineArray139bae0: GUESS(low) STANDIN; the template of the twin 0x139bae0
// Item139bca0, unk00, unk08, cleanup: GUESS(low) STANDIN; what the items are is not known
// Cleanup: GUESS(low) STANDIN; declared in a header that the included one includes
#pragma once

#include <cstdint>

#include "InlineArray139bae0.h"

// Two values and an object with the function that cleans it up.
struct Item139bca0
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    Cleanup       cleanup;  // 10
};
static_assert(sizeof(Item139bca0) == 0x20, "Item139bca0 size");

extern template Item139bca0* InlineArray139bae0<Item139bca0>::Erase(Item139bca0*, Item139bca0*);  // compared: 0x139bca0
