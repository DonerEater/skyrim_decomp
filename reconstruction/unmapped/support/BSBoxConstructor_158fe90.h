// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; names from unmapped/support/FreeFunction_1593c70.h and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSBoxConstructor_158fe90::Function158fe90.
// BSBoxConstructor_158fe90::Function158fe90: GUESS(low)
// points, attributes, edges, v: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// dimensions, x, y, z: GUESS(low)
// BSBoxConstructor_158fe90: GUESS(low) STANDIN; partial view of BSBoxConstructor (gamebryo/nimain/BSBoxConstructor_1573e50.h), a class the image's type information names, which lacks slot 02 and the dimensions
// count, resized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShapeConstructor_158fe90, SetSize_158fe90, array, Unk_00, Unk_01: GUESS(low); names chosen here
// ResizeArray_1593c70, Array_1593c70: from unmapped/support/FreeFunction_1593c70.h, labelled there
// BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0, capacity, data, size: from unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there
// NiPoint3_158fe90: STANDIN GUESS(low); partial view of NiPoint3, declared because the copy constructor and the assignment that the code uses are not in a header of main that gives the whole class
#pragma once

#include <cstdint>

#include "../wrappers/BSTArrayResizeConstruct.h"
#include "FreeFunction_1593c70.h"

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_158fe90
{
    // Sets the three components.
    NiPoint3_158fe90(float x, float y, float z) : x(x), y(y), z(z)
    {}
    // Copies the three components.
    NiPoint3_158fe90(const NiPoint3_158fe90& v) : x(v.x), y(v.y), z(v.z)
    {}
    // Copies the three components and returns this point.
    NiPoint3_158fe90& operator=(const NiPoint3_158fe90& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_158fe90) == 0xC, "NiPoint3_158fe90 size");

// Sets the number of elements, getting storage first when the capacity is too small; when that fails the size stays.
inline void SetSize_158fe90(BSTArrayScrap& array, std::uint32_t count)
{
    if (array.size != count && count > array.capacity) {
        bool resized;
        if (array.capacity == 0) {
            resized = ArrayAlloc_ce1010(&array, count, sizeof(bool));
        } else {
            resized = ArrayRealloc_ce10a0(&array, count, array.size, 0, 0, sizeof(bool));
        }
        if (!resized) {
            return;
        }
    }
    array.size = count;
}

// What the code uses of the base class: its table pointer.
class BSShapeConstructor_158fe90
{
public:
    virtual void Unk_00();  // 00
};
static_assert(sizeof(BSShapeConstructor_158fe90) == 0x8, "BSShapeConstructor_158fe90 size");

// What the code uses of BSBoxConstructor: dimensions.
class BSBoxConstructor_158fe90 : public BSShapeConstructor_158fe90
{
public:
    virtual void Unk_01();  // 01
    // Fills 16 corner points of a box of these dimensions around the origin and 16 edge flags, and returns true.
    virtual bool Function158fe90(Array_1593c70& points, void* attributes, BSTArrayScrap& edges) const;  // 02

    NiPoint3_158fe90 dimensions;  // 08
};
