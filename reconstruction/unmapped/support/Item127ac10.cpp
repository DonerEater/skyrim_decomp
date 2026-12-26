// Source exposure: mixed (this project's unit for 0x1403c00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x127ac10 std::vector<Item127ac10, HookedVectorAllocator>::_Reallocate_exactly
// CI hash: 0x127ac10 ?_Reallocate_exactly@?$vector@UItem127ac10@@V?$HookedVectorAllocator@UItem127ac10@@@@@std@@AEAAX_K@Z
#include "Item127ac10.h"

// guess: moves the items into a new block with room for exactly the given number.
template void HookedVector<Item127ac10>::_Reallocate_exactly(const std::size_t);
