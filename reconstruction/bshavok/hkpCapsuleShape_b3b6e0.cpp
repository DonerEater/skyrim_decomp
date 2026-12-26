// Source exposure: mixed (CrashLogger PDB names; class names in the pinned image; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb3b6e0 hkpCapsuleShape_b3b6e0::hkpCapsuleShape_b3b6e0
// Adapted bodies: none
#include "hkpCapsuleShape_b3b6e0.h"

// Builds the capsule; the radius is also kept in the last lane of both points.
hkpCapsuleShape_b3b6e0::hkpCapsuleShape_b3b6e0(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_radius) :
    hkpConvexShape(kCapsuleType, a_radius)
{
    vertexA = a_vertexA;
    vertexB = a_vertexB;
    vertexA.quad.m128_f32[3] = a_radius;
    vertexB.quad.m128_f32[3] = a_radius;
}
