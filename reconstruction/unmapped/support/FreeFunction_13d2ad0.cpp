// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body has the form of the merged 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x13d2ad0 Function13d2ad0
// CI hash: 0x13d2ad0 ?Function13d2ad0@@YAPEBD_K@Z
// Adapted bodies: the compared body, a switch in the form of 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
#include "FreeFunction_13d2ad0.h"

// Returns the text for a value from 1 to 18 and a common text for any other.
const char* Function13d2ad0(std::uint64_t a_value)
{
    switch (a_value) {
    case 1:
        return g_text1b0ae50;
    case 2:
        return g_text1b0ae60;
    case 3:
        return g_text1b0ae70;
    case 4:
        return g_text1b0ae80;
    case 5:
        return g_text1b0aea0;
    case 6:
        return g_text1b0aeb8;
    case 7:
        return g_text1b0aed0;
    case 8:
        return g_text1b0aee8;
    case 9:
        return g_text1b0af00;
    case 10:
        return g_text1b0af18;
    case 11:
        return g_text1b0af30;
    case 12:
        return g_text1b0af48;
    case 13:
        return g_text1b0af60;
    case 14:
        return g_text1b0af80;
    case 15:
        return g_text1b0afa0;
    case 16:
        return g_text1b0afc0;
    case 17:
        return g_text1b0afe0;
    case 18:
        return g_text1b0aff8;
    default:
        return g_str1ad26f8;
    }
}
