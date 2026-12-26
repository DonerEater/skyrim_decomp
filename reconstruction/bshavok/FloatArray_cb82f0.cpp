// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged FloatArray_cb8230.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xcb82f0 FloatArray_cb82f0::FindMaxIndex
// CI hash: 0xcb82f0 ?FindMaxIndex@FloatArray_cb82f0@@QEBAHH@Z
// Adapted bodies: FindMaxIndex, from FloatArray_cb8230::FindMinIndex (bshavok/FloatArray_cb8230.cpp).
#include "FloatArray_cb82f0.h"

// Returns the index of the largest float in the array, or -1 if the count is not positive.
std::int32_t FloatArray_cb82f0::FindMaxIndex(std::int32_t a_count) const
{
    if (a_count <= 0) {
        return -1;
    }

    const float* values = data;
    std::int32_t bestIndex = 0;
    float bestValue = values[0];
    for (std::int32_t i = 1; i < a_count; ++i) {
        if (values[i] > bestValue) {
            bestValue = values[i];
            bestIndex = i;
        }
    }
    return bestIndex;
}
