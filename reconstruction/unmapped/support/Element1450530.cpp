// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1450530 std::vector<Element1450530, GrowthAllocator<Element1450530>>::_Emplace_reallocate<>
// CI hash: 0x1450530 ??$_Emplace_reallocate@$$V@?$vector@UElement1450530@@V?$GrowthAllocator@UElement1450530@@@@@std@@QEAAPEAUElement1450530@@QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1450530.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1450530* std::vector<Element1450530, GrowthAllocator<Element1450530>>::_Emplace_reallocate<>(Element1450530* const);
