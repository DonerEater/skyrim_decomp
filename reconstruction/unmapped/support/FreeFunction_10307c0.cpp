// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10307c0 Function10307c0
// CI hash: 0x10307c0 ?Function10307c0@@YA_NH@Z
// Adapted bodies: none.
#include "FreeFunction_10307c0.h"

// Check whether the code belongs to the seven accepted values.
bool Function10307c0(int code)
{
    switch (code) {
    case 29:
    case 72:
    case 75:
    case 78:
    case 91:
    case 93:
    case 99:
        break;
    default:
        return false;
    }
    return true;
}
