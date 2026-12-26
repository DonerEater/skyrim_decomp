// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: 0xb497a0 adapted from the sibling reconstruction named below and corrected against the pinned image listing, 0xb49270 original from that listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb497a0 hkpShapeCollection::GetMaximumProjection
// CI hash: 0xb497a0 ?GetMaximumProjection@hkpShapeCollection@@UEBAMAEBUhkVector4@@@Z
// 0xb49270 hkpShapeCollection::GetAabbImpl
// CI hash: 0xb49270 ?GetAabbImpl@hkpShapeCollection@@UEBAXAEBVhkTransform@@MAEAVhkAabb@@@Z
// Adapted bodies: 0xb497a0, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/compound/collection/hkpshapecollection.cpp:399
// kLargestFloat, largest, key, buffer, projection, box: GUESS(low)
#include "hkpShapeCollection_b497a0.h"

// Close to the largest finite float: an empty range starts from it.
constexpr float kLargestFloat = 3.40282e+38f;

// Returns the largest projection of a child shape. A timer covers the walk.
float hkpShapeCollection::GetMaximumProjection(const hkVector4& a_direction) const
{
    WriteTimer(g_timer19eb3e0);
    float largest = -kLargestFloat;
    for (hkpShapeKey key = GetFirstKey(); key != HK_INVALID_SHAPE_KEY; key = GetNextKey(key)) {
        hkpShapeBuffer buffer;
        const float projection = GetChildShape(key, buffer)->GetMaximumProjection(a_direction);
        largest = largest > projection ? largest : projection;
    }
    WriteTimer(g_timer19c09c0);
    return largest;
}

// Joins the boxes of the child shapes, starting from an empty one. A timer covers the walk.
void hkpShapeCollection::GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const
{
    WriteTimer(g_timer19eb3c0);
    // An empty box: the least corner is at the far end.
    a_out.min.quad = _mm_set1_ps(kLargestFloat);
    // The greatest corner is at the near end.
    a_out.max.quad = _mm_set1_ps(-kLargestFloat);
    for (hkpShapeKey key = GetFirstKey(); key != HK_INVALID_SHAPE_KEY; key = GetNextKey(key)) {
        hkpShapeBuffer buffer;
        hkAabb box;
        GetChildShape(key, buffer)->GetAabbImpl(a_localToWorld, a_tolerance, box);
        // The joined box takes the lower of the two least corners.
        a_out.min.quad = _mm_min_ps(a_out.min.quad, box.min.quad);
        // It takes the higher of the two greatest corners.
        a_out.max.quad = _mm_max_ps(a_out.max.quad, box.max.quad);
    }
    WriteTimer(g_timer19c09c0);
}
