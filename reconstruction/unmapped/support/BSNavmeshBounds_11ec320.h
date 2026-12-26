// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_4dd310.h; gamebryo/nimain/NiPoint3.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_f2.cpp:9
// Adapted bodies: BSNavmeshBounds_11ec320::IsPointInBounds, from src/f4staging/f4blk_142510000_0_f2.cpp (0x1425106e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// indices, aTriVert1Loc, aTriVert2Loc, aTriVert3Loc, aLocation, afZDiff, afMaxZdistAbove, afMaxZdistBelow, bResult, zdiff, i, tri: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSNavmeshBounds_11ec320::IsPointInBounds, NavMeshBoundsTriangle, BoundingBoxMin, BoundingBoxMax, pTriangles, pVertices, uiNumTriangles, x, y, z, aPoint: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// BSNavmeshBounds_11ec320: STANDIN GUESS(low); partial view of BSNavmeshBounds (unmapped/support/FreeFunction_4dd310.h), which lacks IsPointInBounds, the triangles and the vertices
// NiPoint3_11ec320: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h), which lacks a plain form in the global namespace
// Read from the pinned image, not taken from the file named in the .cpp: the number 180.
// Function11fa5f0, first, second, third: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_11ec320
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11ec320) == 0xC, "NiPoint3_11ec320 size");

// Partial view of BSNavmeshBounds: the box, the triangles, the vertices and their count.
struct BSNavmeshBounds_11ec320
{
    // Three indices into pVertices.
    struct NavMeshBoundsTriangle
    {
        std::uint16_t indices[3];  // 00
    };

    bool IsPointInBounds(const NiPoint3_11ec320 &aPoint) const;

    NiPoint3_11ec320       BoundingBoxMin;  // 00
    NiPoint3_11ec320       BoundingBoxMax;  // 0C
    NavMeshBoundsTriangle* pTriangles;      // 18
    NiPoint3_11ec320*      pVertices;       // 20
    std::uint16_t          uiNumTriangles;  // 28
};

bool Function11fa5f0(const NiPoint3_11ec320& aTriVert1Loc, const NiPoint3_11ec320& aTriVert2Loc, const NiPoint3_11ec320& aTriVert3Loc, const NiPoint3_11ec320& aLocation, float& afZDiff, float afMaxZdistAbove, float afMaxZdistBelow);  // callee at 0x11fa5f0
