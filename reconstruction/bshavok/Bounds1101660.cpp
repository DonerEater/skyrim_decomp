// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Bounds1101660::Validate.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/types/geometry/aabb/hkaabb.cpp:20
// 0x1101660 Bounds1101660::Validate
// CI hash: 0x1101660 ?Validate@Bounds1101660@@QEAAPEADPEAD@Z
// IsNotFinite: GUESS(low); own name, after what it tests
// Adapted bodies: Bounds1101660::Validate, from src/havok/common/base/types/geometry/aabb/hkaabb.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
#include "Bounds1101660.h"

namespace
{
    // True when every exponent bit of the value is set (infinity or not a number).
    inline bool IsNotFinite(float value)
    {
        return (*(unsigned int*)&value & 0x7f800000) == 0x7f800000;
    }
}

// Writes 1 to the flag when the three axes are finite and ordered, else 0, and returns the flag.
char* Bounds1101660::Validate(char* pbValid)
{
    for (int axis = 0; axis < 3; ++axis)
    {
        if (IsNotFinite(minimum[axis]) || IsNotFinite(maximum[axis]) || minimum[axis] > maximum[axis])
        {
            *pbValid = 0;
            return pbValid;
        }
    }
    *pbValid = 1;
    return pbValid;
}
