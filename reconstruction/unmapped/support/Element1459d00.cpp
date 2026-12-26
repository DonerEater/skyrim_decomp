// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1459d00 bnet::impl::FixedVector<Element1459d00, 128, 1, 1, GrowthAllocator<Element1459d00>>::push_back
// CI hash: 0x1459d00 ?push_back@?$FixedVector@UElement1459d00@@$0IA@$00$00V?$GrowthAllocator@UElement1459d00@@@@@impl@bnet@@QEAAX$$QEAUElement1459d00@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1459d00.h"

// Adds a moved item.
template void bnet::impl::FixedVector<Element1459d00, 128, 1, 1, GrowthAllocator<Element1459d00>>::push_back(Element1459d00&&);
