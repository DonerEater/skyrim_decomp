// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7f050 Unit_d7f050::Functiond7f050
// Adapted bodies: none
#include "Unit_d7f050.h"

// Searches the guarded pointer array for a matching element and returns whether it was found.
bool Unit_d7f050::Functiond7f050(void* a_target)
{
    ScopedLock_d7f050 guard(&data->lock);
    SharedList_d7f050* const list = data;
    for (std::size_t i = 0; i < list->count; ++i) {
        if (list->items[i] == a_target) {
            return true;
        }
    }
    return false;
}
