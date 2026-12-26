// Source exposure: mixed (sibling decompilation code; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1147360 MeshBuilder1147360::AddTriangle
// CI hash: 0x1147360 ?AddTriangle@MeshBuilder1147360@@QEAAPEAUTriangle1147360@@PEAUVertex1147360@@00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_e_o2.cpp:539 (the function that adds a triangle) (CC0-1.0)
// Adapted bodies: MeshBuilder1147360::AddTriangle
// blank, triangle, i: GUESS(low)
#include "MeshBuilder1147360.h"

// Adds a triangle without neighbours between three corners.
Triangle1147360* MeshBuilder1147360::AddTriangle(Vertex1147360* a_first, Vertex1147360* a_second, Vertex1147360* a_third)
{
    const Triangle1147360 blank = {};
    Triangle1147360* const triangle = triangles.Add(blank);
    triangle->index = -1;
    // NOTE: original clears the links once more; the blank triangle has none.
    for (std::int32_t i = 0; i < 3; ++i) {
        triangle->links[i] = 0;
    }
    triangle->vertices[0] = a_first;
    triangle->vertices[1] = a_second;
    triangle->vertices[2] = a_third;
    ComputePlane(a_first->position, a_second->position, a_third->position, triangle->plane, true);
    return triangle;
}
