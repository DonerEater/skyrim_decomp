// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3b7e0 hkpCapsuleShape::Functionb3b7e0
// CI hash: 0xb3b7e0 ?Functionb3b7e0@hkpCapsuleShape@@QEBAXAEAUhkVector4@@@Z
// 0xb42df0 hkpCylinderShape::Functionb42df0
// CI hash: 0xb42df0 ?Functionb42df0@hkpCylinderShape@@QEBAXAEAUhkVector4@@@Z
// 0xb44420 hkpTriangleShape::Functionb44420
// CI hash: 0xb44420 ?Functionb44420@hkpTriangleShape@@QEBAXAEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpCapsuleShape_b3b7e0.h"

// Stores the point halfway between the two ends of the capsule.
void hkpCapsuleShape::Functionb3b7e0(hkVector4& a_result) const
{
    a_result.quad = _mm_add_ps(vertexA.quad, vertexB.quad);  // sum of the two ends
    // One half, spread over the four lanes, times the sum.
    a_result.quad = _mm_mul_ps(_mm_shuffle_ps(g_vector19ba490.quad, g_vector19ba490.quad, _MM_SHUFFLE(0, 0, 0, 0)), a_result.quad);
}

// Stores the point halfway between the two points of the cylinder, presumably the ends of its axis.
void hkpCylinderShape::Functionb42df0(hkVector4& a_result) const
{
    a_result.quad = _mm_add_ps(unk30.quad, unk40.quad);  // sum of the two points
    // One half, spread over the four lanes, times the sum.
    a_result.quad = _mm_mul_ps(_mm_shuffle_ps(g_vector19ba490.quad, g_vector19ba490.quad, _MM_SHUFFLE(0, 0, 0, 0)), a_result.quad);
}

// Stores the mean of the three points of the triangle.
void hkpTriangleShape::Functionb44420(hkVector4& a_result) const
{
    a_result.quad = _mm_add_ps(unk30.quad, unk40.quad);  // the first two points
    a_result.quad = _mm_add_ps(a_result.quad, unk50.quad);  // and the third point
    a_result.quad = _mm_mul_ps(a_result.quad, _mm_set1_ps(1.0f / 3.0f));  // one third of the sum
}
