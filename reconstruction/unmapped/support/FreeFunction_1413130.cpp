// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the body has the form of the merged 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x1413130 Function1413130
// CI hash: 0x1413130 ?Function1413130@@YAPEBDH@Z
// Adapted bodies: the compared body, a switch in the form of 0x1302400 (reconstruction/unmapped/support/FreeFunction_1302400.cpp).
#include "FreeFunction_1413130.h"

// Returns the text for a value from 1 to 19 and a common text for any other.
// NOTE: original lists case 11 after case 13.
const char* Function1413130(std::int32_t a_value)
{
    switch (a_value) {
    case 1:
        return g_text1b10e90;
    case 2:
        return g_text1b10e98;
    case 3:
        return g_text1b10ea0;
    case 4:
        return g_text1b10eb8;
    case 5:
        return g_text1b10ed0;
    case 6:
        return g_text1b10ee0;
    case 7:
        return g_text1b10ef0;
    case 8:
        return g_text1b10f00;
    case 9:
        return g_text1afe670;
    case 10:
        return g_text18f38e4;
    case 12:
        return g_text199e2c8;
    case 13:
        return g_text1b10f08;
    case 11:
        return g_text1b10f20;
    case 14:
        return g_text1afe6b0;
    case 15:
        return g_text1b10f30;
    case 16:
        return g_text1b10f40;
    case 17:
        return g_text1b10f48;
    case 18:
        return g_text1b10f58;
    case 19:
        return g_text1afe6bc;
    default:
        return g_str1ad26f8;
    }
}
