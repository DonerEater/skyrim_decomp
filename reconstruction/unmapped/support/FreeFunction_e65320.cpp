// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe65320 Functione65320
// Adapted bodies: none.
#include "FreeFunction_e65320.h"

// Destroys an array of items in reverse order.
void Functione65320(Item_e65320* items, std::size_t count)
{
    Item_e65320* current = items + count - 1;
    for (std::size_t i = 0; i < count; ++i, --current) {
        current->~Item_e65320();
    }
}
