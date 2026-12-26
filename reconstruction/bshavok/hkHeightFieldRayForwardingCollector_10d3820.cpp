// Source exposure: mixed (the pinned image listing; the sibling decompilation; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations through hkVector4_b06940.h).
// Code origin: the body follows the sibling's addRayHit; layouts from the CrashLogger PDB and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/agent/heightfieldagent/hkpheightfieldagent_rtm_variant.cpp:414
// 0x10d3820 hkHeightFieldRayForwardingCollector::addRayHit
// Adapted bodies: addRayHit and its two vector helpers, from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
// setRotatedDir, setAddMul, min2: GUESS(low)
#include "hkHeightFieldRayForwardingCollector_10d3820.h"

namespace
{
    // Turns a direction by a rotation: each column is scaled by one lane of the direction.
    inline void setRotatedDir(hkVector4& a_out, const hkRotation& a_rotation, const hkVector4& a_direction)
    {
        // the shuffle copies x into all four lanes
        const __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x00), a_rotation.col0.quad);
        // the shuffle copies y into all four lanes
        const __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_direction.quad, a_direction.quad, 0x55), a_rotation.col1.quad);
        // the shuffle copies z into all four lanes
        const __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_direction.quad, a_direction.quad, 0xAA), a_rotation.col2.quad);
        // the sum of the three scaled columns
        a_out.quad = _mm_add_ps(_mm_add_ps(x, y), z);
    }

    // a_start + a_direction * a_scale
    inline void setAddMul(hkVector4& a_out, const hkVector4& a_start, const hkVector4& a_direction, float a_scale)
    {
        // all four lanes at once
        a_out.quad = _mm_add_ps(a_start.quad, _mm_mul_ps(_mm_set1_ps(a_scale), a_direction.quad));
    }

    // The smaller of two fractions.
    inline float min2(float a_left, float a_right)
    {
        return a_left < a_right ? a_left : a_right;
    }
}

// The ray starts at the centre of a sphere, so the contact lies one radius from the hit against the normal.
void hkHeightFieldRayForwardingCollector::addRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit)
{
    hkContactPoint contact;
    setAddMul(contact.position, from, direction, a_hit.hitFraction);
    setRotatedDir(contact.separatingNormal, *a_body.motion, a_hit.normal);
    setAddMul(contact.position, contact.position, contact.separatingNormal, -radius);
    contact.separatingNormal.quad.m128_f32[3] = a_hit.hitFraction;

    hkpCdPoint point(sphereBody, &a_body);
    point.contact = contact;
    point.unweldedNormal = contact.separatingNormal;
    collector->addCdPoint(point);
    earlyOutHitFraction = min2(collector->earlyOutDistance, earlyOutHitFraction);
}
