// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f7060 std::vector<Value13f7060, GrowthAllocator<Value13f7060>>::_Emplace_reallocate<>
// CI hash: 0x13f7060 ??$_Emplace_reallocate@$$V@?$vector@W4Value13f7060@@V?$GrowthAllocator@W4Value13f7060@@@@@std@@QEAAPEAW4Value13f7060@@QEAW42@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Value13f7060.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Value13f7060* std::vector<Value13f7060, GrowthAllocator<Value13f7060>>::_Emplace_reallocate<>(Value13f7060* const);
