// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_scale_c01d30, g_offset_c01d30, g_bias_c01d30, QuantizeOffset_c01d30, Compute: GUESS(low)
#pragma once

#include <intrin.h>

extern const __m128 g_scale_c01d30;
extern const __m128 g_offset_c01d30;
extern const __m128 g_bias_c01d30;

struct QuantizeOffset_c01d30
{
    static float Compute();
};
