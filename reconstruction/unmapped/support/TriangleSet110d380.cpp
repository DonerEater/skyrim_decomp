// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x110d380 TriangleSet110d380::HasTriangle
// CI hash: 0x110d380 ?HasTriangle@TriangleSet110d380@@QEBA_NAEBU?$hkArray@H@@HHH@Z
// Adapted bodies: none.
#include "TriangleSet110d380.h"

// Tells whether one of the candidate triangles has no vertices other than the three given ones.
bool TriangleSet110d380::HasTriangle(const hkArray<std::int32_t>& a_candidates, std::int32_t a_a, std::int32_t a_b, std::int32_t a_c) const
{
    for (std::int32_t i = 0; i < a_candidates._size; ++i) {
        const Triangle110d380& triangle = triangles._data[a_candidates._data[i]];
        if ((triangle.vertices[0] == a_a || triangle.vertices[0] == a_b || triangle.vertices[0] == a_c) &&
            (triangle.vertices[1] == a_a || triangle.vertices[1] == a_b || triangle.vertices[1] == a_c) &&
            (triangle.vertices[2] == a_a || triangle.vertices[2] == a_b || triangle.vertices[2] == a_c)) {
            return true;
        }
    }
    return false;
}
