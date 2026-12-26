// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x11293d0 PointThinning11293d0::RemoveClosePoints
// CI hash: 0x11293d0 ?RemoveClosePoints@PointThinning11293d0@@SAXMAEAU?$hkArray@T__m128@@@@AEAH@Z
// Adapted bodies: none.
#include "PointThinning11293d0.h"

// The first kept point is always the first point of the array.
void PointThinning11293d0::RemoveClosePoints(float a_limitSquared, hkArray<__m128>& a_points, std::int32_t& a_count)
{
    __m128* source = a_points._data;
    __m128* kept = source;
    for (std::int32_t remaining = a_points._size - 1; remaining >= 0; --remaining, ++source) {
        bool keep = true;
        // Compare with the kept points, the last one first, until one is too far behind in x.
        for (const __m128* earlier = kept - 1;
             earlier >= a_points._data && !(source->m128_f32[0] - PointThinning1119190::kSortSlack > earlier->m128_f32[0]); --earlier) {
            if (!(PointThinning1119190::DistanceSquared3(*earlier, *source) >= a_limitSquared)) {
                // Skip this point, and at once the points after it that are close to the same kept point.
                for (std::int32_t ahead = remaining - 1; ahead >= 0; --ahead) {
                    if (PointThinning1119190::DistanceSquared3(*earlier, source[1]) >= a_limitSquared) {
                        break;
                    }
                    ++source;
                    --remaining;
                }
                keep = false;
                break;
            }
        }
        if (keep) {
            __m128& slot = *kept++;
            slot = *source;
        }
    }
    const std::int32_t count = static_cast<std::int32_t>(kept - a_points._data);
    a_count = count;
    PointThinning1119190::SetSize(a_points, count);
}
