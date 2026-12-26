// Source exposure: mixed (partial views of or names from gamebryo/nimain/NiPoint3.h, labelled there; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; declarations from unmapped/support/BSBoxConstructor_1572990.h and unmapped/support/FreeFunction_1593c70.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSOrientedBoxConstructor_1590530::Function1590530.
// BSOrientedBoxConstructor_1590530::Function1590530: GUESS(low); the name is our own, the body is adapted from the file named in the .cpp
// up, side, lift: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSOrientedBoxConstructor_1590530: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unitize, cross, dot, start, end, halfWidth, height, x, y, z, points, attributes, edges, i, s, v, length, inverse: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiPoint3_1590530: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// BSShapeConstructor, Array_1593c70, BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0, ResizeArray_1593c70: declared and labelled in the included merged headers
// CornerPoints_1590530, EdgeFlags_1590530, Resize, Unk_01, kPointCount, corner, ok, a_newSize: GUESS(low)
// BSShapeConstructor, Array_1593c70, ResizeArray_1593c70: from the 2 headers of main that the exposure line names, labelled there
// QBuffer: from bscore/BSTArray_4f8890.h, labelled there
// capacity: from unmapped/support/FreeFunction_1593c70.h, labelled there
#pragma once

#include <cmath>
#include <cstdint>

#include "BSBoxConstructor_1572990.h"
#include "FreeFunction_1593c70.h"

// The number of corner points and of edge flags.
constexpr std::uint32_t kPointCount = 16;

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_1590530
{
    // Stores the three components.
    NiPoint3_1590530(float x, float y, float z) : x(x), y(y), z(z)
    {}
    // Copies the three components.
    NiPoint3_1590530(const NiPoint3_1590530& v) : x(v.x), y(v.y), z(v.z)
    {}
    // Copies the three components and returns this point.
    NiPoint3_1590530& operator=(const NiPoint3_1590530& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    // The difference of two points.
    NiPoint3_1590530 operator-(const NiPoint3_1590530& v) const
    {
        return NiPoint3_1590530(x - v.x, y - v.y, z - v.z);
    }
    // The sum of two points.
    NiPoint3_1590530 operator+(const NiPoint3_1590530& v) const
    {
        return NiPoint3_1590530(x + v.x, y + v.y, z + v.z);
    }
    // The point scaled by a number.
    NiPoint3_1590530 operator*(float s) const
    {
        return NiPoint3_1590530(x * s, y * s, z * s);
    }
    // The dot product.
    float dot(const NiPoint3_1590530& v) const
    {
        return x * v.x + y * v.y + z * v.z;
    }
    // The cross product.
    NiPoint3_1590530 cross(const NiPoint3_1590530& v) const
    {
        return NiPoint3_1590530(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
    }
    // Scales the point to unit length, or zeroes it when its length is at most 1e-6, and returns the former length.
    float unitize()
    {
        float length = sqrtf(dot(*this));
        if (length > 1.0e-6f) {
            float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_1590530) == 0xC, "NiPoint3_1590530 size");

// The scratch array of corner points.
struct CornerPoints_1590530 : Array_1593c70
{
    // The point at an index.
    NiPoint3_1590530& operator[](std::uint32_t i)
    {
        return static_cast<NiPoint3_1590530*>(QBuffer())[i];
    }
};

// The scratch array of edge flags.
struct EdgeFlags_1590530 : BSTArrayScrap
{
    // The flag at an index.
    bool& operator[](std::uint32_t i)
    {
        return static_cast<bool*>(data)[i];
    }
    // Gives the array a_newSize flags; returns false, leaving the size alone, only when the storage could not grow.
    bool Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize != 0 && a_newSize != size && a_newSize > capacity) {
            if (capacity == 0) {
                ok = ArrayAlloc_ce1010(this, a_newSize, sizeof(bool));
            } else {
                ok = ArrayRealloc_ce10a0(this, a_newSize, size, 0, 0, sizeof(bool));
            }
        }
        if (ok) {
            size = a_newSize;
        }
        return ok;
    }
};

// What the code uses of BSOrientedBoxConstructor: start, end, halfWidth and height.
class BSOrientedBoxConstructor_1590530 : public BSShapeConstructor
{
public:
    virtual void Unk_01();  // 01
    // Builds the sixteen corner points of a box of the given half width and height along the line from start to end, and one flag
    // for each; returns true.
    virtual bool Function1590530(CornerPoints_1590530& points, void* attributes, EdgeFlags_1590530& edges) const;  // 02

    NiPoint3_1590530 start;      // 08
    NiPoint3_1590530 end;        // 14
    float            halfWidth;  // 20
    float            height;     // 24
};
