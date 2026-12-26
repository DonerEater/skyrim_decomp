// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the two cited sibling bodies of that name were read; it has the same steps and takes its name from them
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f4.cpp:28
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1814
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30edc0 TESWorldSpace::ClearCellMap
// Adapted bodies: none in this file; the clearing of the table is in bscore/BSTHashMap_3dad50.h
#include "TESWorldSpace_30edc0.h"

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock_ef20.h"

namespace
{
// guess: the allocation context this kind of work runs in.
constexpr std::uint32_t kMemoryContext = 0x6B;
}

// Deletes every cell of the map and frees the map's storage; a world space marked temporary keeps its map.
void TESWorldSpace::ClearCellMap()
{
    AutoMemContext context(kMemoryContext);
    if (!IsTemporary()) {
        BSWriteLockGuard guard(g_lock31df4d0);
        HashMapDeleter<CellID, TESObjectCELL*> deleter;
        cellMap.KillTable(deleter, true);
    }
}
