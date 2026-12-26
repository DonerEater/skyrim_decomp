// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1264070 std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Assign_range<const Element1477010*>
// CI hash: 0x1264070 ??$_Assign_range@PEBUElement1477010@@@?$vector@UElement1477010@@V?$GrowthAllocator@UElement1477010@@@@@std@@AEAAXPEBUElement1477010@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1477010_1264070.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Assign_range<const Element1477010*>(const Element1477010*, const Element1477010*, std::forward_iterator_tag);
