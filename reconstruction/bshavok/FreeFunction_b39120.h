// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_b39120, Vec4_b39120, quad, MergeTrianglePair_b39120, LengthSquared3_b39120: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Vec4_b39120
{
    // Assigns the four-lane vector value.
    inline void operator=(const Vec4_b39120& a_other)
    {
        quad = a_other.quad;
    }

    __m128 quad; // 00
};

std::int32_t MergeTrianglePair_b39120(
    const Vec4_b39120* a_triA,
    const Vec4_b39120* a_triB,
    std::int32_t       a_startIndex,
    Vec4_b39120*       a_outVerts,
    std::int32_t*      a_outSharedIndices);
