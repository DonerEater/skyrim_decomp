// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13cbe70 std::vector<Element13cbe70, GrowthAllocator<Element13cbe70>>::_Emplace_reallocate<Element13cbe70>
// CI hash: 0x13cbe70 ??$_Emplace_reallocate@UElement13cbe70@@@?$vector@UElement13cbe70@@V?$GrowthAllocator@UElement13cbe70@@@@@std@@QEAAPEAUElement13cbe70@@QEAU2@$$QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13cbe70.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13cbe70* std::vector<Element13cbe70, GrowthAllocator<Element13cbe70>>::_Emplace_reallocate<Element13cbe70>(Element13cbe70* const, Element13cbe70&&);
