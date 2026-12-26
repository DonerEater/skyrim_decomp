// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1450700 std::vector<Element1450700, GrowthAllocator<Element1450700>>::_Emplace_reallocate<>
// CI hash: 0x1450700 ??$_Emplace_reallocate@$$V@?$vector@UElement1450700@@V?$GrowthAllocator@UElement1450700@@@@@std@@QEAAPEAUElement1450700@@QEAU2@@Z
// 0x1456860 bnet::impl::FixedVector<Element1450700, 8, 1, 1, GrowthAllocator<Element1450700>>::emplace_back<>
// CI hash: 0x1456860 ??$emplace_back@$$V@?$FixedVector@UElement1450700@@$07$00$00V?$GrowthAllocator@UElement1450700@@@@@impl@bnet@@QEAAAEAUElement1450700@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1450700.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1450700* std::vector<Element1450700, GrowthAllocator<Element1450700>>::_Emplace_reallocate<>(Element1450700* const);

// Adds an item made without arguments and returns it.
template Element1450700& bnet::impl::FixedVector<Element1450700, 8, 1, 1, GrowthAllocator<Element1450700>>::emplace_back<>();
