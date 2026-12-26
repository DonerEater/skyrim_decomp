// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// BSPathingLOSMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; by way of the solved unit BSPathingLOSGridCell_1201e10.h. That the argument is this class is a guess from the neighbouring functions; that it has the counted base follows from the counted pointer to it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:474 (the name BSPathingLOSMap, by way of that unit; the file itself was not used)
// starts, bytes, objects, total, unk04: GUESS(low); laid out as in the solved unit unmapped/support/Owner1202cb0_1202cb0.h
// Function1202cb0, a_navMeshes, navMeshes, navMesh, grid, it: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"

// The line-of-sight values of whole navmeshes, one byte for each triangle.
class BSPathingLOSMap : public BSIntrusiveRefCounted
{
public:
    // Gives each navmesh of the list its own range of bytes. Always returns true, as its solved unit Owner1202cb0_1202cb0.cpp shows.
    bool Function1202cb0(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // callee at 0x1202cb0

    std::uint32_t                                                         unk04;    // 04
    BSTScatterTable<ScatterTableMapTraits<std::uint32_t, std::uint32_t>> starts;   // 08; from the ID of a navmesh to the place where its bytes start
    std::uint8_t*                                                         bytes;    // 30
    BSTArray<BSTSmartPointer<BSNavmesh>>                                  objects;  // 38
    std::uint32_t                                                         total;    // 50; the number of bytes
};
static_assert(offsetof(BSPathingLOSMap, bytes) == 0x30, "BSPathingLOSMap::bytes offset");
static_assert(offsetof(BSPathingLOSMap, total) == 0x50, "BSPathingLOSMap::total offset");
