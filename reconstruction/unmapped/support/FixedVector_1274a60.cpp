// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1274a60 bnet::impl::FixedVector<Object13f6eb0*, 9, 1, 1, GrowthAllocator<Object13f6eb0*>>::push_back
// CI hash: 0x1274a60 ?push_back@?$FixedVector@PEAUObject13f6eb0@@$08$00$00V?$GrowthAllocator@PEAUObject13f6eb0@@@@@impl@bnet@@QEAAX$$QEAPEAUObject13f6eb0@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "FixedVector_1274a60.h"

// Adds a moved item.
template void bnet::impl::FixedVector<Object13f6eb0*, 9, 1, 1, GrowthAllocator<Object13f6eb0*>>::push_back(Object13f6eb0*&&);
