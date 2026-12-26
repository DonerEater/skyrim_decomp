// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0x128f4e0 (unmapped/support/FreeFunction_128f4e0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside this project; the body follows this project's own unit of 0x128f4e0.
// 0x143c120 GetStoreName_143c120
// CI hash: 0x143c120 ?GetStoreName_143c120@@YAPEBDH@Z
#include "FreeFunction_143c120.h"

#include "EmptyText1b58020.h"

// Returns the name of store or platform one to eight and an empty text for others.
const char* GetStoreName_143c120(int a_store)
{
    switch (a_store) {
    case 1:
        return gStoreName_1a21a7c;
    case 2:
        return gStoreName_1b173d0;
    case 3:
        return gStoreName_1ae842c;
    case 4:
        return gStoreName_1ae53e0;
    case 5:
        return gStoreName_1ae8430;
    case 6:
        return gStoreName_1ae5468;
    case 7:
        return gStoreName_1ae5460;
    case 8:
        return gStoreName_1ae5444;
    default:
        return EmptyText1b58020::text;
    }
}
