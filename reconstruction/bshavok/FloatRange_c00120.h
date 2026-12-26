// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloatRange_c00120, ComputeMinAndSpan, a_outMin, a_outSpan, a_data, a_stride, a_count: GUESS(low)
#pragma once

#include <cstdint>

struct FloatRange_c00120
{
    static void ComputeMinAndSpan(float* a_outMin, float* a_outSpan, const float* a_data, std::int32_t a_stride, std::int32_t a_count);
};
