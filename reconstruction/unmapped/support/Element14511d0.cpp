// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14511d0 std::vector<Element14511d0, GrowthAllocator<Element14511d0>>::_Emplace_reallocate<>
// CI hash: 0x14511d0 ??$_Emplace_reallocate@$$V@?$vector@UElement14511d0@@V?$GrowthAllocator@UElement14511d0@@@@@std@@QEAAPEAUElement14511d0@@QEAU2@@Z
// 0x1457180 bnet::impl::FixedVector<Element14511d0, 1, 1, 1, GrowthAllocator<Element14511d0>>::emplace_back<>
// CI hash: 0x1457180 ??$emplace_back@$$V@?$FixedVector@UElement14511d0@@$00$00$00V?$GrowthAllocator@UElement14511d0@@@@@impl@bnet@@QEAAAEAUElement14511d0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element14511d0.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element14511d0* std::vector<Element14511d0, GrowthAllocator<Element14511d0>>::_Emplace_reallocate<>(Element14511d0* const);

// Adds an item made without arguments and returns it.
template Element14511d0& bnet::impl::FixedVector<Element14511d0, 1, 1, 1, GrowthAllocator<Element14511d0>>::emplace_back<>();
