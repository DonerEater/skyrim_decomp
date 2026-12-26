// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmesh_11e3a50::ComputeTriangleZForLocation.
// tri, vertices, det, invDet, dx1, dx2, dy1, dy2, dx0, dy0, w0, w1, w2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSNavmesh_11e3a50::ComputeTriangleZForLocation, data, Location, ausTriangleIndex, arLocation, arfRetZCoord: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// BSNavmesh_11e3a50: STANDIN GUESS(low); partial view of BSNavmesh (skyrim_shared/pathfinding/BSNavmesh.h): what the code uses
// BSIntrusiveRefCounted_11e3a50: STANDIN GUESS(low); partial view of BSIntrusiveRefCounted (bscore/BSTArray_585690.h): what the code uses
// NiPoint3, x, y, z: from unmapped/support/NiPoint3_11ec460.h, labelled there
// BSNavmeshTriangle_11e3a50: STANDIN GUESS(low); partial view of BSNavmeshTriangle (skyrim_shared/pathfinding/BSNavmesh_11df2c0.h): what the code uses
// BSTArrayHeapAllocator_11e3a50: STANDIN GUESS(low); partial view of BSTArrayHeapAllocator (bscore/BSTArray.h): what the code uses
// BSTArray_11e3a50: STANDIN GUESS(low); partial view of BSTArray (bscore/BSTArray.h): what the code uses
// BSTArrayBase_11e3a50: STANDIN GUESS(low); partial view of BSTArrayBase (bscore/BSTArray.h): what the code uses
// BSNavmeshVertex_11e3a50: STANDIN GUESS(low); partial view of BSNavmeshVertex (skyrim_shared/pathfinding/BSNavmesh_11df2c0.h): what the code uses
// Triangles, Vertices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the file named in the .cpp, in classes named here; their places are read from the pinned image
// corner0, corner0Y, corner1, corner2, unk00, unk08, unk06, unk04: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cmath>
#include <cstdint>

#include "NiPoint3_11ec460.h"

// Partial view of BSIntrusiveRefCounted: the unknown members only keep the places.
struct BSIntrusiveRefCounted_11e3a50
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted_11e3a50) == 0x4, "BSIntrusiveRefCounted_11e3a50 size");

// Partial view of BSTArrayHeapAllocator: data; the unknown members only keep the places.
struct BSTArrayHeapAllocator_11e3a50
{
    void*         data;   // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator_11e3a50) == 0x10, "BSTArrayHeapAllocator_11e3a50 size");

// Partial view of BSTArrayBase: the unknown members only keep the places.
struct BSTArrayBase_11e3a50
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(BSTArrayBase_11e3a50) == 0x4, "BSTArrayBase_11e3a50 size");

// Partial view of BSNavmeshVertex: Location.
struct BSNavmeshVertex_11e3a50
{
    NiPoint3 Location;  // 00
};
static_assert(sizeof(BSNavmeshVertex_11e3a50) == 0xC, "BSNavmeshVertex_11e3a50 size");

// Partial view of BSNavmeshTriangle: Vertices; the unknown members only keep the places.
struct BSNavmeshTriangle_11e3a50
{
    std::uint16_t Vertices[3];  // 00
    std::uint16_t unk06[5];     // 06
};
static_assert(sizeof(BSNavmeshTriangle_11e3a50) == 0x10, "BSNavmeshTriangle_11e3a50 size");

// Partial view of BSTArray: its two bases.
struct BSTArray_11e3a50 : public BSTArrayHeapAllocator_11e3a50, public BSTArrayBase_11e3a50
{
};
static_assert(sizeof(BSTArray_11e3a50) == 0x18, "BSTArray_11e3a50 size");

// Partial view of BSNavmesh: Triangles and Vertices.
struct BSNavmesh_11e3a50 : public BSIntrusiveRefCounted_11e3a50
{
    bool ComputeTriangleZForLocation(std::uint16_t ausTriangleIndex, const NiPoint3& arLocation, float& arfRetZCoord) const;

    std::uint32_t          unk04;      // 04
    std::uint64_t          unk08;      // 08
    BSTArray_11e3a50       Vertices;   // 10
    BSTArray_11e3a50       Triangles;  // 28
};
