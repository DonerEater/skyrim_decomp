// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindHalfSpaceTriangleContact_f3b7b0.
// duration, halfSpace, planeVelocity, triangleVelocity, contactTime, contact, calcNormals, planeNormal, triangleNormal, distanceA, distanceB, distanceC, relative, speed, threshold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// FindHalfSpaceTriangleContact_f3b7b0, CollisionHalfSpace_f3b7b0, CollisionVolume_f3b7b0, CollisionVector_f3b7b0, CollisionPlane_f3b7b0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Dot, Distance, plane, x, y, z, normal, constant, a, b, c, v, s, point: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

// What the code uses of CollisionVector: x, y and z.
struct CollisionVector_f3b7b0
{
    // Leaves x, y and z unset.
    CollisionVector_f3b7b0()
    {}
    // Copies x, y and z from v and returns the object.
    CollisionVector_f3b7b0& operator=(const CollisionVector_f3b7b0& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    // Adds v to this vector and returns it.
    CollisionVector_f3b7b0& operator+=(const CollisionVector_f3b7b0& v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
    // Takes v from this vector and returns it.
    CollisionVector_f3b7b0& operator-=(const CollisionVector_f3b7b0& v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }
    // Multiplies this vector by s and returns it.
    CollisionVector_f3b7b0& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    // Returns the dot product with v.
    float Dot(const CollisionVector_f3b7b0& v) const
    {
        return x * v.x + y * v.y + z * v.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CollisionVector_f3b7b0) == 0xC, "CollisionVector_f3b7b0 size");

// What the code uses of CollisionPlane: normal and constant.
struct CollisionPlane_f3b7b0
{
    // Returns the dot product of normal and point minus constant.
    float Distance(const CollisionVector_f3b7b0& point) const
    {
        return normal.Dot(point) - constant;
    }

    CollisionVector_f3b7b0 normal;    // 00
    float                  constant;  // 0C
};
static_assert(sizeof(CollisionPlane_f3b7b0) == 0x10, "CollisionPlane_f3b7b0 size");

// What the code uses of CollisionVolume: only its table pointer, which the half space's plane follows.
class CollisionVolume_f3b7b0
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(CollisionVolume_f3b7b0) == 0x8, "CollisionVolume_f3b7b0 size");

// What the code uses of CollisionHalfSpace: plane.
class CollisionHalfSpace_f3b7b0 : public CollisionVolume_f3b7b0
{
public:
    CollisionPlane_f3b7b0 plane;  // 08
};

// Looks for a contact between the moving triangle a, b, c and the half space within duration: the first corner on or beyond the plane gives contactTime 0 and that corner; otherwise returns false when the triangle does not move along the normal relative to the plane or all corners are too far to reach it, else takes the corner nearest the plane, sets contactTime to the time it needs and contact to that corner moved by triangleVelocity over the whole duration. When it returns true and calcNormals is set, triangleNormal is the plane normal and planeNormal its opposite.
bool FindHalfSpaceTriangleContact_f3b7b0(float duration, const CollisionHalfSpace_f3b7b0& halfSpace, const CollisionVector_f3b7b0& planeVelocity,
                                         const CollisionVector_f3b7b0& a, const CollisionVector_f3b7b0& b, const CollisionVector_f3b7b0& c,
                                         const CollisionVector_f3b7b0& triangleVelocity, float& contactTime, CollisionVector_f3b7b0& contact, bool calcNormals,
                                         CollisionVector_f3b7b0& planeNormal, CollisionVector_f3b7b0& triangleNormal);
