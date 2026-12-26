// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_c50170, VecArray_c50170, Functionc50170, data, a_src, a_stride, a_count, a_startRow, a_col, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Stand-in array wrapper holding a vector buffer pointer.
struct VecArray_c50170
{
    __m128* data;  // 00
};
static_assert(offsetof(VecArray_c50170, data) == 0x00, "data offset");

// Stand-in scope for a strided scalar-to-vector copy helper.
class HavokObj_c50170
{
public:
    static void Functionc50170(
        const float*     a_src,
        std::int32_t     a_stride,
        std::int32_t     a_count,
        std::int32_t     a_startRow,
        std::int32_t     a_col,
        VecArray_c50170* a_out);
};
