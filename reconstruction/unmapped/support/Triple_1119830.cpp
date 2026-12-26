// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1119830 Triple_1119830::SortByKey
// Adapted bodies: none
#include "Triple_1119830.h"

#include <utility>

// Orders the three items by ascending key with three compare-and-swap steps.
void Triple_1119830::SortByKey()
{
    if (items[0]->key > items[1]->key)
    {
        std::swap(items[0], items[1]);
    }
    if (items[1]->key > items[2]->key)
    {
        std::swap(items[1], items[2]);
    }
    if (items[0]->key > items[1]->key)
    {
        std::swap(items[0], items[1]);
    }
}
