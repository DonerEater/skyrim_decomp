// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1457d80 std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Assign_range<const Element1459d00*>
// CI hash: 0x1457d80 ??$_Assign_range@PEBUElement1459d00@@@?$vector@UElement1459d00@@V?$GrowthAllocator@UElement1459d00@@@@@std@@AEAAXPEBUElement1459d00@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1459d00_1457d80.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element1459d00, GrowthAllocator<Element1459d00>>::_Assign_range<const Element1459d00*>(const Element1459d00*, const Element1459d00*, std::forward_iterator_tag);
