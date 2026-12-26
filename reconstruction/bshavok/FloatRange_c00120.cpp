// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc00120 FloatRange_c00120::ComputeMinAndSpan
// Adapted bodies: none
#include "FloatRange_c00120.h"

// Scans a strided float sequence and writes the minimum value and the max-minus-min span.
void FloatRange_c00120::ComputeMinAndSpan(float* a_outMin, float* a_outSpan, const float* a_data, std::int32_t a_stride, std::int32_t a_count)
{
    float minVal = 3.40282e+38f;
    float maxVal = -3.40282e+38f;
    for (std::int32_t i = 0; i < a_count; ++i) {
        const float value = *a_data;
        minVal = value < minVal ? value : minVal;
        maxVal = value > maxVal ? value : maxVal;
        a_data += a_stride;
    }
    *a_outMin = minVal;
    *a_outSpan = maxVal - minVal;
}
