// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:114 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:173 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1154110 hkgpMesh::TriangleShape::GetSupportPoint
#include "hkgpMesh_1154110.h"

#include <intrin.h>

namespace
{
// The dot product of the first three lanes, in the lowest lane.
inline __m128 Dot3(const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 product = _mm_mul_ps(_mm_load_ps(a_left.quad), _mm_load_ps(a_right.quad));  // multiplied lane by lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);  // x and y together
    return _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy);  // and then z
}

// The lowest lane as a plain number.
inline float ToFloat(__m128 a_vector)
{
    float value;
    _mm_store_ss(&value, a_vector);  // the other lanes are dropped
    return value;
}
}

// Gives the corner that lies farthest in the direction, with its number in the last lane.
void hkgpMesh::TriangleShape::GetSupportPoint(const hkVector4& a_direction, hkVector4& a_support) const
{
    // Makes the last lane 0.5 plus the number in the lowest bits.
    constexpr std::uint32_t kIndexTag = 0x3F000000;

    const Triangle* corners = triangle;
    const __m128 first = Dot3(corners->vertices[0]->position, a_direction);
    const __m128 second = Dot3(corners->vertices[1]->position, a_direction);
    const __m128 third = Dot3(corners->vertices[2]->position, a_direction);

    std::int32_t index;
    if (ToFloat(first) > ToFloat(second)) {
        index = ToFloat(first) > ToFloat(third) ? 0 : 2;
    } else {
        index = ToFloat(second) > ToFloat(third) ? 1 : 2;
    }

    // The whole vector is copied first, then its last lane is replaced by the tagged number.
    _mm_store_ps(a_support.quad, _mm_load_ps(corners->vertices[index]->position.quad));
    reinterpret_cast<std::uint32_t&>(a_support.quad[3]) = index | kIndexTag;
}
