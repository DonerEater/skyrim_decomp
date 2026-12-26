// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// BSPathingLOSGridMap, BSPathingLOSGrid: EXE_RTTI; the slots are those of the class tables
// BSPathingLOSGridCell: EXE_RTTI; laid out as in the solved unit BSPathingLOSGridCell_1201e10.h
// BSPathingLOSMap, allSeen, seenTriangles, navmeshInfo, gridCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of that unit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:474 (those names, by way of that unit; the file itself was not used)
// BSPathingLOSGrid::Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLOSGrid::Read, Function12014f0, Function12002f0, Function1200410, Function1200530, Function1200650, Function1200c70, Function1200e20, Function1200fc0, Function12010e0, Function1202030, Slot01, Slot02: GUESS(low)
// grids, cells, BSPathingLOSGridMap::location, BSPathingLOSGridMap::radius, lock, refCount, navMeshInfo, unk38, unk3C, unk74, unk84, a_location, a_radius, a_stream, a_navMeshes, a_losMap, a_arg2: GUESS(low)
// navMeshes: GUESS(low)
#pragma once

#include "BSPathingLocation.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTHashMap_1200650.h"

class BSPathingLOSMap;

// One cell of a line-of-sight grid.
class BSPathingLOSGridCell
{
public:
    virtual ~BSPathingLOSGridCell();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02

    bool Function1202030(const BSPathingLocation& a_location, bool a_arg2);  // callee at 0x1202030

    bool                  allSeen;        // 08
    BSTArray<std::int8_t> seenTriangles;  // 10; one value for each triangle, empty when all are seen
    BSNavmeshInfo*        navmeshInfo;    // 28
    std::uint32_t         gridCell;       // 30
};
static_assert(sizeof(BSPathingLOSGridCell) == 0x38, "BSPathingLOSGridCell size");

// The line-of-sight grid of one navmesh.
class BSPathingLOSGrid
{
public:
    virtual ~BSPathingLOSGrid();                                    // 00
    virtual void Read(BSPathingStreamRead* a_stream);               // 01
    virtual void Func2_1410ED660(BSPathingStreamWrite* a_stream);  // 02

    void Function12014f0(const BSTSmartPointer<BSPathingLOSMap>& a_losMap);  // callee at 0x12014f0

    BSTArray<BSPathingLOSGridCell*> cells;        // 08; the grid owns its cells
    BSNavmeshInfo*                  navMeshInfo;  // 20
};
static_assert(sizeof(BSPathingLOSGrid) == 0x28, "BSPathingLOSGrid size");

// Keeps a line-of-sight grid for each navmesh around a location.
class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();                                 // 00
    virtual void Function1200e20(BSPathingStreamRead* a_stream);   // 01
    virtual void Function1200fc0(BSPathingStreamWrite* a_stream);  // 02

    void Function12002f0(const BSPathingLocation& a_location, float a_radius);     // 0x12002f0
    void Function1200410();                                                        // callee at 0x1200410
    void Function1200530();                                                        // 0x1200530
    bool Function1200650(const BSTSmartPointer<BSPathingLOSMap>& a_losMap);        // 0x1200650
    bool Function1200c70(const BSPathingLocation& a_location, bool a_arg2);        // 0x1200c70
    bool Function12010e0(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // callee at 0x12010e0

    BSTHashMap<std::uint32_t, BSPathingLOSGrid*> grids;     // 08; by the ID of the navmesh
    float                                        unk38;     // 38
    std::uint32_t                                unk3C;     // 3C
    BSPathingLocation                            location;  // 40
    float                                        radius;    // 70
    float                                        unk74;     // 74
    BSReadWriteLock                              lock;      // 78
    long                                         refCount;  // 80
    std::uint32_t                                unk84;     // 84
};
static_assert(offsetof(BSPathingLOSGridMap, location) == 0x40, "BSPathingLOSGridMap::location offset");
static_assert(offsetof(BSPathingLOSGridMap, lock) == 0x78, "BSPathingLOSGridMap::lock offset");
static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "BSPathingLOSGridMap size");
