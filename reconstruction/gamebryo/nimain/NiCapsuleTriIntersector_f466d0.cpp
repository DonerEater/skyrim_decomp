// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiCapsuleTriIntersector_f466d0::NiCapsuleTriIntersector_f466d0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf466d0 NiCapsuleTriIntersector_f466d0::NiCapsuleTriIntersector_f466d0
// CI hash: 0xf466d0 ??0NiCapsuleTriIntersector_f466d0@@QEAA@AEBVNiCapsuleBV_f466d0@@AEBVNiPoint3@@11MMMH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_o2.cpp:627
// Adapted bodies: NiCapsuleTriIntersector_f466d0::NiCapsuleTriIntersector_f466d0.
#include "NiCapsuleTriIntersector_f466d0.h"

// Keeps the capsule, and the triangle of the three points as a corner and two edges.
NiCapsuleTriIntersector_f466d0::NiCapsuleTriIntersector_f466d0(const NiCapsuleBV_f466d0& kCapsule, const NiPoint3& kP0,
    const NiPoint3& kP1, const NiPoint3& kP2, float fMaxTime, float fDerivativeTimeStep, float fPseudodistanceThreshold,
    int iMaxIterations)
    : NiIntersector_f466d0(fMaxTime, fDerivativeTimeStep, fPseudodistanceThreshold, iMaxIterations), m_kCapsule(kCapsule)
{
    m_kTri.m_kOrigin = kP0;
    m_kTri.m_kEdge0 = kP1;
    m_kTri.m_kEdge0 -= kP0;
    m_kTri.m_kEdge1 = kP2;
    m_kTri.m_kEdge1 -= kP0;
    m_fInvRadiusSqr = 1.0f / (kCapsule.m_kCapsule.m_fRadius * kCapsule.m_kCapsule.m_fRadius);
    m_fParameter0 = FLT_MAX;
    m_fParameter1 = FLT_MAX;
}
