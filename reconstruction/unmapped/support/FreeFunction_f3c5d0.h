// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/nimain/NiQuatTransform.h and unmapped/leaves/Unk2b6540_2b6540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf3c5d0.
// maxTime, volumeA, velocityA, volumeB, velocityB, contactTime, contactPoint, computeNormals, normalA, normalB, sphereA, sphereB, relativeVelocity, offset, speedSquared, distanceSquared, radiusSum, radiusSumSquared, approach, travel, gap, discriminant, time, separation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Unitize, SqrLength, x, y, z, GetRadius, GetCenter, sphere, center, radius, other, initialX, initialY, initialZ, scale: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Unk2b6540, Unk2b6540::Function2b6540: from unmapped/leaves/Unk2b6540_2b6540.h, labelled there
// NiPoint3, g_unitXPoint20ced48: from gamebryo/nimain/NiQuatTransform.h, labelled there
// NiBoundingVolume_f3c5d0, NiPoint3_f3c5d0, NiSphereBV_f3c5d0, NiSphere_f3c5d0: STANDIN GUESS(low); partial views of the Gamebryo classes
// Unk_00: GUESS(low); name chosen here
// Functionf3c5d0: GUESS(low); names chosen here
#pragma once

#include <cmath>

#include "../../gamebryo/nimain/NiQuatTransform.h"
#include "../../unmapped/leaves/Unk2b6540_2b6540.h"

// Vector with the arithmetic this unit uses; Unitize goes through Unk2b6540, which has the same three floats.
struct NiPoint3_f3c5d0
{
    // Sets the three components.
    NiPoint3_f3c5d0(float initialX, float initialY, float initialZ)
: x(initialX), y(initialY), z(initialZ)
    {}
    // Copies the components and returns the object.
    NiPoint3_f3c5d0& operator=(const NiPoint3_f3c5d0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    // Returns the componentwise sum.
    NiPoint3_f3c5d0 operator+(const NiPoint3_f3c5d0& other) const
    {
        return NiPoint3_f3c5d0(x + other.x, y + other.y, z + other.z);
    }
    // Returns the componentwise difference.
    NiPoint3_f3c5d0 operator-(const NiPoint3_f3c5d0& other) const
    {
        return NiPoint3_f3c5d0(x - other.x, y - other.y, z - other.z);
    }
    // Returns the components times scale.
    NiPoint3_f3c5d0 operator*(float scale) const
    {
        return NiPoint3_f3c5d0(x * scale, y * scale, z * scale);
    }
    // Returns the negated vector.
    NiPoint3_f3c5d0 operator-() const
    {
        return NiPoint3_f3c5d0(-x, -y, -z);
    }
    // Returns the dot product.
    float operator*(const NiPoint3_f3c5d0& other) const
    {
        return x * other.x + y * other.y + z * other.z;
    }
    // Returns the squared length.
    float SqrLength() const
    {
        return x * x + y * y + z * z;
    }
    // Copies the components of a NiPoint3.
    NiPoint3_f3c5d0& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    void Unitize();

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f3c5d0) == 0xC, "NiPoint3_f3c5d0 size");

// Base of the bounding volumes; the slot only gives the class its table.
class NiBoundingVolume_f3c5d0
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(NiBoundingVolume_f3c5d0) == 0x8, "NiBoundingVolume_f3c5d0 size");

// Center and radius.
struct NiSphere_f3c5d0
{
    NiPoint3_f3c5d0 center;  // 00
    float           radius;  // 0C
};
static_assert(sizeof(NiSphere_f3c5d0) == 0x10, "NiSphere_f3c5d0 size");

// Bounding volume holding a sphere.
class NiSphereBV_f3c5d0 : public NiBoundingVolume_f3c5d0
{
public:
    // Returns the center.
    const NiPoint3_f3c5d0& GetCenter() const
    {
        return sphere.center;
    }
    // Returns the radius.
    float GetRadius() const
    {
        return sphere.radius;
    }

    NiSphere_f3c5d0 sphere;  // 08
};

// Normalizes the vector through Function2b6540. The cast is how this unit reaches it: main defines that function only as a member of Unk2b6540,
// a view of three floats (unmapped/leaves/Unk2b6540_2b6540.h).
inline void NiPoint3_f3c5d0::Unitize()
{
    reinterpret_cast<Unk2b6540*>(this)->Function2b6540();
}

// Sweeps two bounding spheres over maxTime; on contact returns true with the time, point and, if asked, normals, and returns false otherwise; spheres that already overlap and are not approaching get both normals even when not asked.
bool Functionf3c5d0(float maxTime, const NiBoundingVolume_f3c5d0& volumeA, const NiPoint3_f3c5d0& velocityA, const NiBoundingVolume_f3c5d0& volumeB,
                    const NiPoint3_f3c5d0& velocityB, float& contactTime, NiPoint3_f3c5d0& contactPoint, bool computeNormals, NiPoint3_f3c5d0& normalA,
                    NiPoint3_f3c5d0& normalB);
