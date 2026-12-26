// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x137be50 std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Emplace_reallocate<Element137be50>
// CI hash: 0x137be50 ??$_Emplace_reallocate@UElement137be50@@@?$vector@UElement137be50@@V?$GrowthAllocator@UElement137be50@@@@@std@@QEAAPEAUElement137be50@@QEAU2@$$QEAU2@@Z
// 0x140f700 std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Emplace_reallocate<>
// CI hash: 0x140f700 ??$_Emplace_reallocate@$$V@?$vector@UElement137be50@@V?$GrowthAllocator@UElement137be50@@@@@std@@QEAAPEAUElement137be50@@QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element137be50.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element137be50* std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Emplace_reallocate<Element137be50>(Element137be50* const, Element137be50&&);

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element137be50* std::vector<Element137be50, GrowthAllocator<Element137be50>>::_Emplace_reallocate<>(Element137be50* const);
