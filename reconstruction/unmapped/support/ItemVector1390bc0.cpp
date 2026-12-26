// Source exposure: mixed (this project's unit for 0x1428510; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1390bc0 ItemVector1390bc0::~ItemVector1390bc0
#include "ItemVector1390bc0.h"

// Destroys the items where they are; the heap block then goes with its vector.
ItemVector1390bc0::~ItemVector1390bc0()
{
    if (heap.empty()) {
        DestroyLocal();
    } else {
        heap.clear();
    }
    count = 0;
}
