// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e7220 Function3e7220
// Adapted bodies: none
#include "FreeFunction_3e7220.h"

// Returns the value of the global record for a_kind, or null for a kind outside 0 to 15.
void* Function3e7220(std::int8_t a_kind)
{
    switch (a_kind) {
    case 0:
        return gEntry3e7220_0.value;
    case 1:
        return gEntry3e7220_1.value;
    case 2:
        return gEntry3e7220_2.value;
    case 3:
        return gEntry3e7220_3.value;
    case 4:
        return gEntry3e7220_4.value;
    case 5:
        return gEntry3e7220_5.value;
    case 6:
        return gEntry3e7220_6.value;
    case 7:
        return gEntry3e7220_7.value;
    case 8:
        return gEntry3e7220_8.value;
    case 9:
        return gEntry3e7220_9.value;
    case 10:
        return gEntry3e7220_10.value;
    case 11:
        return gEntry3e7220_11.value;
    case 12:
        return gEntry3e7220_12.value;
    case 13:
        return gEntry3e7220_13.value;
    case 14:
        return gEntry3e7220_14.value;
    case 15:
        return gEntry3e7220_15.value;
    default:
        return nullptr;
    }
}
