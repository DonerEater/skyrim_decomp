// Source exposure: mixed (the pinned image listing; the public New Vegas and Fallout 3 sibling decompilations, through the included header).
// Code origin: reconstruction from the pinned image listing; QuickSortRange is treated as adapted, see SortItemc03a10.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10dd060 QuickSortRange
// CI hash: 0x10dd060 ??$QuickSortRange@UHandlePair10dd060@@@@YAXPEAUHandlePair10dd060@@HHP6A_NAEBU0@1@Z@Z
// Adapted bodies: QuickSortRange, treated as adapted from the siblings cited in SortItemc03a10.h
#include "HandlePair10dd060.h"

#include "SortItemc03a10.h"

template void QuickSortRange<HandlePair10dd060>(
    HandlePair10dd060* a_items, int a_first, int a_last,
    bool (*a_isBefore)(const HandlePair10dd060&, const HandlePair10dd060&));
