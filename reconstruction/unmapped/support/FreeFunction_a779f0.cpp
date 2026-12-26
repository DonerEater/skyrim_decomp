// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0xa779f0 Owner_a779f0::Owner_a779f0
// Adapted bodies: none
#include "FreeFunction_a779f0.h"

// Copy-constructs the owner by assigning its two strings and flag, then
// deep-copying each heap-allocated item pointer into items18.
Owner_a779f0::Owner_a779f0(const Owner_a779f0& a_other)
{
    str00 = a_other.str00;
    str08 = a_other.str08;
    flag10 = a_other.flag10;

    for (std::uint32_t i = 0; i < a_other.items18.QSize(); ++i) {
        items18.Add(new Item_a779f0(*a_other.items18[i]));
    }
}
