// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1477010 std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Emplace_reallocate<const Element1477010&>
// CI hash: 0x1477010 ??$_Emplace_reallocate@AEBUElement1477010@@@?$vector@UElement1477010@@V?$GrowthAllocator@UElement1477010@@@@@std@@QEAAPEAUElement1477010@@QEAU2@AEBU2@@Z
// 0x1477770 bnet::impl::FixedVector<Element1477010, 2, 1, 1, GrowthAllocator<Element1477010>>::push_back
// CI hash: 0x1477770 ?push_back@?$FixedVector@UElement1477010@@$01$00$00V?$GrowthAllocator@UElement1477010@@@@@impl@bnet@@QEAAXAEBUElement1477010@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1477010.h"

// Adds a copy of an item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1477010* std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Emplace_reallocate<const Element1477010&>(Element1477010* const, const Element1477010&);

// Adds a copy of an item.
template void bnet::impl::FixedVector<Element1477010, 2, 1, 1, GrowthAllocator<Element1477010>>::push_back(const Element1477010&);
