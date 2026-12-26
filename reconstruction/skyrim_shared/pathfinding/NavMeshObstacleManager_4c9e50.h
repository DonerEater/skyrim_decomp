// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4.cpp:57
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmeshobstaclemanager.cpp:6046
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:337 (bUpdateAllObstacles and CurrentNavMeshTaskMap)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_b_f4_mbsscraparray-bstarray.cpp:442 (BSTHashMap::empty and BSTHashMap::size, read for comparison; the bodies used here are the community ones in bscore/BSTHashMap_4c9920.h)
// Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_frameTime3275608: GUESS(low); as in the merged units that have them
// AutoMemContext, BSWriteLockGuard: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../world/NavMeshObstacleManager_4c9920.h"
#include "BSPathManager_1207e10.h"

// The seconds that the current frame takes.
extern float g_frameTime3275608;  // data at 0x3275608
