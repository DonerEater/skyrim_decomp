// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14acb40 Function14acb40

#include "FreeFunction_14acb40.h"

// Returns *a_slot if already populated; otherwise allocates and initializes a new Entry_14acb40 on the thread scrap heap and stores it in *a_slot.
Entry_14acb40* Function14acb40(Entry_14acb40** a_slot)
{
    // NOTE: original function does not check a_slot for null.
    Entry_14acb40* existing = *a_slot;
    if (existing) {
        return existing;
    }

    Entry_14acb40* created = new Entry_14acb40;
    *a_slot = created;
    return created;
}
