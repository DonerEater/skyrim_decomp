// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12807c0 std::vector<std::uint64_t, GrowthAllocator<std::uint64_t>>::_Assign_range<const std::uint64_t*>
// CI hash: 0x12807c0 ??$_Assign_range@PEB_K@?$vector@_KV?$GrowthAllocator@_K@@@std@@AEAAXPEB_K0Uforward_iterator_tag@1@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "GrowthAllocator_12807c0.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<std::uint64_t, GrowthAllocator<std::uint64_t>>::_Assign_range<const std::uint64_t*>(const std::uint64_t*, const std::uint64_t*, std::forward_iterator_tag);
