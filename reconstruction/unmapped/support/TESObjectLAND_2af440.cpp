// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bsmain/TES_1a3aa0.h, labelled there; declarations of skyrim_shared/world/TESObjectLAND.h and gamebryo/nimain/NiPoint3.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2af440 TESObjectLAND_2af440::GetCoordData
// CI hash: 0x2af440 ?GetCoordData@TESObjectLAND_2af440@@QEBA_NPEAUCOORD_DATA_2af440@@HHPEAH1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_2_o2.cpp:172
// Adapted bodies: TESObjectLAND_2af440::GetCoordData, from src/f4staging/f4blk_1403a0000_2_o2.cpp (0x1403a28e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESObjectLAND_2af440.h"

// Fills the coordinates of a vertex: its place in the cell, in its quadrant and in the world. Always returns true.
bool TESObjectLAND_2af440::GetCoordData(COORD_DATA_2af440* coords, int quadrant, int vertex, int* cellX, int* cellY) const
{
    const float cellSize = 4096.0f;
    const int quadrantSize = 2048;
    NiPoint3_2af440 location;
    GetVertexLocation(quadrant, vertex, cellX, cellY, location);
    int x, y;
    GetCellCoordinates(x, y);
    const float originX = static_cast<float>(cellX ? *cellX : x) * cellSize;
    const float originY = static_cast<float>(cellY ? *cellY : y) * cellSize;
    coords->SetVertex(quadrant, vertex, location);
    const float landX = location.x - originX;
    const float landY = location.y - originY;
    coords->cellX = landX;
    coords->cellY = landY;
    coords->quadrantColumn = static_cast<int>(landX / static_cast<float>(quadrantSize));
    const int localX = static_cast<int>(landX);
    if (localX % quadrantSize == 0 && localX != 0) {
        --coords->quadrantColumn;
    }
    coords->quadrantRow = static_cast<int>(landY / static_cast<float>(quadrantSize));
    const int localY = static_cast<int>(landY);
    if (localY % quadrantSize == 0 && localY != 0) {
        --coords->quadrantRow;
    }
    const int row = coords->quadrantRow;
    const int column = coords->quadrantColumn;
    const float quadrantOriginX = static_cast<float>(column * quadrantSize) + originX;
    const float quadrantOriginY = static_cast<float>(row * quadrantSize) + originY;
    // A vertex on a border may belong to another quadrant than the one asked for.
    coords->quadrant = column + 2 * row;
    coords->quadrantX = location.x - quadrantOriginX;
    coords->quadrantY = location.y - quadrantOriginY;
    return true;
}
