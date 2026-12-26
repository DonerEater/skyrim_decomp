// Source exposure: mixed (this project's unit for 0x1287f40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12781d0 std::vector<Item12781d0, HookedVectorAllocator>::_Emplace_reallocate
// CI hash: 0x12781d0 ??$_Emplace_reallocate@UItem12781d0@@@?$vector@UItem12781d0@@V?$HookedVectorAllocator@UItem12781d0@@@@@std@@QEAAPEAUItem12781d0@@QEAU2@$$QEAU2@@Z
#include "Item12781d0.h"

// guess: adds a moved item to a full vector; a larger block takes the place of the old one.
template Item12781d0* HookedVector<Item12781d0>::_Emplace_reallocate<Item12781d0>(Item12781d0* const, Item12781d0&&);
