// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e4a70 RoomedList_13e4a70::GetCurrent
// Adapted bodies: none
#include "RoomedList_13e4a70.h"

// Returns the current item of a slot, or the first item of the own room when there is no such item.
Item13e4a70* RoomedList_13e4a70::GetCurrent(int a_slot)
{
    const std::size_t index = current[a_slot];
    if (index < count) {
        return &GetItem(index);
    }
    return room;
}
