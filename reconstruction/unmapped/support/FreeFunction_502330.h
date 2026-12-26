// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function502330.
// path, count, point, before, after: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// PathPoints_502330: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// points, size, data, position, tangent, i, delta: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// PathData_502330, PathPoint_502330: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// x, y, z, p: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiPoint3_502330: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h), which lacks these operators
// BSTArrayBase_502330, BSTArrayHeapAllocator_502330: STANDIN GUESS(low); partial views of BSTArrayBase and BSTArrayHeapAllocator (bscore/BSTArray.h), which lack these untemplated forms
// g_pointOrigin331c458: from gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h, labelled there
// Function502330, unk00, unk08, unk0C, unk44: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
#pragma once

#include "../../gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h"

#include <cstddef>
#include <cstdint>

// Partial view of BSTArrayHeapAllocator: the data pointer; the unknown member only keeps the place.
struct BSTArrayHeapAllocator_502330
{
    void*         data;   // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator_502330) == 0x10, "BSTArrayHeapAllocator_502330 size");

// Partial view of BSTArrayBase: the element count.
struct BSTArrayBase_502330
{
    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase_502330) == 0x4, "BSTArrayBase_502330 size");

// Partial view of NiPoint3: three coordinates.
struct NiPoint3_502330
{
    // Copies the three coordinates and returns the point.
    NiPoint3_502330& operator=(const NiPoint3_502330& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Tells whether all three coordinates are equal.
    bool operator==(const NiPoint3_502330& p) const
    {
        return x == p.x && y == p.y && z == p.z;
    }
    // Returns the difference of the coordinates.
    NiPoint3_502330 operator-(const NiPoint3_502330& p) const
    {
        NiPoint3_502330 delta = {x - p.x, y - p.y, z - p.z};
        return delta;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_502330) == 0xC, "NiPoint3_502330 size");

// Partial view of PathPoint: position and tangent; the unknown members only keep the places.
struct PathPoint_502330
{
    NiPoint3_502330 position;   // 00
    std::uint32_t   unk0C[11];  // 0C
    NiPoint3_502330 tangent;    // 38
    std::uint32_t   unk44;      // 44
};
static_assert(sizeof(PathPoint_502330) == 0x48, "PathPoint_502330 size");

// What the code uses of the point array: its data and size.
struct PathPoints_502330 : public BSTArrayHeapAllocator_502330, public BSTArrayBase_502330
{
    // Returns the point at the index.
    PathPoint_502330& operator[](std::uint32_t i) const
    {
        return static_cast<PathPoint_502330*>(data)[i];
    }
};
static_assert(sizeof(PathPoints_502330) == 0x18, "PathPoints_502330 size");

// Partial view of PathData: points; the unknown members only keep the places.
struct PathData_502330
{
    std::uint64_t     unk00[18];  // 00
    PathPoints_502330 points;     // 90
};

// For a path of at least two points, gives each point whose tangent equals the origin point the difference of its neighbours' positions, using the point itself at either end.
void Function502330(PathData_502330* const* path);
