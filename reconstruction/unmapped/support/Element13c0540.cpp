// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13c0540 std::vector<Element13c0540, GrowthAllocator<Element13c0540>>::_Emplace_reallocate<Element13c0540>
// CI hash: 0x13c0540 ??$_Emplace_reallocate@UElement13c0540@@@?$vector@UElement13c0540@@V?$GrowthAllocator@UElement13c0540@@@@@std@@QEAAPEAUElement13c0540@@QEAU2@$$QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13c0540.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13c0540* std::vector<Element13c0540, GrowthAllocator<Element13c0540>>::_Emplace_reallocate<Element13c0540>(Element13c0540* const, Element13c0540&&);
