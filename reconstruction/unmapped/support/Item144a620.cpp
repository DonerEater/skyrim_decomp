// Source exposure: mixed (this project's unit for 0x14516e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x144a620 std::vector<Item144a620, HookAllocator13f7550>::_Emplace_reallocate
// CI hash: 0x144a620 ??$_Emplace_reallocate@VItem144a620@@@?$vector@VItem144a620@@U?$HookAllocator13f7550@VItem144a620@@@@@std@@QEAAPEAVItem144a620@@PEAV2@$$QEAV2@@Z
#include "Item144a620.h"

// guess: adds an element when there is no room left.
template Item144a620* HookedVector144a620::_Emplace_reallocate<Item144a620>(Item144a620*, Item144a620&&);
