// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindHalfSpaceHalfSpaceContact_f3b460.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf3b460 FindHalfSpaceHalfSpaceContact_f3b460
// CI hash: 0xf3b460 ?FindHalfSpaceHalfSpaceContact_f3b460@@YA_NMAEBVCollisionHalfSpace_f3b460@@AEBUCollisionVector_f3b460@@01AEAMAEAU2@_N33@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_f_f2.cpp:146
// Adapted bodies: FindHalfSpaceHalfSpaceContact_f3b460, from src/f4staging/f4blk_141be0000_f_f2.cpp (0x141befda0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f3b460.h"

// Planes that are not parallel already intersect; opposed planes may overlap now or meet at the closing speed.
bool FindHalfSpaceHalfSpaceContact_f3b460(float duration, const CollisionHalfSpace_f3b460& first, const CollisionVector_f3b460& firstVelocity,
                                          const CollisionHalfSpace_f3b460& second, const CollisionVector_f3b460& secondVelocity, float& contactTime,
                                          CollisionVector_f3b460& contact, bool calcNormals, CollisionVector_f3b460& firstNormal,
                                          CollisionVector_f3b460& secondNormal)
{
    const CollisionPlane_f3b460& a = first.plane;
    const CollisionPlane_f3b460& b = second.plane;
    float dot = a.normal.Dot(b.normal);
    if (dot > -0.999999f) {
        float inverse = 1.0f / (1.0f - dot * dot);
        float weightA = (a.constant - dot * b.constant) * inverse;
        float weightB = (b.constant - dot * a.constant) * inverse;
        contactTime = 0.0f;
        contact = a.normal;
        contact *= weightA;
        contact += b.normal * weightB;
        if (calcNormals) {
            firstNormal = a.normal;
            firstNormal *= -1.0f;
            secondNormal = b.normal;
            secondNormal *= -1.0f;
        }
        return true;
    } else {
        if (a.constant <= -b.constant) {
            contactTime = 0.0f;
            float separation = a.constant - b.constant;
            contact = a.normal;
            contact *= separation;
            if (calcNormals) {
                secondNormal = a.normal;
                firstNormal = b.normal;
            }
            return true;
        }
        CollisionVector_f3b460 relative;
        relative = secondVelocity;
        relative -= firstVelocity;
        float speed = a.normal.Dot(relative);
        if (speed <= 0.0f || a.constant > duration * speed - b.constant) {
            return false;
        }
        contactTime = (a.constant + b.constant) / speed;
        contact = firstVelocity;
        contact *= contactTime;
        contact += a.normal * a.constant;
        if (calcNormals) {
            secondNormal = a.normal;
            firstNormal = b.normal;
        }
        return true;
    }
}
