// Source exposure: mixed (the pinned image listing; hkBool through the included bshavok/hkBool.h).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xab4da0 ArraysEqual_ab4da0
// Adapted bodies: none
#include "FreeFunction_ab4da0.h"

// True when both arrays hold the same number of elements and every pair of elements is equal.
hkBool ArraysEqual_ab4da0(const Array_ab4da0& lhs, const Array_ab4da0& rhs)
{
    if (lhs.size != rhs.size)
    {
        return false;
    }
    const char* other = rhs.data;
    for (const char* it = lhs.data; it < lhs.data + lhs.size; ++it, ++other)
    {
        if (*it != *other)
        {
            return false;
        }
    }
    return true;
}
