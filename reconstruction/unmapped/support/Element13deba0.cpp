// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13deba0 std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Emplace_reallocate<const Element13deba0&>
// CI hash: 0x13deba0 ??$_Emplace_reallocate@AEBUElement13deba0@@@?$vector@UElement13deba0@@V?$GrowthAllocator@UElement13deba0@@@@@std@@QEAAPEAUElement13deba0@@QEAU2@AEBU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13deba0.h"

// Adds a copy of an item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13deba0* std::vector<Element13deba0, GrowthAllocator<Element13deba0>>::_Emplace_reallocate<const Element13deba0&>(Element13deba0* const, const Element13deba0&);
