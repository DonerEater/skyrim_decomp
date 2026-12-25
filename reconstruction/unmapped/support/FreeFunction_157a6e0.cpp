// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x157a6e0 Function157a6e0
// CI hash: 0x157a6e0 ?Function157a6e0@@YAII@Z
// Adapted bodies: none.
#include "FreeFunction_157a6e0.h"

// Map recognized codes to their numeric categories and return zero for other codes.
unsigned Function157a6e0(unsigned code)
{
    unsigned result = 0;
    switch (code) {
    case 0x5c000065: result = 0; break;
    case 0x5c000066: result = 3; break;
    case 0x5c000067: result = 1; break;
    case 0x5c000068: result = 2; break;
    case 0x5c000069: result = 4; break;
    case 0x5c00006a: result = 5; break;
    }
    return result;
}
