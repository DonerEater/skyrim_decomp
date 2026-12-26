// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1405950 bnet::impl::FixedVector<Element13f6cf0, 12, 1, 1, GrowthAllocator<Element13f6cf0>>::emplace_back<>
// CI hash: 0x1405950 ??$emplace_back@$$V@?$FixedVector@UElement13f6cf0@@$0M@$00$00V?$GrowthAllocator@UElement13f6cf0@@@@@impl@bnet@@QEAAAEAUElement13f6cf0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f6cf0_1405950.h"

// Adds an item made without arguments and returns it.
template Element13f6cf0& bnet::impl::FixedVector<Element13f6cf0, 12, 1, 1, GrowthAllocator<Element13f6cf0>>::emplace_back<>();
