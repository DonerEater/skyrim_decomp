// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f8870 std::vector<bnet::UniquePtr<Object12f8870>, GrowthAllocator<bnet::UniquePtr<Object12f8870>>>::_Emplace_reallocate<bnet::UniquePtr<Object12f8870>>
// CI hash: 0x12f8870 ??$_Emplace_reallocate@V?$UniquePtr@UObject12f8870@@@bnet@@@?$vector@V?$UniquePtr@UObject12f8870@@@bnet@@V?$GrowthAllocator@V?$UniquePtr@UObject12f8870@@@bnet@@@@@std@@QEAAPEAV?$UniquePtr@UObject12f8870@@@bnet@@QEAV23@$$QEAV23@@Z
// Adapted bodies: the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "UniquePtr_12f8870.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template bnet::UniquePtr<Object12f8870>* std::vector<bnet::UniquePtr<Object12f8870>, GrowthAllocator<bnet::UniquePtr<Object12f8870>>>::_Emplace_reallocate<bnet::UniquePtr<Object12f8870>>(bnet::UniquePtr<Object12f8870>* const, bnet::UniquePtr<Object12f8870>&&);
