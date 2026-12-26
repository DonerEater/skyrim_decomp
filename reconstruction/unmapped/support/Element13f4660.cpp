// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f4660 std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Emplace_reallocate<>
// CI hash: 0x13f4660 ??$_Emplace_reallocate@$$V@?$vector@UElement13f4660@@V?$GrowthAllocator@UElement13f4660@@@@@std@@QEAAPEAUElement13f4660@@QEAU2@@Z
// 0x13f7390 std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Emplace_reallocate<Element13f4660>
// CI hash: 0x13f7390 ??$_Emplace_reallocate@UElement13f4660@@@?$vector@UElement13f4660@@V?$GrowthAllocator@UElement13f4660@@@@@std@@QEAAPEAUElement13f4660@@QEAU2@$$QEAU2@@Z
// 0x1404890 bnet::impl::FixedVector<Element13f4660, 4, 1, 1, GrowthAllocator<Element13f4660>>::emplace_back<>
// CI hash: 0x1404890 ??$emplace_back@$$V@?$FixedVector@UElement13f4660@@$03$00$00V?$GrowthAllocator@UElement13f4660@@@@@impl@bnet@@QEAAAEAUElement13f4660@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f4660.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f4660* std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Emplace_reallocate<>(Element13f4660* const);

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f4660* std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Emplace_reallocate<Element13f4660>(Element13f4660* const, Element13f4660&&);

// Adds an item made without arguments and returns it.
template Element13f4660& bnet::impl::FixedVector<Element13f4660, 4, 1, 1, GrowthAllocator<Element13f4660>>::emplace_back<>();
