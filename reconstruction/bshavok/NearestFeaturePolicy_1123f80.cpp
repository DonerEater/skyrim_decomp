// Source exposure: mixed (sibling bodies named for their resemblance only, not opened; community headers, CrashLogger PDB names and layouts through hkAabbTreeQueryUtils.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:114 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:173 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x1123f80 hkGeometryProcessingInternals::NearestFeaturePolicy::Slot01
#include "NearestFeaturePolicy_1123f80.h"

#include <intrin.h>

namespace
{
// The dot product of the first three lanes.
inline float Dot3(__m128 a_left, __m128 a_right)
{
    const __m128 product = _mm_mul_ps(a_left, a_right);  // multiplied lane by lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);  // x and y together
    float result;
    _mm_store_ss(&result, _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy));  // and then z
    return result;
}
}

// Keeps the node if it is closer than the best so far.
float hkGeometryProcessingInternals::NearestFeaturePolicy::Slot01(const Node* a_node)
{
    // The box and the point are taken four lanes at a time.
    const __m128 center = _mm_mul_ps(_mm_add_ps(_mm_load_ps(a_node->aabb.max.quad), _mm_load_ps(a_node->aabb.min.quad)), _mm_load_ps(g_vector19ba490.quad));
    const __m128 difference = _mm_sub_ps(_mm_load_ps(point.quad), center);  // from the middle to the point
    const float distanceSquared = Dot3(difference, difference);
    if (distanceSquared < bestDistanceSquared) {
        bestDistanceSquared = distanceSquared;
        nearest = a_node;
    }
    return 1.0f;
}
