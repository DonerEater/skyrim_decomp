// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; through hkMatrix3f_aab170.h, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc02320 hkSweptTransform::Functionc02320
// Adapted bodies: none
#include "hkSweptTransform_c02320.h"

// Sets both centers of mass to the position with a fourth lane of zero, both rotations to the rotation, and the
// local center of mass to zero.
void hkSweptTransform::Functionc02320(const hkVector4f& a_position, const hkVector4f& a_rotation)
{
    const __m128 positionMask = _mm_castsi128_ps(_mm_setr_epi32(-1, -1, -1, 0));  // keeps the first three lanes
    centerOfMass0.m_quad = _mm_and_ps(a_position.m_quad, positionMask);  // drops the fourth lane
    centerOfMass1.m_quad = _mm_and_ps(a_position.m_quad, positionMask);  // drops the fourth lane
    rotation0.m_quad = a_rotation.m_quad;
    rotation1.m_quad = a_rotation.m_quad;
    centerOfMassLocal.m_quad = _mm_setzero_ps();  // four lanes of zero
}
