// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154f720 Function154f720
// CI hash: 0x154f720 ?Function154f720@@YAII@Z
// Adapted bodies: none.
#include "FreeFunction_154f720.h"

// Map six special codes and rebase the remaining values.
unsigned Function154f720(unsigned code)
{
    switch (code) {
    case 0x5c00006b: return 0x5800;
    case 0x5c00006c: return 0x5801;
    case 0x5c00006d:
    case 0x5c00006f: return 0x5000;
    case 0x5c00006e:
    case 0x5c000070: return 0x5001;
    default: return code - 0x5c000071;
    }
}
