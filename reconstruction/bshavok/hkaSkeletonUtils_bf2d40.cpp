// Source exposure: mixed (sibling decompilation code; community headers through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkaSkeletonUtils_bf2d40.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; getModelSpaceScale follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/rig/hkaskeletonutils.cpp:697 (CC0-1.0); getModelSpaceScale follows the same steps
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf2d40 hkaSkeletonUtils::getModelSpaceScale
#include "hkaSkeletonUtils_bf2d40.h"

#include <intrin.h>

// Multiplies the scales on the way from the bone up to the root.
void hkaSkeletonUtils::getModelSpaceScale(const hkaSkeleton_bf2d40& a_skeleton, const hkQsTransform* a_transforms, std::int32_t a_bone, hkVector4& a_product)
{
    // Starts with a scale of one in every lane.
    const hkVector4 one = g_vector19ba680;
    __m128 scale = _mm_load_ps(one.quad);  // the whole vector
    while (a_bone != -1) {
        // All axes of the bone's own scale at once.
        scale = _mm_mul_ps(scale, _mm_load_ps(a_transforms[a_bone].scale.quad));
        a_bone = a_skeleton.parentIndices._data[a_bone];
    }
    _mm_store_ps(a_product.quad, scale);  // the whole vector, with its last lane
}
