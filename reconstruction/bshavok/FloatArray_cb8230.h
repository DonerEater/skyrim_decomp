// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloatArray_cb8230, data, FindMinIndex, a_count: GUESS(low)
#pragma once

#include <cstdint>

struct FloatArray_cb8230
{
    std::int32_t FindMinIndex(std::int32_t a_count) const;

    const float* data;  // 00
};
