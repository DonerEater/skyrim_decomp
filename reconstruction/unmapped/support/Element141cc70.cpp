// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x141cc70 std::vector<Element141cc70, GrowthAllocator<Element141cc70>>::_Emplace_reallocate<const Element141cc70&>
// CI hash: 0x141cc70 ??$_Emplace_reallocate@AEBUElement141cc70@@@?$vector@UElement141cc70@@V?$GrowthAllocator@UElement141cc70@@@@@std@@QEAAPEAUElement141cc70@@QEAU2@AEBU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element141cc70.h"

// Adds a copy of an item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element141cc70* std::vector<Element141cc70, GrowthAllocator<Element141cc70>>::_Emplace_reallocate<const Element141cc70&>(Element141cc70* const, const Element141cc70&);
