// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x140f590 std::vector<Element140f590, GrowthAllocator<Element140f590>>::_Emplace_reallocate<>
// CI hash: 0x140f590 ??$_Emplace_reallocate@$$V@?$vector@UElement140f590@@V?$GrowthAllocator@UElement140f590@@@@@std@@QEAAPEAUElement140f590@@QEAU2@@Z
// 0x140fc90 std::vector<Element140f590, GrowthAllocator<Element140f590>>::_Emplace_reallocate<Element140f590>
// CI hash: 0x140fc90 ??$_Emplace_reallocate@UElement140f590@@@?$vector@UElement140f590@@V?$GrowthAllocator@UElement140f590@@@@@std@@QEAAPEAUElement140f590@@QEAU2@$$QEAU2@@Z
// 0x1412350 bnet::impl::FixedVector<Element140f590, 1, 1, 1, GrowthAllocator<Element140f590>>::emplace_back<>
// CI hash: 0x1412350 ??$emplace_back@$$V@?$FixedVector@UElement140f590@@$00$00$00V?$GrowthAllocator@UElement140f590@@@@@impl@bnet@@QEAAAEAUElement140f590@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element140f590.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element140f590* std::vector<Element140f590, GrowthAllocator<Element140f590>>::_Emplace_reallocate<>(Element140f590* const);

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element140f590* std::vector<Element140f590, GrowthAllocator<Element140f590>>::_Emplace_reallocate<Element140f590>(Element140f590* const, Element140f590&&);

// Adds an item made without arguments and returns it.
template Element140f590& bnet::impl::FixedVector<Element140f590, 1, 1, 1, GrowthAllocator<Element140f590>>::emplace_back<>();
