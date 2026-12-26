// Source exposure: mixed (names and declarations from the sibling decompilation; the image's run-time type information; the pinned image listing; names from unmapped/support/FreeFunction_1593c70.h and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSOrientedBoxConstructor_1590170::Function1590170.
// BSOrientedBoxConstructor_1590170::Function1590170: GUESS(low)
// operator-, operator+, operator*, up, side, lift: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// cross, dot, unitize, start, end, halfWidth, height, x, y, z, points, attributes, indices, s, v, length, inverse: GUESS(low)
// BSOrientedBoxConstructor_1590170: EXE_RTTI STANDIN; only what the code uses is declared
// BSShapeConstructor_1590170, SetSize_1590170, array, count, resized, Unk_00: GUESS(low); names chosen here
// ResizeArray_1593c70, Array_1593c70: from unmapped/support/FreeFunction_1593c70.h, labelled there
// BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0, capacity, data, size: from unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there
// NiPoint3_1590170: STANDIN GUESS(low); partial view of NiPoint3, declared because the copy constructor and the assignment that the code uses are not in a header of main that gives the whole class
#pragma once

#include <cmath>
#include <cstdint>

#include "../wrappers/BSTArrayResizeConstruct.h"
#include "FreeFunction_1593c70.h"

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_1590170
{
    // Sets the three components.
    NiPoint3_1590170(float x, float y, float z) : x(x), y(y), z(z)
    {}
    // Copies the three components.
    NiPoint3_1590170(const NiPoint3_1590170& v) : x(v.x), y(v.y), z(v.z)
    {}
    // Copies the three components and returns this point.
    NiPoint3_1590170& operator=(const NiPoint3_1590170& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    // Returns the difference of the two points.
    NiPoint3_1590170 operator-(const NiPoint3_1590170& v) const
    {
        return NiPoint3_1590170(x - v.x, y - v.y, z - v.z);
    }
    // Returns the sum of the two points.
    NiPoint3_1590170 operator+(const NiPoint3_1590170& v) const
    {
        return NiPoint3_1590170(x + v.x, y + v.y, z + v.z);
    }
    // Returns the point scaled by the number.
    NiPoint3_1590170 operator*(float s) const
    {
        return NiPoint3_1590170(x * s, y * s, z * s);
    }
    // Returns the dot product.
    float dot(const NiPoint3_1590170& v) const
    {
        return x * v.x + y * v.y + z * v.z;
    }
    // Returns the cross product.
    NiPoint3_1590170 cross(const NiPoint3_1590170& v) const
    {
        return NiPoint3_1590170(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
    }
    // Scales the point to unit length, or zeroes it when the length is at most 1e-6, and returns the old length.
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
static_assert(sizeof(NiPoint3_1590170) == 0xC, "NiPoint3_1590170 size");

// Sets the number of elements, getting storage first when the capacity is too small; when that fails the size stays.
inline void SetSize_1590170(BSTArrayScrap& array, std::uint32_t count)
{
    if (array.size != count && count > array.capacity) {
        bool resized;
        if (array.capacity == 0) {
            resized = ArrayAlloc_ce1010(&array, count, sizeof(std::uint16_t));
        } else {
            resized = ArrayRealloc_ce10a0(&array, count, array.size, 0, 0, sizeof(std::uint16_t));
        }
        if (!resized) {
            return;
        }
    }
    array.size = count;
}

// What the code uses of the base class: its table pointer.
class BSShapeConstructor_1590170
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(BSShapeConstructor_1590170) == 0x8, "BSShapeConstructor_1590170 size");

// What the code uses of BSOrientedBoxConstructor: start, end, halfWidth and height.
class BSOrientedBoxConstructor_1590170 : public BSShapeConstructor_1590170
{
public:
    // Fills the 8 corner points of a box that runs from start to end and the 36 indices of its triangles, and returns true.
    virtual bool Function1590170(Array_1593c70& points, void* attributes, BSTArrayScrap& indices) const;  // 01

    NiPoint3_1590170 start;      // 08
    NiPoint3_1590170 end;        // 14
    float            halfWidth;  // 20
    float            height;     // 24
};
