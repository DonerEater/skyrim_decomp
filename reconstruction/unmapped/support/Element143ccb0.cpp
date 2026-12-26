// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x143ccb0 std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Emplace_reallocate<>
// CI hash: 0x143ccb0 ??$_Emplace_reallocate@$$V@?$vector@UElement143ccb0@@V?$GrowthAllocator@UElement143ccb0@@@@@std@@QEAAPEAUElement143ccb0@@QEAU2@@Z
// 0x143ea50 bnet::impl::FixedVector<Element143ccb0, 1, 1, 1, GrowthAllocator<Element143ccb0>>::emplace_back<>
// CI hash: 0x143ea50 ??$emplace_back@$$V@?$FixedVector@UElement143ccb0@@$00$00$00V?$GrowthAllocator@UElement143ccb0@@@@@impl@bnet@@QEAAAEAUElement143ccb0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element143ccb0.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element143ccb0* std::vector<Element143ccb0, GrowthAllocator<Element143ccb0>>::_Emplace_reallocate<>(Element143ccb0* const);

// Adds an item made without arguments and returns it.
template Element143ccb0& bnet::impl::FixedVector<Element143ccb0, 1, 1, 1, GrowthAllocator<Element143ccb0>>::emplace_back<>();
