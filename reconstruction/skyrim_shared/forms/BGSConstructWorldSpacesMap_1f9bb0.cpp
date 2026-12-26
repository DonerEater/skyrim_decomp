// Source exposure: mixed (sibling decompilation code; community headers through BGSConstructWorldSpacesMap_1f9bb0.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1fc700 BSTScatterTableBase<std::uint32_t,BGSConstructCellSubBlocksMap*>::KillTable
// CI hash: 0x1fc700 ??$KillTable@UHashMapDeleter@@@?$BSTScatterTableBase@IPEAVBGSConstructCellSubBlocksMap@@@@QEAAXAEAUHashMapDeleter@@_N@Z
// 0x1f9bb0 BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_7_f4.cpp:299 BGSConstructCellBlocksMap (the names of the maps) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_7_f4.cpp:628 BGSConstructWorldSpacesMap (the names of the maps) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:599 BGSConstructCellSubBlocksMap (the names of the maps) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_0_o2_mbstarrayheap-bstarray.cpp:12 (the function that empties a table with a functor) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:668 (another instance of that function) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_d_o2.cpp:71 HashMapDeleter (CC0-1.0)
// Adapted bodies: BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap, BSTScatterTableBase::KillTable, HashMapDeleter::operator()
// The names come from the included header, labelled there.
#include "BGSConstructWorldSpacesMap_1f9bb0.h"

template void BSTScatterTableBase<std::uint32_t, BGSConstructCellSubBlocksMap*>::KillTable<HashMapDeleter>(HashMapDeleter&, bool);

BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap()
{
    HashMapDeleter functor;
    Clear(functor, true);
}
