// Source exposure: binary-analysis (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15fc0d0 SideBar::Function15fc0d0
// Adapted bodies: none.
#include "SideBar_15fc0d0.h"

// Hides the item at an index and, below nine, lowers the counter at 0xC4; does nothing when the item is hidden already.
// The range test is the wrong way round in the original, see below, so in practice a valid index does nothing at all.
void SideBar::Function15fc0d0(std::int32_t a_index)
{
    // BUG: original returns at once for an index inside the list and goes on for one outside it. The author presumably meant to leave
    // for a bad index; the function is kept as it is in the image.
    if (a_index < 0 || a_index >= items.size()) {
        UI_element* const item = items[a_index];
        if (item->visible) {
            item->visible = false;
            if (a_index < kCountedItems) {
                --unkC4;
            }
        }
    }
}
