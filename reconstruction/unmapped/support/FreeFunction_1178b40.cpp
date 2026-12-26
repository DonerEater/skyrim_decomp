// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1178b40 Function1178b40
// Adapted bodies: none
#include "FreeFunction_1178b40.h"

// Lazily measures the cached line height and populates the layout bounds and vertical margins.
void Function1178b40(Layout_1178b40* a_self)
{
    if (!g_initialized_1178b40)
    {
        RefPtr_1178b40 ptr;
        GetScaleformObj_1178b40(g_scaleformMgr_1178b40, &ptr);
        Metrics_1178b40 metrics;
        Measure_1178b40(ptr.obj, &metrics, g_sampleText_1178b40, 0.0f, nullptr);
        g_lineHeight_1178b40 = metrics.height;
        g_initialized_1178b40 = true;
    }

    a_self->lineHeight40 = static_cast<std::int32_t>(g_lineHeight_1178b40);
    for (int i = 0; i < 3; ++i)
    {
        a_self->vals44[i] = (g_flag_1178b40 ? 4 : 1) * a_self->lineHeight40 + g_offsetA_1178b40;
    }
    a_self->val54 = g_totalHeight_1178b40 - g_margin_1178b40;
    a_self->val50 = g_margin_1178b40;
    a_self->val58 = ((a_self->val54 - g_margin_1178b40) >> 1) + g_margin_1178b40;
}
