// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindHalfSpaceTriangleContact_f3b7b0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf3b7b0 FindHalfSpaceTriangleContact_f3b7b0
// CI hash: 0xf3b7b0 ?FindHalfSpaceTriangleContact_f3b7b0@@YA_NMAEBVCollisionHalfSpace_f3b7b0@@AEBUCollisionVector_f3b7b0@@1111AEAMAEAU2@_N33@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:7
// Adapted bodies: FindHalfSpaceTriangleContact_f3b7b0, from src/f4staging/f4blk_141bf0000_0_f2.cpp (0x141bf0150) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f3b7b0.h"

// Looks for a contact between the moving triangle a, b, c and the half space within duration: the first corner on or beyond the plane gives contactTime 0 and that corner; otherwise returns false when the triangle does not move along the normal relative to the plane or all corners are too far to reach it, else takes the corner nearest the plane, sets contactTime to the time it needs and contact to that corner moved by triangleVelocity over the whole duration. When it returns true and calcNormals is set, triangleNormal is the plane normal and planeNormal its opposite.
bool FindHalfSpaceTriangleContact_f3b7b0(float duration, const CollisionHalfSpace_f3b7b0& halfSpace, const CollisionVector_f3b7b0& planeVelocity,
                                         const CollisionVector_f3b7b0& a, const CollisionVector_f3b7b0& b, const CollisionVector_f3b7b0& c,
                                         const CollisionVector_f3b7b0& triangleVelocity, float& contactTime, CollisionVector_f3b7b0& contact, bool calcNormals,
                                         CollisionVector_f3b7b0& planeNormal, CollisionVector_f3b7b0& triangleNormal)
{
    const CollisionPlane_f3b7b0& plane = halfSpace.plane;
    float distanceA = plane.Distance(a);
    if (distanceA >= 0.0f) {
        contactTime = 0.0f;
        contact = a;
        if (calcNormals) {
            triangleNormal = plane.normal;
            planeNormal = triangleNormal;
            planeNormal *= -1.0f;
        }
        return true;
    }
    float distanceB = plane.Distance(b);
    if (distanceB >= 0.0f) {
        contactTime = 0.0f;
        contact = b;
        if (calcNormals) {
            triangleNormal = plane.normal;
            planeNormal = triangleNormal;
            planeNormal *= -1.0f;
        }
        return true;
    }
    float distanceC = plane.Distance(c);
    if (distanceC >= 0.0f) {
        contactTime = 0.0f;
        contact = c;
        if (calcNormals) {
            triangleNormal = plane.normal;
            planeNormal = triangleNormal;
            planeNormal *= -1.0f;
        }
        return true;
    }
    CollisionVector_f3b7b0 relative;
    relative = triangleVelocity;
    relative -= planeVelocity;
    float speed = plane.normal.Dot(relative);
    if (speed <= 0.0f) {
        return false;
    }
    float threshold = -(speed * duration);
    if (distanceA < threshold && distanceB < threshold && distanceC < threshold) {
        return false;
    }
    if (distanceA >= distanceB) {
        if (distanceA >= distanceC) {
            contactTime = -distanceA / speed;
            contact = triangleVelocity;
            contact *= duration;
            contact += a;
        } else {
            contactTime = -distanceC / speed;
            contact = triangleVelocity;
            contact *= duration;
            contact += c;
        }
    } else if (distanceB >= distanceC) {
        contactTime = -distanceB / speed;
        contact = triangleVelocity;
        contact *= duration;
        contact += b;
    } else {
        contactTime = -distanceC / speed;
        contact = triangleVelocity;
        contact *= duration;
        contact += c;
    }
    if (calcNormals) {
        triangleNormal = plane.normal;
        planeNormal = triangleNormal;
        planeNormal *= -1.0f;
    }
    return true;
}
