// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x146f030 std::vector<Element146f030, GrowthAllocator<Element146f030>>::_Assign_range<const Element146f030*>
// CI hash: 0x146f030 ??$_Assign_range@PEBUElement146f030@@@?$vector@UElement146f030@@V?$GrowthAllocator@UElement146f030@@@@@std@@AEAAXPEBUElement146f030@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element146f030.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element146f030, GrowthAllocator<Element146f030>>::_Assign_range<const Element146f030*>(const Element146f030*, const Element146f030*, std::forward_iterator_tag);
