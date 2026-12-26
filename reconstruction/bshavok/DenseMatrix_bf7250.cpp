// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf7250 DenseMatrix_bf7250::MultiplyVector
// Adapted bodies: none
#include "DenseMatrix_bf7250.h"

// Multiplies this column-blocked matrix by an input vector into an output vector.
void DenseMatrix_bf7250::MultiplyVector(const DenseVector_bf7250& a_in, DenseVector_bf7250& a_out) const
{
    if (numRows != a_out.size) {
        ResizeVector_bf7250(&a_out, numRows);
    }

    const std::int32_t numColQuads = numCols >> 2;
    const std::int32_t remCols = numCols & 3;
    const std::int32_t numRowQuads = (numRows + 3) >> 2;
    Vec4_bf7250* dst = a_out.data;

    for (std::int32_t r = 0; r < numRowQuads; ++r) {
        Vec4_bf7250 acc;
        acc.quad = _mm_setzero_ps(); // zero four-row accumulator
        const __m128* colPtr = data + r;
        const Vec4_bf7250* inPtr = a_in.data;
        for (std::int32_t c = 0; c < numColQuads; ++c) {
            const __m128 v = (inPtr++)->quad;
            const __m128 p0 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), *colPtr); // scale first column quad by lane 0
            colPtr += numRowQuads;
            const __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), *colPtr); // scale second column quad by lane 1
            colPtr += numRowQuads;
            acc.quad = _mm_add_ps(acc.quad, p0); // accumulate first column contribution
            const __m128 p2 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), *colPtr); // scale third column quad by lane 2
            colPtr += numRowQuads;
            acc.quad = _mm_add_ps(acc.quad, p1); // accumulate second column contribution
            const __m128 p3 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), *colPtr); // scale fourth column quad by lane 3
            colPtr += numRowQuads;
            acc.quad = _mm_add_ps(acc.quad, p2); // accumulate third column contribution
            acc.quad = _mm_add_ps(acc.quad, p3); // accumulate fourth column contribution
        }

        switch (remCols) {
        case 3:
            acc.quad = _mm_add_ps(acc.quad, _mm_mul_ps(_mm_shuffle_ps(inPtr->quad, inPtr->quad, 0xAA), colPtr[numRowQuads * 2])); // accumulate trailing third column contribution
        case 2:
            acc.quad = _mm_add_ps(acc.quad, _mm_mul_ps(_mm_shuffle_ps(inPtr->quad, inPtr->quad, 0x55), colPtr[numRowQuads])); // accumulate trailing second column contribution
        case 1:
            acc.quad = _mm_add_ps(acc.quad, _mm_mul_ps(_mm_shuffle_ps(inPtr->quad, inPtr->quad, 0x00), colPtr[0])); // accumulate trailing first column contribution
            break;
        }
        *dst++ = acc;
    }
}
