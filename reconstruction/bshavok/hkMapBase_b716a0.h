// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e and similar bodies in momusdigital/f4_decomp@ac7151ed that were not opened while drafting, CrashLogger PDB names, a name in the 2013 symbol map and CommonLibSSE-NG declarations, all through the included header; the pinned image listing; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: the map of the included header, for one kind of key.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PairFilterMap: GUESS(low)
#pragma once

#include "hkMapBase_b71400.h"

// Counts the uses of each pair of objects. The other functions of this map are in hkMapBase_b71400.cpp: a file that
// has insert as well would have it expanded in resizeTable, which the image does not.
using PairFilterMap = hkMapBase<PairFilterKey, std::uint64_t, PairFilterKeyOperations>;
