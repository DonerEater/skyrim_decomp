// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1263a10 std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Assign_range<const Element13f4660*>
// CI hash: 0x1263a10 ??$_Assign_range@PEBUElement13f4660@@@?$vector@UElement13f4660@@V?$GrowthAllocator@UElement13f4660@@@@@std@@AEAAXPEBUElement13f4660@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f4660_1263a10.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Assign_range<const Element13f4660*>(const Element13f4660*, const Element13f4660*, std::forward_iterator_tag);
