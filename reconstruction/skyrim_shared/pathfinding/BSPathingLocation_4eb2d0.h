// Source exposure: mixed (CrashLogger PDB names and layouts; sibling sources; community declarations; the pinned image listing; the sources the included header names).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:67 (names only; CC0-1.0)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged headers BSPathingNode.h and BSPathingLocation_11b66b0.h
// BSFastNavmeshTriLocation, pNavMesh, usTriangle, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// a_source, unk0C, unk2C: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPoint3_8fcd50.h"

class BSNavmesh;

// A triangle of a navmesh and a point in it.
struct BSFastNavmeshTriLocation
{
    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
    NiPoint3      Location;    // 0C
};

// A place for path finding.
class BSPathingLocation
{
public:
    BSPathingLocation(const BSFastNavmeshTriLocation& a_source);  // callee at 0x11b66b0
    ~BSPathingLocation();                                         // callee at 0x11b6ab0

    NiPoint3      location;          // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20, a counted pointer
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");
