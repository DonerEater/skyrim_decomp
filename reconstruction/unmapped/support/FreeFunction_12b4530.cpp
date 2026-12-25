// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4530 Function12b4530
// CI hash: 0x12b4530 Function12b4530
// Adapted bodies: none.
#include "FreeFunction_12b4530.h"

// Map paired kinds to their common flag, leaving unknown kinds clear.
extern "C" unsigned Function12b4530(unsigned long long kind)
{
    switch (kind) {
    case 3:
    case 4:
        return 1;
    case 5:
    case 6:
        return 4;
    case 1:
    case 8:
        return 2;
    default:
        return 0;
    }
}
