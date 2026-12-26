// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6d360 Functiona6d360
// Adapted bodies: none
#include "FreeFunction_a6d360.h"

// Checks each item against g_manager_a6d360, removes matching entries, and notifies on changes.
void Functiona6d360(Owner_a6d360* a_self)
{
    bool modified = false;
    for (std::uint32_t i = 0; i < a_self->items118.size; ++i) {
        const Item_a6d360& item = a_self->items118.data[i];
        if (g_manager_a6d360->Check(item)) {
            a_self->items118.Erase(i, 1);
            modified = true;
        }
    }
    if (modified) {
        a_self->OnModified();
    }
}
