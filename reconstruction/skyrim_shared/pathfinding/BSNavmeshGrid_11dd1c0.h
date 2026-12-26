// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members and the NiPoint3 constructor follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshGrid, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshGrid::BSNavmeshGrid: GUESS(low); the constructor, seen from the values it stores
// BSNavmeshGridCell: GUESS(low); named after the merged BSNavmesh.h
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiPoint3::NiPoint3 (include/RE/N/NiPoint3.h:13, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSNavmeshGridCell;

class NiPoint3
{
public:
    // Starts at the origin, like the constructor in CommonLibSSE-NG.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Declared again: the merged BSNavmesh.h names only two of the members, BSNavmesh_11e22c0.h stops before the last one, and
// neither has the constructor.
struct BSNavmeshGrid
{
    BSNavmeshGrid();  // compared: 0x11dd1c0

    std::uint32_t      gridSize;          // 00
    float              columnSectionLen;  // 04
    float              rowSectionLen;     // 08
    NiPoint3           gridBoundsMin;     // 0C
    NiPoint3           gridBoundsMax;     // 18
    BSNavmeshGridCell* gridData;          // 28
};
static_assert(offsetof(BSNavmeshGrid, gridBoundsMin) == 0x0C, "BSNavmeshGrid::gridBoundsMin offset");
static_assert(offsetof(BSNavmeshGrid, gridBoundsMax) == 0x18, "BSNavmeshGrid::gridBoundsMax offset");
static_assert(offsetof(BSNavmeshGrid, gridData) == 0x28, "BSNavmeshGrid::gridData offset");
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");
