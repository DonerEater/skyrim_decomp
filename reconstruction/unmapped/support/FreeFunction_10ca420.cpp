// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10ca420.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10ca420 Function10ca420
// CI hash: 0x10ca420 ?Function10ca420@@YA_NPEAUObject_10ca420@@PEAUOther_10ca420@@MMHPEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_6_o2.cpp:211
// Adapted bodies: Function10ca420, from src/f4staging/f4blk_141e10000_6_o2.cpp (0x141e16e70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10ca420.h"

// Takes value minus number00 of the object's entry at index plus number30C of other. Returns true when that is above 0 and above limit; when it is above 0 but not above limit, sets flag to true and returns false; otherwise returns false.
bool Function10ca420(Object_10ca420* object, Other_10ca420* other, float limit, float value, std::int32_t index, bool* flag)
{
    float adjusted = value - object->values18[index].number00 + other->number30C;
    bool result = false;
    if (adjusted > 0.0f) {
        if (adjusted > limit) {
            result = true;
        } else {
            *flag = true;
        }
    }
    return result;
}
