// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layout; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1130b80 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::hkAabbTree
// 0x1130c70 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::hkAabbTree
// 0x1130d50 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::hkAabbTree
// 0x1130e40 hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::hkAabbTree
// Adapted bodies: none
#include "hkAabbTree_1130b80.h"

// One divided by each lane: an estimate and one Newton step.
inline __m128 GetReciprocal(const __m128& a_value)
{
    const __m128 estimate = _mm_rcp_ps(a_value);  // good to 12 bits
    // Twice the estimate minus the value times its square.
    return _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, a_value), estimate));
}

// Builds a tree without nodes.
template <class Aabb, class Index>
hkAabbTree<Aabb, Index>::hkAabbTree(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_scale) :
    unk40(a_first),
    unk50(a_second),
    scale(a_scale)
{
    hkVector4 factors;
    factors.quad = a_scale.quad;
    const __m128 zAndOne = _mm_unpackhi_ps(factors.quad, g_ones19ba680);  // z in the first lane, 1 in the last one
    factors.quad = _mm_shuffle_ps(factors.quad, zAndOne, _MM_SHUFFLE(3, 0, 1, 0));  // x, y and z with 1 as the fourth lane
    inverseScale.quad = GetReciprocal(factors.quad);
    Clear();
}

template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::hkAabbTree(const hkVector4&, const hkVector4&, const hkVector4&);
template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::hkAabbTree(const hkVector4&, const hkVector4&, const hkVector4&);
template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::hkAabbTree(const hkVector4&, const hkVector4&, const hkVector4&);
template hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::hkAabbTree(const hkVector4&, const hkVector4&, const hkVector4&);
