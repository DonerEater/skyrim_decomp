// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1439cf0 std::vector<Object1439cf0*, GrowthAllocator<Object1439cf0*>>::_Emplace_reallocate<>
// CI hash: 0x1439cf0 ??$_Emplace_reallocate@$$V@?$vector@PEAUObject1439cf0@@V?$GrowthAllocator@PEAUObject1439cf0@@@@@std@@QEAAPEAPEAUObject1439cf0@@QEAPEAU2@@Z
// 0x143b560 bnet::impl::FixedVector<Object1439cf0*, 10, 1, 1, GrowthAllocator<Object1439cf0*>>::emplace_back<>
// CI hash: 0x143b560 ??$emplace_back@$$V@?$FixedVector@PEAUObject1439cf0@@$09$00$00V?$GrowthAllocator@PEAUObject1439cf0@@@@@impl@bnet@@QEAAAEAPEAUObject1439cf0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "FixedVector_1439cf0.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Object1439cf0** std::vector<Object1439cf0*, GrowthAllocator<Object1439cf0*>>::_Emplace_reallocate<>(Object1439cf0** const);

// Adds an item made without arguments and returns it.
template Object1439cf0*& bnet::impl::FixedVector<Object1439cf0*, 10, 1, 1, GrowthAllocator<Object1439cf0*>>::emplace_back<>();
