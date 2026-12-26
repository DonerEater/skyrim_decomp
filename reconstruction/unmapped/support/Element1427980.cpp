// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1427980 std::vector<Element1427980, GrowthAllocator<Element1427980>>::_Emplace_reallocate<Element1427980>
// CI hash: 0x1427980 ??$_Emplace_reallocate@UElement1427980@@@?$vector@UElement1427980@@V?$GrowthAllocator@UElement1427980@@@@@std@@QEAAPEAUElement1427980@@QEAU2@$$QEAU2@@Z
// 0x142bf50 bnet::impl::FixedVector<Element1427980, 8, 1, 1, GrowthAllocator<Element1427980>>::push_back
// CI hash: 0x142bf50 ?push_back@?$FixedVector@UElement1427980@@$07$00$00V?$GrowthAllocator@UElement1427980@@@@@impl@bnet@@QEAAX$$QEAUElement1427980@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1427980.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1427980* std::vector<Element1427980, GrowthAllocator<Element1427980>>::_Emplace_reallocate<Element1427980>(Element1427980* const, Element1427980&&);

// Adds a moved item.
template void bnet::impl::FixedVector<Element1427980, 8, 1, 1, GrowthAllocator<Element1427980>>::push_back(Element1427980&&);
