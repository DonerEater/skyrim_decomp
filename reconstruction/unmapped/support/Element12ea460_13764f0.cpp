// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13764f0 std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Assign_range<const Element12ea460*>
// CI hash: 0x13764f0 ??$_Assign_range@PEBUElement12ea460@@@?$vector@UElement12ea460@@V?$GrowthAllocator@UElement12ea460@@@@@std@@AEAAXPEBUElement12ea460@@0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element12ea460_13764f0.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Assign_range<const Element12ea460*>(const Element12ea460*, const Element12ea460*, std::forward_iterator_tag);
