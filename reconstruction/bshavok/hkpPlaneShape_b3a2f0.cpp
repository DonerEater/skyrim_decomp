// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations and more CrashLogger PDB names through hkpSphereShape.h; the FNV and Fallout 3 siblings, for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3a2f0 hkpPlaneShape::hkpPlaneShape
// CI hash: 0xb3a2f0 ??0hkpPlaneShape@@QEAA@AEBT__m128@@00@Z
// Adapted bodies: none known
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4102 resembles Dot3 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:2546 resembles Dot3 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPlaneShape_b3a2f0.h"

// The dot product of the first three components.
static inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    // The products of the four components.
    __m128 product = _mm_mul_ps(a_left, a_right);
    float  dot;
    // The sum of the first three: z + (y + x).
    _mm_store_ss(&dot, _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product)));
    return dot;
}

// Builds the plane through a_center; its fourth number is minus the distance along the direction.
hkpPlaneShape::hkpPlaneShape(const __m128& a_direction, const __m128& a_center, const __m128& a_halfExtents) :
    hkpHeightFieldShape(static_cast<std::uint32_t>(hkpShapeType::kPlane))
{
    plane = a_direction;
    plane.m128_f32[3] = -Dot3(a_direction, a_center);
    center = a_center;
    halfExtents = a_halfExtents;
}
