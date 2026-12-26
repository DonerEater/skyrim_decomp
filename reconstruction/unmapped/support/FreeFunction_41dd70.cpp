// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x41dd70 Function41dd70
// CI hash: 0x41dd70 ?Function41dd70@@YAMMM@Z
// Adapted bodies: none
#include "FreeFunction_41dd70.h"

// Divides a value by a number that moves in a straight line from one global to the other as the percentage goes from 0 to 100.
float Function41dd70(float a_value, float a_percent)
{
    return a_value / ((g_unk20a1420 - g_unk20a1438) * (a_percent * kPercent) + g_unk20a1438);
}
