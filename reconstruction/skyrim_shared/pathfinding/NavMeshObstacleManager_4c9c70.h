// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:395
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (Find, AddUnique, RemoveFast)
// OnDoorRemove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_reference: GUESS(low); IsSliding, kObstacleMemContext and the lock as in the merged units that have them
// AutoMemContext, BSWriteLockGuard, FormType: declared in the included headers
// object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../refs/TESObjectREFR_785fe0.h"
#include "../world/NavMeshObstacleManager_4c9920.h"
