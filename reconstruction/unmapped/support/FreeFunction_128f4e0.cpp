// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x128f4e0 GetApiUrl_128f4e0
// CI hash: 0x128f4e0 ?GetApiUrl_128f4e0@@YAPEBDH@Z
#include "FreeFunction_128f4e0.h"

#include "EmptyText1b58020.h"
#include "FreeFunction_143c2a0.h"

// Returns the address of the service for environments one to seven, an empty text for eight and a marker text for others.
const char* GetApiUrl_128f4e0(int a_environment)
{
    switch (a_environment) {
    case 1:
        return gApiUrl_1ad2900;
    case 2:
        return gApiUrl_1ad2920;
    case 3:
        return gApiUrl_1ad2940;
    case 4:
        return gApiUrl_1ad2960;
    case 5:
        return gApiUrl_1ad2980;
    case 6:
        return gApiUrl_1ad29a0;
    case 7:
        return gApiUrl_1ad29c0;
    case 8:
        return EmptyText1b58020::text;
    default:
        return g_str1ad26f8;
    }
}
