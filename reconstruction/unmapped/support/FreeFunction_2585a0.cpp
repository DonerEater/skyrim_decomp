// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2585a0 Function2585a0
// Adapted bodies: none
#include "FreeFunction_2585a0.h"

// Writes the display name of a kind index in [0, 7] into the string, or the empty string otherwise.
void Function2585a0(std::int32_t a_kind, String_2585a0* a_out)
{
    switch (a_kind) {
    case 0:
        a_out->Set(g_kindName0_2585a0, 0);
        break;
    case 1:
        a_out->Set(g_kindName1_2585a0, 0);
        break;
    case 2:
        a_out->Set(g_kindName2_2585a0, 0);
        break;
    case 3:
        a_out->Set(g_kindName3_2585a0, 0);
        break;
    case 4:
        a_out->Set(g_kindName4_2585a0, 0);
        break;
    case 5:
        a_out->Set(g_kindName5_2585a0, 0);
        break;
    case 6:
        a_out->Set(g_kindName6_2585a0, 0);
        break;
    case 7:
        a_out->Set(g_kindName7_2585a0, 0);
        break;
    default:
        a_out->Set(g_emptyString_2585a0, 0);
        break;
    }
}
