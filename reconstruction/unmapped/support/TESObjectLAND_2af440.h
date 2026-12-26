// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bsmain/TES_1a3aa0.h, labelled there; declarations of skyrim_shared/world/TESObjectLAND.h and gamebryo/nimain/NiPoint3.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// cellSize, quadrantSize, originX, originY, landX, landY, localX, localY, row, column, quadrantOriginX, quadrantOriginY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESObjectLAND_2af440::GetCoordData, GetVertexLocation, GetCellCoordinates, parentCell, loadedData, cellX, cellY, quadrantX, quadrantY, quadrantColumn, quadrantRow, quadrant, vertexQuadrant, vertexLocation, vertexIndex, x, y, z, coords, vertex, location, rhs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// COORD_DATA_2af440, LAND_LOADED_DATA_2af440: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// TESObjectLAND_2af440: STANDIN GUESS(low); partial view of TESObjectLAND (skyrim_shared/world/TESObjectLAND.h): only what the code uses
// NiPoint3_2af440: GUESS(low) STANDIN; partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h)
// unk1C, unk20, unk28, unk00, unk38: GUESS(low)
// TESObjectCELL, GetCoordinates: from bsmain/TES_1a3aa0.h, labelled there
// SetVertex, a_quadrant, a_vertex, a_location: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bsmain/TES_1a3aa0.h"

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_2af440
{
    // Sets all three coordinates to zero.
    NiPoint3_2af440() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the three coordinates.
    NiPoint3_2af440& operator=(const NiPoint3_2af440& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_2af440) == 0xC, "NiPoint3_2af440 size");

// What the code uses of COORD_DATA: cellX, cellY, quadrantX and others; the unknown members only keep the places.
struct COORD_DATA_2af440
{
    // Records the vertex asked for: its quadrant, its number and its place in the world.
    void SetVertex(int a_quadrant, int a_vertex, const NiPoint3_2af440& a_location)
    {
        quadrant = a_quadrant;
        vertexIndex = a_vertex;
        vertexQuadrant = a_quadrant;
        vertexLocation = a_location;
    }

    float           cellX;           // 00
    float           cellY;           // 04
    float           quadrantX;       // 08
    float           quadrantY;       // 0C
    int             quadrantColumn;  // 10
    int             quadrantRow;     // 14
    int             quadrant;        // 18
    std::uint32_t   unk1C;           // 1C
    std::uint64_t   unk20;           // 20
    std::uint32_t   unk28;           // 28
    int             vertexQuadrant;  // 2C
    NiPoint3_2af440 vertexLocation;  // 30
    int             vertexIndex;     // 3C
};

// What the code uses of LAND_LOADED_DATA: cellX and cellY; the unknown members only keep the places.
struct LAND_LOADED_DATA_2af440
{
    std::uint64_t unk00[2359];  // 00
    int           cellX;        // 49B8
    int           cellY;        // 49BC
};

// Partial view of TESObjectLAND: parentCell and loadedData; the unknown members only keep the places.
struct TESObjectLAND_2af440
{
    // Gives the cell coordinates from the loaded data, else from the cell, else zero.
    void GetCellCoordinates(int& x, int& y) const
    {
        if (loadedData) {
            x = loadedData->cellX;
            y = loadedData->cellY;
        } else if (parentCell) {
            parentCell->GetCoordinates(x, y);
        } else {
            y = 0;
            x = 0;
        }
    }
    void GetVertexLocation(std::uint32_t quadrant, std::uint32_t vertex, int* cellX, int* cellY, NiPoint3_2af440& location) const;  // Not reconstructed here; guess: the position of a vertex.
    bool GetCoordData(COORD_DATA_2af440* coords, int quadrant, int vertex, int* cellX, int* cellY) const;

    std::uint64_t            unk00[6];    // 00
    TESObjectCELL*           parentCell;  // 30
    std::uint64_t            unk38;       // 38
    LAND_LOADED_DATA_2af440* loadedData;  // 40
};
