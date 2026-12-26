// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x139c330 bnet::impl::FixedVector<Element139c330, 2, 1, 1, GrowthAllocator<Element139c330>>::push_back
// CI hash: 0x139c330 ?push_back@?$FixedVector@UElement139c330@@$01$00$00V?$GrowthAllocator@UElement139c330@@@@@impl@bnet@@QEAAX$$QEAUElement139c330@@@Z
// 0x139c5a0 bnet::impl::FixedVector<Element139c330, 8, 1, 1, GrowthAllocator<Element139c330>>::push_back
// CI hash: 0x139c5a0 ?push_back@?$FixedVector@UElement139c330@@$07$00$00V?$GrowthAllocator@UElement139c330@@@@@impl@bnet@@QEAAX$$QEAUElement139c330@@@Z
// Adapted bodies: the steps of push_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the move and the destruction of bnet::UniquePtr in unmapped/support/UniquePtr.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element139c330.h"

// Adds a moved item.
template void bnet::impl::FixedVector<Element139c330, 2, 1, 1, GrowthAllocator<Element139c330>>::push_back(Element139c330&&);

// Adds a moved item.
template void bnet::impl::FixedVector<Element139c330, 8, 1, 1, GrowthAllocator<Element139c330>>::push_back(Element139c330&&);
