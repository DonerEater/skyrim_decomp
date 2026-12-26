// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xcb8230 FloatArray_cb8230::FindMinIndex
// Adapted bodies: none
#include "FloatArray_cb8230.h"

// Returns the index of the smallest float in the array, or -1 if the count is not positive.
std::int32_t FloatArray_cb8230::FindMinIndex(std::int32_t a_count) const
{
    if (a_count <= 0) {
        return -1;
    }

    const float* values = data;
    std::int32_t bestIndex = 0;
    float bestValue = values[0];
    for (std::int32_t i = 1; i < a_count; ++i) {
        if (values[i] < bestValue) {
            bestValue = values[i];
            bestIndex = i;
        }
    }
    return bestIndex;
}
