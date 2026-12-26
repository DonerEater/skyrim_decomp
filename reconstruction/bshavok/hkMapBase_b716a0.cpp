// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e and similar bodies in momusdigital/f4_decomp@ac7151ed that were not opened while drafting, CrashLogger PDB names, a name in the 2013 symbol map and CommonLibSSE-NG declarations, all through the included header; the pinned image listing; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: the map of the included header, for one kind of key.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb716a0 hkMapBase::resizeTable
// CI hash: 0xb716a0 ?resizeTable@?$hkMapBase@UPairFilterKey@@_KUPairFilterKeyOperations@@@@QEAAXAEAVhkMemoryAllocator@@H@Z
// Adapted bodies: resizeTable of the included template, from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804 (CC0-1.0).
#include "hkMapBase_b716a0.h"

// noinline: the image calls it at 0xb71400 from the loop of resizeTable; compared in hkMapBase_b71400.cpp.
template <> int PairFilterMap::insert(hkMemoryAllocator&, PairFilterKey, std::uint64_t);

// Gives the map of pairs a new table.
template void PairFilterMap::resizeTable(hkMemoryAllocator&, int);
