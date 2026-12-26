// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function11faea0.
// Function11faea0: GUESS(low); the name is our own, the body is adapted from the sibling
// a, b, c, d, result, sideB, sideA, sideC, sideD, fraction, intersection, delta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NavPoint2_11faea0, twiceArea_11faea0: GUESS(low); a name of our own, with an address added
// lengthSquared, x, y, other, copy, factor, scaled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
#pragma once

// What the code uses of NavPoint2: x and y.
struct NavPoint2_11faea0
{
    // Subtracts another point in place.
    NavPoint2_11faea0& operator-=(const NavPoint2_11faea0& other)
    {
        x -= other.x;
        y -= other.y;
        return *this;
    }
    // Returns the difference of two points.
    NavPoint2_11faea0 operator-(const NavPoint2_11faea0& other) const
    {
        NavPoint2_11faea0 copy = *this;
        copy -= other;
        return copy;
    }
    // Adds another point in place.
    NavPoint2_11faea0& operator+=(const NavPoint2_11faea0& other)
    {
        x += other.x;
        y += other.y;
        return *this;
    }
    // Returns the point scaled by a factor.
    NavPoint2_11faea0 operator*(float factor) const
    {
        NavPoint2_11faea0 scaled = *this;
        scaled.x *= factor;
        scaled.y *= factor;
        return scaled;
    }
    // Returns the squared length.
    float lengthSquared() const
    {
        return x * x + y * y;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NavPoint2_11faea0) == 0x8, "NavPoint2_11faea0 size");

// Returns twice the signed area of the triangle of three points.
inline float twiceArea_11faea0(const NavPoint2_11faea0& a, const NavPoint2_11faea0& b, const NavPoint2_11faea0& c)
{
    return (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
}

// Writes where two lines cross, or the nearer of the first two points when those lie on the same side of the second line.
void Function11faea0(const NavPoint2_11faea0& a, const NavPoint2_11faea0& b, const NavPoint2_11faea0& c, const NavPoint2_11faea0& d, NavPoint2_11faea0& result);
