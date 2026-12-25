// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f5d20 Function12f5d20
// CI hash: 0x12f5d20 ?Function12f5d20@@YAPEBDH@Z
// Adapted bodies: none.
#include "FreeFunction_12f5d20.h"

// Select a label for the requested kind, falling back for unknown values.
const char* Function12f5d20(int kind)
{
    switch (kind) {
    case 1:
        return g_First_12f5d20;
    case 2:
    case 6:
        return g_Second_12f5d20;
    case 3:
    case 7:
        return g_Third_12f5d20;
    case 4:
        return g_Fourth_12f5d20;
    case 5:
        return g_Fifth_12f5d20;
    case 8:
        return g_Fallback_12f5d20;
    default:
        return g_Fallback_12f5d20;
    }
}
