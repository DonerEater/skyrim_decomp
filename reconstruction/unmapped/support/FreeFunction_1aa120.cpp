// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1aa120 Function1aa120
// CI hash: 0x1aa120 ?Function1aa120@@YAIPEBURecord1aa120@@@Z
// Adapted bodies: none.
#include "FreeFunction_1aa120.h"

// Classify the record by kind, using the second flag bit for kind 31.
unsigned Function1aa120(const Record1aa120* record)
{
    switch (static_cast<unsigned>(record->kind)) {
    case 43:
        return 3;
    case 23:
    case 26:
    case 27:
    case 30:
    case 32:
    case 41:
    case 42:
    case 45:
    case 46:
    case 51:
    case 52:
        return 2;
    case 31:
        return 1 + ((record->flags >> 1) & 1);
    default:
        return 1;
    }
}
