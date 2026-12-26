// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x24ddb0 Function24ddb0
// CI hash: 0x24ddb0 ?Function24ddb0@@YAXI_N@Z
#include "FreeFunction_24ddb0.h"

// Waits for the time, or only adds it to a shared total.
void Function24ddb0(std::uint32_t a_time, bool a_wait)
{
    if (a_wait) {
        Sleep(a_time);
    }
    else {
        g_time31a5008 += a_time;
    }
}
