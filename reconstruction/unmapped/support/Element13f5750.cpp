// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f5750 std::vector<Element13f5750, GrowthAllocator<Element13f5750>>::_Emplace_reallocate<>
// CI hash: 0x13f5750 ??$_Emplace_reallocate@$$V@?$vector@UElement13f5750@@V?$GrowthAllocator@UElement13f5750@@@@@std@@QEAAPEAUElement13f5750@@QEAU2@@Z
// 0x13f8850 std::_Uninitialized_move
// CI hash: 0x13f8850 ??$_Uninitialized_move@PEAUElement13f5750@@PEAU1@V?$GrowthAllocator@UElement13f5750@@@@@std@@YAPEAUElement13f5750@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement13f5750@@@@@Z
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f5750.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f5750* std::vector<Element13f5750, GrowthAllocator<Element13f5750>>::_Emplace_reallocate<>(Element13f5750* const);

// Moves a range of items to memory without items and returns its end there.
template Element13f5750* std::_Uninitialized_move(Element13f5750* const, Element13f5750* const, Element13f5750*, GrowthAllocator<Element13f5750>&);
