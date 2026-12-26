// Source exposure: mixed (sibling source through the included header; the pinned image listing).
// Code origin: original, from the pinned image listing; the allocator is the one of the merged StdAllocator14039b0.h and the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1420ac0 std::vector<PathPartPair1420ac0, StdAllocator14039b0<PathPartPair1420ac0>>::_Reallocate_exactly
// CI hash: 0x1420ac0 ?_Reallocate_exactly@?$vector@UPathPartPair1420ac0@@U?$StdAllocator14039b0@UPathPartPair1420ac0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none.
#include "StdAllocator14039b0_1420ac0.h"

// Moves the pairs to a block of the given capacity; the vector calls this when it reserves room.
template void std::vector<PathPartPair1420ac0, StdAllocator14039b0<PathPartPair1420ac0>>::_Reallocate_exactly(std::size_t);
