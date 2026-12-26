// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144a1d0 std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Emplace_reallocate<>
// CI hash: 0x144a1d0 ??$_Emplace_reallocate@$$V@?$vector@UElement144a1d0@@V?$GrowthAllocator@UElement144a1d0@@@@@std@@QEAAPEAUElement144a1d0@@QEAU2@@Z
// 0x144aa60 std::_Uninitialized_move
// CI hash: 0x144aa60 ??$_Uninitialized_move@PEAUElement144a1d0@@PEAU1@V?$GrowthAllocator@UElement144a1d0@@@@@std@@YAPEAUElement144a1d0@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement144a1d0@@@@@Z
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element144a1d0.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element144a1d0* std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Emplace_reallocate<>(Element144a1d0* const);

// Moves a range of items to memory without items and returns its end there.
template Element144a1d0* std::_Uninitialized_move(Element144a1d0* const, Element144a1d0* const, Element144a1d0*, GrowthAllocator<Element144a1d0>&);
