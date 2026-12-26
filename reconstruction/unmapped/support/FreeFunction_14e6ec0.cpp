// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x14e6ec0 Function14e6ec0
#include "FreeFunction_14e6ec0.h"

// Fills two float parameter blocks from tuning globals and replaces a non-positive limit.
void Function14e6ec0()
{
    InitBlock_14e6ec0(g_blockA_14e6ec0, g_midA_14e6ec0, g_splatA_14e6ec0);
    InitBlock_14e6ec0(g_blockB_14e6ec0, g_midB_14e6ec0, g_splatB_14e6ec0);
    g_extra_14e6ec0 = g_scaleA_14e6ec0;

    g_limit_14e6ec0 = g_limitSource_14e6ec0;
    if (!(g_limit_14e6ec0 > 0.0f)) {
        g_limit_14e6ec0 = g_fallback_14e6ec0;
    }
    g_low_14e6ec0 = g_lowSource_14e6ec0;
    g_high_14e6ec0 = g_highSource_14e6ec0;
}
