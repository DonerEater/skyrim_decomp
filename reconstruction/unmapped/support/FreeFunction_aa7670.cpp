// Source exposure: mixed (the pinned image listing; hkBool through the included bshavok/hkBool.h).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaa7670 AllFinite_aa7670
// Adapted bodies: none
#include "FreeFunction_aa7670.h"

// False when any of the values has an all-ones exponent (infinite or NaN).
hkBool AllFinite_aa7670(const float* a_values, int a_count)
{
    for (int i = 0; i < a_count; ++i)
    {
        union
        {
            float value;
            unsigned int bits;
        } valueBits;
        valueBits.value = a_values[i];
        if ((valueBits.bits & 0x7f800000) == 0x7f800000)
        {
            return false;
        }
    }
    return true;
}
