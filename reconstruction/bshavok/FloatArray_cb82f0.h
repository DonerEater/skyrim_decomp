// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged FloatArray_cb8230.cpp.
// SPDX-License-Identifier: CC0-1.0
// FloatArray_cb82f0, data, FindMaxIndex, a_count: GUESS(low)
#pragma once

#include <cstdint>

struct FloatArray_cb82f0
{
    std::int32_t FindMaxIndex(std::int32_t a_count) const;

    const float* data;  // 00
};
