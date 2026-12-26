// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1344a70 std::vector<Element1344a70, GrowthAllocator<Element1344a70>>::_Emplace_reallocate<const Element1344a70&>
// CI hash: 0x1344a70 ??$_Emplace_reallocate@AEBUElement1344a70@@@?$vector@UElement1344a70@@V?$GrowthAllocator@UElement1344a70@@@@@std@@QEAAPEAUElement1344a70@@QEAU2@AEBU2@@Z
// 0x1344e00 std::vector<Element1344a70, GrowthAllocator<Element1344a70>>::_Emplace_reallocate<Element1344a70>
// CI hash: 0x1344e00 ??$_Emplace_reallocate@UElement1344a70@@@?$vector@UElement1344a70@@V?$GrowthAllocator@UElement1344a70@@@@@std@@QEAAPEAUElement1344a70@@QEAU2@$$QEAU2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1344a70.h"

// Adds a copy of an item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1344a70* std::vector<Element1344a70, GrowthAllocator<Element1344a70>>::_Emplace_reallocate<const Element1344a70&>(Element1344a70* const, const Element1344a70&);

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1344a70* std::vector<Element1344a70, GrowthAllocator<Element1344a70>>::_Emplace_reallocate<Element1344a70>(Element1344a70* const, Element1344a70&&);
