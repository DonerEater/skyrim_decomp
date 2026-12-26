// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc50170 HavokObj_c50170::Functionc50170
// Adapted bodies: none
#include "HavokObj_c50170.h"

// Copies strided scalar floats into the x lane of each output vector with remaining lanes zeroed.
void HavokObj_c50170::Functionc50170(
    const float*     a_src,
    std::int32_t     a_stride,
    std::int32_t     a_count,
    std::int32_t     a_startRow,
    std::int32_t     a_col,
    VecArray_c50170* a_out)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        // Store scalar sample in the first lane with remaining lanes zeroed.
        a_out->data[i] = _mm_set_ps(0.0f, 0.0f, 0.0f, a_src[(a_startRow + i) * a_stride + a_col]);
    }
}
