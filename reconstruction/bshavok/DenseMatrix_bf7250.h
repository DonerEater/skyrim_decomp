// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DenseMatrix_bf7250, Vec4_bf7250, DenseVector_bf7250, quad, data, size, unk08, numRows, numCols, ResizeVector_bf7250, MultiplyVector: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Vec4_bf7250
{
    // Assigns the four-lane vector value.
    inline void operator=(const Vec4_bf7250& a_other)
    {
        quad = a_other.quad;
    }

    __m128 quad; // 00
};

struct DenseVector_bf7250
{
    Vec4_bf7250* data; // 00
    std::int32_t size; // 08
};

void ResizeVector_bf7250(DenseVector_bf7250* a_vec, std::int32_t a_newSize);

struct DenseMatrix_bf7250
{
    // Multiplies this column-blocked matrix by an input vector into an output vector.
    void MultiplyVector(const DenseVector_bf7250& a_in, DenseVector_bf7250& a_out) const;

    const __m128* data;    // 00
    std::uint64_t unk08;   // 08
    std::int32_t  numRows; // 10
    std::int32_t  numCols; // 14
};
