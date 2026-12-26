// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfebae0 Functionfebae0
// Adapted bodies: none.
#include "FreeFunction_febae0.h"

// Updates the active group index and sets or clears flag bit 0x2 across items in each group.
bool Functionfebae0(Owner_febae0* a_self, std::int32_t a_index)
{
    if (a_self->count4C == 0u || a_self->current48 == a_index) {
        return false;
    }

    if (a_index != -1 && (a_index <= -1 || static_cast<std::uint32_t>(a_index) >= a_self->count4C)) {
        return false;
    }

    bool active = false;
    for (std::uint32_t i = 0u; i < a_self->groupCount62; ++i) {
        Group_febae0* const group = a_self->groups58[i];
        if (!group) {
            continue;
        }
        if (static_cast<std::int32_t>(i) == a_index) {
            active = true;
        }
        for (std::uint32_t j = 0u; j < group->count0C; ++j) {
            Item_febae0* const item = group->items00[j];
            if (item) {
                if (active) {
                    item->flagsF4 |= 0x2u;
                } else {
                    item->flagsF4 &= ~0x2u;
                }
            }
        }
    }

    a_self->current48 = a_index;
    return true;
}
