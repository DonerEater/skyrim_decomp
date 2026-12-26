// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c1dc0 std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Assign_range<const Element13f49d0*>
// CI hash: 0x12c1dc0 ??$_Assign_range@PEBVElement13f49d0@@@?$vector@VElement13f49d0@@V?$GrowthAllocator@VElement13f49d0@@@@@std@@AEAAXPEBVElement13f49d0@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f49d0_12c1dc0.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Assign_range<const Element13f49d0*>(const Element13f49d0*, const Element13f49d0*, std::forward_iterator_tag);
