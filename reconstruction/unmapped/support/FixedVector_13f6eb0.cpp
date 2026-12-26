// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f6eb0 std::vector<Object13f6eb0*, GrowthAllocator<Object13f6eb0*>>::_Emplace_reallocate<>
// CI hash: 0x13f6eb0 ??$_Emplace_reallocate@$$V@?$vector@PEAUObject13f6eb0@@V?$GrowthAllocator@PEAUObject13f6eb0@@@@@std@@QEAAPEAPEAUObject13f6eb0@@QEAPEAU2@@Z
// 0x1405be0 bnet::impl::FixedVector<Object13f6eb0*, 9, 1, 1, GrowthAllocator<Object13f6eb0*>>::emplace_back<>
// CI hash: 0x1405be0 ??$emplace_back@$$V@?$FixedVector@PEAUObject13f6eb0@@$08$00$00V?$GrowthAllocator@PEAUObject13f6eb0@@@@@impl@bnet@@QEAAAEAPEAUObject13f6eb0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "FixedVector_13f6eb0.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Object13f6eb0** std::vector<Object13f6eb0*, GrowthAllocator<Object13f6eb0*>>::_Emplace_reallocate<>(Object13f6eb0** const);

// Adds an item made without arguments and returns it.
template Object13f6eb0*& bnet::impl::FixedVector<Object13f6eb0*, 9, 1, 1, GrowthAllocator<Object13f6eb0*>>::emplace_back<>();
