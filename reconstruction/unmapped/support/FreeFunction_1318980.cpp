// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1318980 Function1318980
// Adapted bodies: none
#include "FreeFunction_1318980.h"

// Maps a_code to a static label string, using alternate labels for codes 0 and 1 when enabled.
const char* Function1318980(std::int32_t a_code)
{
    if (GetService_1318980()->UseAlt()) {
        switch (a_code) {
        case 1:
            return g_alt1_1318980;
        case 0:
            return g_alt0_1318980;
        default:
            break;
        }
    }

    switch (a_code) {
    case 2:
        return g_case2_1318980;
    case 0:
        return g_case0_1318980;
    case 1:
        return g_case1_1318980;
    case 3:
        return g_case3_1318980;
    case 4:
        return g_case4_1318980;
    case 5:
        return g_case5_1318980;
    case 6:
        return g_case6_1318980;
    default:
        return g_default_1318980;
    }
}
