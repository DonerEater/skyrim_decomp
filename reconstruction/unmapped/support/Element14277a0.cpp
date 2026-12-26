// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14277a0 std::vector<Element14277a0, GrowthAllocator<Element14277a0>>::_Emplace_reallocate<Element14277a0>
// CI hash: 0x14277a0 ??$_Emplace_reallocate@UElement14277a0@@@?$vector@UElement14277a0@@V?$GrowthAllocator@UElement14277a0@@@@@std@@QEAAPEAUElement14277a0@@QEAU2@$$QEAU2@@Z
// 0x142bd20 bnet::impl::FixedVector<Element14277a0, 8, 1, 1, GrowthAllocator<Element14277a0>>::push_back
// CI hash: 0x142bd20 ?push_back@?$FixedVector@UElement14277a0@@$07$00$00V?$GrowthAllocator@UElement14277a0@@@@@impl@bnet@@QEAAX$$QEAUElement14277a0@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element14277a0.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element14277a0* std::vector<Element14277a0, GrowthAllocator<Element14277a0>>::_Emplace_reallocate<Element14277a0>(Element14277a0* const, Element14277a0&&);

// Adds a moved item.
template void bnet::impl::FixedVector<Element14277a0, 8, 1, 1, GrowthAllocator<Element14277a0>>::push_back(Element14277a0&&);
