// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x138dee0 std::vector<std::uint16_t, GrowthAllocator<std::uint16_t>>::_Assign_range<const std::uint16_t*>
// CI hash: 0x138dee0 ??$_Assign_range@PEBG@?$vector@GV?$GrowthAllocator@G@@@std@@AEAAXPEBG0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "GrowthAllocator_138dee0.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<std::uint16_t, GrowthAllocator<std::uint16_t>>::_Assign_range<const std::uint16_t*>(const std::uint16_t*, const std::uint16_t*, std::forward_iterator_tag);
