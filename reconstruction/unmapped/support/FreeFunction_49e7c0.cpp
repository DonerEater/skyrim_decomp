// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TestHour_49e7c0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x49e7c0 TestHour_49e7c0
// CI hash: 0x49e7c0 ?TestHour_49e7c0@@YA_NMHM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_f2.cpp:251
// Adapted bodies: TestHour_49e7c0, from src/f4staging/f4blk_140710000_e_f2.cpp (0x14071ec30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_49e7c0.h"

// Returns true when currentHour is startHour, or lies after it and before the end that durationMinutes later gives, or, when that end is 24 or more, lies before the end minus 24; otherwise returns false.
bool TestHour_49e7c0(float startHour, int durationMinutes, float currentHour)
{
    const float endHour = startHour + durationMinutes * (1.0f / 60.0f);
    if (currentHour == startHour) {
        return true;
    }
    if (endHour >= 24.0f) {
        if (currentHour > startHour || currentHour < endHour - 24.0f) {
            if (currentHour < endHour) {
                return true;
            }
        }
    } else if (currentHour > startHour && currentHour < endHour) {
        return true;
    }
    return false;
}
