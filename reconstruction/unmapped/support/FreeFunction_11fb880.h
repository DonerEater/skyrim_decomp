// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ClosestPointsOnNavSegments_11fb880.
// a, b, c, d, s, firstPoint, t, secondPoint, u, v, w, uu, uv, vv, uw, vw, determinant, inverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// ClosestPointsOnNavSegments_11fb880, NavPoint3_11fb880: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Dot, x, y, z, other, rhs, p, scale: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
#pragma once

// What the code uses of NavPoint3: x, y and z.
struct NavPoint3_11fb880
{
    // Builds a point from x, y and z.
    NavPoint3_11fb880(float x, float y, float z) : x(x), y(y), z(z)
    {}
    // Copies x, y and z from p and returns the object.
    NavPoint3_11fb880& operator=(const NavPoint3_11fb880& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Returns this point minus rhs.
    NavPoint3_11fb880 operator-(const NavPoint3_11fb880& rhs) const
    {
        return NavPoint3_11fb880(x - rhs.x, y - rhs.y, z - rhs.z);
    }
    // Returns the sum of this point and rhs.
    NavPoint3_11fb880 operator+(const NavPoint3_11fb880& rhs) const
    {
        return NavPoint3_11fb880(x + rhs.x, y + rhs.y, z + rhs.z);
    }
    // Returns this point times scale.
    NavPoint3_11fb880 operator*(float scale) const
    {
        return NavPoint3_11fb880(x * scale, y * scale, z * scale);
    }
    // Returns the dot product with other.
    float Dot(const NavPoint3_11fb880& other) const
    {
        return x * other.x + y * other.y + z * other.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NavPoint3_11fb880) == 0xC, "NavPoint3_11fb880 size");

// Works out the closest points of the lines through a and b and through c and d, limits each parameter to the range 0 to 1 on its own, and writes the parameters to s and t and the points there to firstPoint and secondPoint; when the determinant is below 0.001, s starts as 0 and t as uw over uv when uv is above vv, else vw over vv.
void ClosestPointsOnNavSegments_11fb880(const NavPoint3_11fb880& a, const NavPoint3_11fb880& b, const NavPoint3_11fb880& c, const NavPoint3_11fb880& d,
                                        float& s, NavPoint3_11fb880& firstPoint, float& t, NavPoint3_11fb880& secondPoint);
