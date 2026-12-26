// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG's BSNavmesh declarations for the layout names; community declarations via bscore/BSTArray.h, bscore/BSTSmartPointer.h and gamebryo/nimain/NiPointer.h; the FNV and Fallout 3 siblings through gamebryo/nimain/NiPointer.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the CrashLogger PDB BSNavmesh layout record; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout names follow the CrashLogger records, the method names are placeholders.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSTArray, Clear, Free, data, size: declared and labelled in the included bscore/BSTArray.h
// BSTSmartPointer, CountedObject: declared and labelled in the included bscore/BSTSmartPointer.h
// NiPointer, NiRefObject: declared and labelled in the included gamebryo/nimain/NiPointer.h
// BSNavmesh_11deeb0, NavmeshGrid_11deeb0, DoorPortal_11deeb0: GUESS(low) STANDIN; views of BSNavmesh, BSNavmeshGrid and BSNavmeshTriangleDoorPortal
// vertices, triangles, extraEdgeInfo, doorPortals, closedDoors, coverArray, meshGrid, obstacles, triangleToObstacleMap, unk0F0, parentCell, unk110, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData, door, owningTriangleIndex: CRASHLOGGER_PDB(59818@2026.10.24); the BSNavmesh, BSNavmeshGrid and BSNavmeshTriangleDoorPortal records name them at the same offsets (CommonLibSSE-NG uses the same names)
// Function11deeb0, Function11dd1f0, ClearWithItems, kMemoryContextNavmesh, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPointer.h"

// Destroys every item of an array, then frees its storage.
template <class T>
inline void ClearWithItems(BSTArray<T>& a_array)
{
    if (a_array.data) {
        T* items = static_cast<T*>(a_array.data);
        const std::uint32_t count = a_array.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~T();
        }
        a_array.Free();
        a_array.size = 0;
    }
}

struct DoorPortal_11deeb0
{
    BSTSmartPointer<CountedObject> door;                 // 00 guess: the pathing door, held by a counted pointer
    std::uint16_t                  owningTriangleIndex;  // 08
};
static_assert(sizeof(DoorPortal_11deeb0) == 0x10, "door portal size");

struct NavmeshGrid_11deeb0
{
    // releases the grid's cells
    void Function11dd1f0();

    std::uint32_t gridSize;          // 00
    float         columnSectionLen;  // 04
    float         rowSectionLen;     // 08
    float         gridBoundsMin[3];  // 0C
    float         gridBoundsMax[3];  // 18
    void*         gridData;          // 28 guess: the cell arrays, one per grid section
};
static_assert(sizeof(NavmeshGrid_11deeb0) == 0x30, "mesh grid size");

struct BSNavmesh_11deeb0
{
    static constexpr std::uint32_t kMemoryContextNavmesh = 0x4C;

    virtual ~BSNavmesh_11deeb0();  // 00

    void Function11deeb0();

    std::uint32_t                    refCount;               // 08 the intrusive reference count
    BSTArray<void*>                  vertices;               // 10
    BSTArray<void*>                  triangles;              // 28
    BSTArray<void*>                  extraEdgeInfo;          // 40
    BSTArray<DoorPortal_11deeb0>     doorPortals;            // 58
    BSTArray<void*>                  closedDoors;            // 70
    BSTArray<void*>                  coverArray;             // 88
    NavmeshGrid_11deeb0              meshGrid;               // A0
    BSTArray<NiPointer<NiRefObject>> obstacles;              // D0
    void*                            triangleToObstacleMap;  // E8
    BSTArray<void*>                  unk0F0;                 // F0
    BSTSmartPointer<CountedObject>   parentCell;             // 108 guess: the pathing cell, held by a counted pointer
    void*                            unk110;                 // 110
};
static_assert(0x58 == offsetof(BSNavmesh_11deeb0, doorPortals), "door portals offset");
static_assert(0xA0 == offsetof(BSNavmesh_11deeb0, meshGrid), "mesh grid offset");
static_assert(0xD0 == offsetof(BSNavmesh_11deeb0, obstacles), "obstacles offset");
static_assert(0x118 == sizeof(BSNavmesh_11deeb0), "navmesh size");
