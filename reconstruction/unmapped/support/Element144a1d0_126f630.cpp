// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126f630 std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::operator=
// CI hash: 0x126f630 ??4?$vector@UElement144a1d0@@V?$GrowthAllocator@UElement144a1d0@@@@@std@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element144a1d0_126f630.h"

// Replaces the contents with copies of the items of the other vector: gets a new block when the old one is too small.
template std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>& std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::operator=(const std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>&);
