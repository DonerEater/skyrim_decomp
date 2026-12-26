// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x139eb00 std::vector<Element139eb00, GrowthAllocator<Element139eb00>>::_Emplace_reallocate<>
// CI hash: 0x139eb00 ??$_Emplace_reallocate@$$V@?$vector@UElement139eb00@@V?$GrowthAllocator@UElement139eb00@@@@@std@@QEAAPEAUElement139eb00@@QEAU2@@Z
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element139eb00.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element139eb00* std::vector<Element139eb00, GrowthAllocator<Element139eb00>>::_Emplace_reallocate<>(Element139eb00* const);
