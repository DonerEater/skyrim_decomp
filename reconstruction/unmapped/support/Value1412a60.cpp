// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1412a60 bnet::impl::FixedVector<Value1412a60, 1, 1, 1, GrowthAllocator<Value1412a60>>::push_back
// CI hash: 0x1412a60 ?push_back@?$FixedVector@UValue1412a60@@$00$00$00V?$GrowthAllocator@UValue1412a60@@@@@impl@bnet@@QEAAXAEBUValue1412a60@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Value1412a60.h"

// Adds a copy of an item.
template void bnet::impl::FixedVector<Value1412a60, 1, 1, 1, GrowthAllocator<Value1412a60>>::push_back(const Value1412a60&);
