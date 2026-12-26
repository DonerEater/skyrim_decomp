// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiOBBox::FindIntersection, NiAbs, operator* and the NiPoint3_f4bc20 operators.
// NiOBBox, NiOBBox::FindIntersection, NiAbs, operator*, fValue, kAxisNone, kAxisThis0, kAxisThis1, kAxisThis2, kAxisBox0, kAxisBox1, kAxisBox2, kAxisEdge00, kAxisEdge01, kAxisEdge02, kAxisEdge10, kAxisEdge11, kAxisEdge12, kAxisEdge20, kAxisEdge21, kAxisEdge22, m_wCenter, m_wBasis, m_wExtent, m_pRoot, scale, point, box, t, p, thisAxis, boxAxis, thisExtent, boxExtent, thisRadius, boxRadius, reach, startDistance, endDistance, C, startOffset, endOffset, centerOffset, relativeVelocity, deltaTime, axis, direction, crossingTime, latestTime, tolerance, i, j, thisAlong, boxAlong, denominator, partial, offsetAtContact, thisVelocity, boxVelocity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPoint3_f4bc20: STANDIN GUESS(low); partial view of NiPoint3: x, y, z and the operators the code uses
// NiOBBRoot_f4bc20: STANDIN GUESS(low); partial view of NiOBBRoot: the time step and the velocity
// operator=, operator+, operator-, x, y, z, xValue, yValue, zValue, other, GetVelocity, GetDeltaTime, m_fDeltaTime, m_velocity: GUESS(low); as in that file, in classes named here
// unk00, unk0C, unk10, unk18, unk38: GUESS(low); placeholders named after their offsets
#pragma once

#include <cmath>
#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_f4bc20
{
    // Leaves the three components unset.
    NiPoint3_f4bc20()
    {}
    // Builds a point from its three components.
    NiPoint3_f4bc20(float xValue, float yValue, float zValue) : x(xValue), y(yValue), z(zValue)
    {}
    // Copies the three components.
    NiPoint3_f4bc20(const NiPoint3_f4bc20& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
    }
    // Assigns the three components.
    NiPoint3_f4bc20& operator=(const NiPoint3_f4bc20& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
    // Returns the componentwise sum.
    NiPoint3_f4bc20 operator+(const NiPoint3_f4bc20& other) const
    {
        return NiPoint3_f4bc20(x + other.x, y + other.y, z + other.z);
    }
    // Returns the componentwise difference.
    NiPoint3_f4bc20 operator-(const NiPoint3_f4bc20& other) const
    {
        return NiPoint3_f4bc20(x - other.x, y - other.y, z - other.z);
    }
    // Returns the dot product.
    float operator*(const NiPoint3_f4bc20& other) const
    {
        return x * other.x + y * other.y + z * other.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f4bc20) == 0xC, "NiPoint3_f4bc20 size");

// Partial view of NiOBBRoot: m_fDeltaTime and m_velocity; the unknown members only keep the places.
struct NiOBBRoot_f4bc20
{
    // Returns the length of the time step.
    float GetDeltaTime() const
    {
        return m_fDeltaTime;
    }
    // Returns the velocity.
    const NiPoint3_f4bc20& GetVelocity() const
    {
        return m_velocity;
    }

    std::uint64_t   unk00;         // 00
    float           m_fDeltaTime;  // 08
    std::uint32_t   unk0C;         // 0C
    std::uint64_t   unk10;         // 10
    std::uint32_t   unk18;         // 18
    NiPoint3_f4bc20 m_velocity;    // 1C
};

// The members of NiOBBox that the code uses: m_wCenter, m_wBasis, m_wExtent and m_pRoot; the unknown members only keep the places.
struct NiOBBox
{
    int FindIntersection(const NiOBBox& box, float& t, NiPoint3_f4bc20& p);

    std::uint64_t     unk00[7];      // 00
    std::uint32_t     unk38;         // 38
    NiPoint3_f4bc20   m_wCenter;     // 3C
    NiPoint3_f4bc20   m_wBasis[3];   // 48
    float             m_wExtent[3];  // 6C
    NiOBBRoot_f4bc20* m_pRoot;       // 78
};

// Which axis kept the boxes apart the longest.
enum
{
    kAxisNone,
    kAxisThis0,
    kAxisThis1,
    kAxisThis2,
    kAxisBox0,
    kAxisBox1,
    kAxisBox2,
    kAxisEdge00,
    kAxisEdge01,
    kAxisEdge02,
    kAxisEdge10,
    kAxisEdge11,
    kAxisEdge12,
    kAxisEdge20,
    kAxisEdge21,
    kAxisEdge22
};

// Returns the absolute value.
inline float NiAbs(float fValue)
{
    return (float)fabs(fValue);
}

// Returns the point scaled by the number.
inline NiPoint3_f4bc20 operator*(float scale, const NiPoint3_f4bc20& point)
{
    return NiPoint3_f4bc20(scale * point.x, scale * point.y, scale * point.z);
}
