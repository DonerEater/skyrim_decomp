// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10500b0 Function10500b0
// Adapted bodies: none.
#include "FreeFunction_10500b0.h"

// Removes a flagged non-null item from both tracked pointer arrays and clears its membership bits.
inline bool RemoveTracked_10500b0(World_10500b0* self, Item_10500b0* item)
{
    Sub18_10500b0* sub = item->sub18;
    if (sub == nullptr || (sub->flags28 & 0x30U) == 0) {
        return false;
    }

    PtrArray_10500b0* first = &self->arrayC500;
    std::uint32_t firstIndex = 0xFFFFFFFFU;
    for (std::uint32_t i = 0; i < first->size && firstIndex == 0xFFFFFFFFU; ++i) {
        if (first->data[i] == item) {
            firstIndex = i;
        }
    }
    if (firstIndex != 0xFFFFFFFFU) {
        RemoveAt_10500b0(first, firstIndex, 1U);
        ReleaseRef_10500b0(item);
    }

    PtrArray_10500b0* second = &self->arrayC518;
    std::uint32_t secondIndex = 0xFFFFFFFFU;
    for (std::uint32_t i = 0; i < second->size && secondIndex == 0xFFFFFFFFU; ++i) {
        if (second->data[i] == item) {
            secondIndex = i;
        }
    }
    if (secondIndex != 0xFFFFFFFFU) {
        RemoveAt_10500b0(second, secondIndex, 1U);
        ReleaseRef_10500b0(item);
    }

    sub->flags28 &= static_cast<std::uint8_t>(~0x30U);
    return true;
}

// Removes the item from both tracked arrays if flagged, releases references, and clears its membership bits.
bool Function10500b0(World_10500b0* self, Item_10500b0* item)
{
    if (item != nullptr) {
        return RemoveTracked_10500b0(self, item);
    }
    return false;
}
