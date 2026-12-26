// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1430750 bnet::impl::FixedVector<Element1404af0, 4, 1, 1, GrowthAllocator<Element1404af0>>::emplace_back<>
// CI hash: 0x1430750 ??$emplace_back@$$V@?$FixedVector@UElement1404af0@@$03$00$00V?$GrowthAllocator@UElement1404af0@@@@@impl@bnet@@QEAAAEAUElement1404af0@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1404af0_1430750.h"

// Adds an item made without arguments and returns it.
template Element1404af0& bnet::impl::FixedVector<Element1404af0, 4, 1, 1, GrowthAllocator<Element1404af0>>::emplace_back<>();
