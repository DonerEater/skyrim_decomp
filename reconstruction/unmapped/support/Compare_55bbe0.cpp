// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55bbe0 Compare_55bbe0::Compare
// Adapted bodies: none
#include "Compare_55bbe0.h"

// Returns 1 when the left number is not at least the right one, -1 when it is larger and 0 when both are equal.
std::int32_t Compare_55bbe0::Compare(const float& a_left, const float& a_right) const
{
    std::int32_t order = 0;
    if (!(a_left >= a_right)) {
        return 1;
    }
    if (a_left > a_right) {
        order = -1;
    }
    return order;
}
