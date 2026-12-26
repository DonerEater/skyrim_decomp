// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f6010 std::vector<Element13f6010, GrowthAllocator<Element13f6010>>::_Emplace_reallocate<>
// CI hash: 0x13f6010 ??$_Emplace_reallocate@$$V@?$vector@UElement13f6010@@V?$GrowthAllocator@UElement13f6010@@@@@std@@QEAAPEAUElement13f6010@@QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f6010.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f6010* std::vector<Element13f6010, GrowthAllocator<Element13f6010>>::_Emplace_reallocate<>(Element13f6010* const);
