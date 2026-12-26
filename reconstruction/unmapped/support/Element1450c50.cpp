// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1450c50 std::vector<Element1450c50, GrowthAllocator<Element1450c50>>::_Emplace_reallocate<>
// CI hash: 0x1450c50 ??$_Emplace_reallocate@$$V@?$vector@UElement1450c50@@V?$GrowthAllocator@UElement1450c50@@@@@std@@QEAAPEAUElement1450c50@@QEAU2@@Z
// 0x1451ef0 std::_Uninitialized_move
// CI hash: 0x1451ef0 ??$_Uninitialized_move@PEAUElement1450c50@@PEAU1@V?$GrowthAllocator@UElement1450c50@@@@@std@@YAPEAUElement1450c50@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement1450c50@@@@@Z
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1450c50.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1450c50* std::vector<Element1450c50, GrowthAllocator<Element1450c50>>::_Emplace_reallocate<>(Element1450c50* const);

// Moves a range of items to memory without items and returns its end there.
template Element1450c50* std::_Uninitialized_move(Element1450c50* const, Element1450c50* const, Element1450c50*, GrowthAllocator<Element1450c50>&);
