// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: FindHalfSpaceHalfSpaceContact_f3b460.
// FindHalfSpaceHalfSpaceContact_f3b460, CollisionHalfSpace_f3b460, CollisionVolume_f3b460, CollisionVector_f3b460, CollisionPlane_f3b460, Dot, plane, x, y, z, normal, constant, duration, first, firstVelocity, second, secondVelocity, contactTime, contact, calcNormals, firstNormal, secondNormal, a, b, dot, inverse, weightA, weightB, separation, relative, speed, v, s, scaled, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

// What the code uses of CollisionVector: x, y and z.
struct CollisionVector_f3b460
{
    // Leaves the coordinates unset.
    CollisionVector_f3b460()
    {}
    // Sets the three coordinates.
    CollisionVector_f3b460(float a, float b, float c) : x(a), y(b), z(c)
    {}
    // Copies the coordinates of v.
    CollisionVector_f3b460& operator=(const CollisionVector_f3b460& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    // Adds v to this vector.
    CollisionVector_f3b460& operator+=(const CollisionVector_f3b460& v)
    {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
    // Subtracts v from this vector.
    CollisionVector_f3b460& operator-=(const CollisionVector_f3b460& v)
    {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }
    // Multiplies this vector by s.
    CollisionVector_f3b460& operator*=(float s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    // Returns this vector multiplied by s.
    CollisionVector_f3b460 operator*(float s) const
    {
        CollisionVector_f3b460 scaled;
        scaled = *this;
        scaled *= s;
        return scaled;
    }
    // Returns the dot product with v.
    float Dot(const CollisionVector_f3b460& v) const
    {
        return x * v.x + y * v.y + z * v.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CollisionVector_f3b460) == 0xC, "CollisionVector_f3b460 size");

// What the code uses of CollisionPlane: normal and constant.
struct CollisionPlane_f3b460
{
    CollisionVector_f3b460 normal;    // 00
    float                  constant;  // 0C
};
static_assert(sizeof(CollisionPlane_f3b460) == 0x10, "CollisionPlane_f3b460 size");

// What the code uses of CollisionVolume: its table up to the last slot that is called.
class CollisionVolume_f3b460
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(CollisionVolume_f3b460) == 0x8, "CollisionVolume_f3b460 size");

// What the code uses of CollisionHalfSpace: plane.
class CollisionHalfSpace_f3b460 : public CollisionVolume_f3b460
{
public:
    CollisionPlane_f3b460 plane;  // 08
};

// Finds when two moving half spaces first touch within the duration, where, and the two contact normals.
bool FindHalfSpaceHalfSpaceContact_f3b460(float duration, const CollisionHalfSpace_f3b460& first, const CollisionVector_f3b460& firstVelocity,
                                          const CollisionHalfSpace_f3b460& second, const CollisionVector_f3b460& secondVelocity, float& contactTime,
                                          CollisionVector_f3b460& contact, bool calcNormals, CollisionVector_f3b460& firstNormal,
                                          CollisionVector_f3b460& secondNormal);
