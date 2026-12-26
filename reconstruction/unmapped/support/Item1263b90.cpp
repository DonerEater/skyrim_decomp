// Source exposure: mixed (this project's unit for 0x1263d20; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1263b90 std::vector<Item1263b90, HookedVectorAllocator>::_Assign_range
// CI hash: 0x1263b90 ??$_Assign_range@PEBVItem1263b90@@@?$vector@VItem1263b90@@V?$HookedVectorAllocator@VItem1263b90@@@@@std@@AEAAXPEBVItem1263b90@@0Uforward_iterator_tag@1@@Z
#include "Item1263b90.h"

// guess: takes copies of a range of items; there is a new block when the old one is too small.
template void HookedVector<Item1263b90>::_Assign_range<const Item1263b90*>(const Item1263b90*, const Item1263b90*, std::forward_iterator_tag);
