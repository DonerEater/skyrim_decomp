// Source exposure: mixed (sibling bodies named for their resemblance only, not opened; community headers through hkpAllCdPointCollector_3ffbe0.h; CrashLogger PDB names and layouts through hkpSymmetricAgentFlipCollector_cc3930.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/agent/util/symmetric/hkpsymmetricagentlinearcast.cpp:114 resembles AddCdPoint (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc5870.cpp:13 resembles SplatW (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc3930 hkpSymmetricAgentFlipCollector::AddCdPoint
#include "hkpSymmetricAgentFlipCollector_cc3930.h"

namespace
{
// a_out = a_start + a_step * a_factor, in all four lanes.
inline void SetAddMul(hkVector4& a_out, const hkVector4& a_start, const hkVector4& a_step, __m128 a_factor)
{
    _mm_store_ps(a_out.quad, _mm_add_ps(_mm_load_ps(a_start.quad), _mm_mul_ps(a_factor, _mm_load_ps(a_step.quad))));  // four lanes at once
}

// Turns the direction around; the last lane, the distance of a contact normal, stays as it is.
inline void SetNegatedXyz(hkVector4& a_out, const hkVector4& a_value)
{
    _mm_store_ps(a_out.quad, _mm_xor_ps(_mm_load_ps(a_value.quad), g_signBitsXyz18ea790));  // only three sign bits differ
}

// The last lane in all four lanes.
inline __m128 SplatW(const hkVector4& a_value)
{
    return _mm_shuffle_ps(_mm_load_ps(a_value.quad), _mm_load_ps(a_value.quad), _MM_SHUFFLE(3, 3, 3, 3));  // the fourth lane, four times
}
}

// Moves the point to the other body's surface, turns the normal around and takes over the early-out distance of the real collector.
void hkpSymmetricAgentFlipCollector::AddCdPoint(const hkpCdPoint& a_point)
{
    hkpCdPoint flipped;
    SetAddMul(flipped.contact.position, a_point.contact.position, a_point.contact.separatingNormal, SplatW(a_point.contact.separatingNormal));
    SetNegatedXyz(flipped.contact.separatingNormal, a_point.contact.separatingNormal);
    flipped.cdBodyA = a_point.cdBodyB;
    flipped.cdBodyB = a_point.cdBodyA;
    // The normal before welding is the same one.
    _mm_store_ps(flipped.unweldedNormal.quad, _mm_load_ps(flipped.contact.separatingNormal.quad));

    collector->AddCdPoint(flipped);
    earlyOutDistance = collector->earlyOutDistance;
}
