// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: SegmentDistanceSquared_5656d0.
// a, b, offset, firstLengthSquared, secondLengthSquared, uv, determinant, uw, vw, s, t, nearestA, nearestB, separation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// SegmentDistanceSquared_5656d0, SegmentPoint_5656d0, ClampFraction_5656d0, Direction, Dot, origin, direction, lengthSquared, x, y, z, rhs, other, scale: GUESS(low); names not declared by the file named in the .cpp
// LineSegment_5656d0: GUESS(low); names not declared by the file named in the .cpp
#pragma once

// What the code uses of SegmentPoint: x, y and z.
struct SegmentPoint_5656d0
{
    // Copies the three components.
    SegmentPoint_5656d0(const SegmentPoint_5656d0& other) : x(other.x), y(other.y), z(other.z)
    {}
    // Sets the three components.
    SegmentPoint_5656d0(float x, float y, float z) : x(x), y(y), z(z)
    {}
    // Returns the difference of two points.
    SegmentPoint_5656d0 operator-(const SegmentPoint_5656d0& rhs) const
    {
        return SegmentPoint_5656d0(x - rhs.x, y - rhs.y, z - rhs.z);
    }
    // Returns the sum of two points.
    SegmentPoint_5656d0 operator+(const SegmentPoint_5656d0& rhs) const
    {
        return SegmentPoint_5656d0(x + rhs.x, y + rhs.y, z + rhs.z);
    }
    // Returns the point scaled.
    SegmentPoint_5656d0 operator*(float scale) const
    {
        return SegmentPoint_5656d0(x * scale, y * scale, z * scale);
    }
    // Returns the dot product.
    float Dot(const SegmentPoint_5656d0& other) const
    {
        return x * other.x + y * other.y + z * other.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(SegmentPoint_5656d0) == 0xC, "SegmentPoint_5656d0 size");

// What the code uses of LineSegment: origin, direction and lengthSquared.
struct LineSegment_5656d0
{
    // Returns the direction by value.
    SegmentPoint_5656d0 Direction() const
    {
        return direction;
    }

    SegmentPoint_5656d0 origin;         // 00
    SegmentPoint_5656d0 direction;      // 0C
    float               lengthSquared;  // 18
};

// Limits a segment parameter to the range 0 to 1.
inline float ClampFraction_5656d0(float t)
{
    if (t > 1.0f) {
        return 1.0f;
    }
    if (t < 0.0f) {
        return 0.0f;
    }
    return t;
}

// Returns the squared distance between the nearest points of the two segments.
float SegmentDistanceSquared_5656d0(const LineSegment_5656d0& a, const LineSegment_5656d0& b);
