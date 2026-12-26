// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body has the form of the merged 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x143c1b0 Function143c1b0
// CI hash: 0x143c1b0 ?Function143c1b0@@YAPEBDH@Z
// Adapted bodies: the compared body, a switch in the form of 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
#include "FreeFunction_143c1b0.h"

// Returns the text for a value from 1 to 16 and a common text for any other.
const char* Function143c1b0(std::int32_t a_value)
{
    switch (a_value) {
    case 1:
        return g_text18eecdc;
    case 2:
        return g_text18f48f0;
    case 3:
        return g_text1af2cf8;
    case 4:
        return g_text1aed590;
    case 5:
        return g_text1b0f740;
    case 6:
        return g_text1b17448;
    case 7:
        return g_text1b0f748;
    case 8:
        return g_text1aed630;
    case 9:
        return g_text1af8240;
    case 10:
        return g_text1b0f708;
    case 11:
        return g_text1b0f718;
    case 12:
        return g_text1b0f710;
    case 13:
        return g_text1b0f720;
    case 14:
        return g_text1b0f758;
    case 15:
        return g_text1b0fbc0;
    case 16:
        return g_text18f47d8;
    default:
        return g_str1ad26f8;
    }
}
