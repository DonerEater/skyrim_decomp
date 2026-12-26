// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f5420 std::vector<Element13f5420, GrowthAllocator<Element13f5420>>::_Emplace_reallocate<>
// CI hash: 0x13f5420 ??$_Emplace_reallocate@$$V@?$vector@UElement13f5420@@V?$GrowthAllocator@UElement13f5420@@@@@std@@QEAAPEAUElement13f5420@@QEAU2@@Z
// 0x13f8620 std::_Uninitialized_move
// CI hash: 0x13f8620 ??$_Uninitialized_move@PEAUElement13f5420@@PEAU1@V?$GrowthAllocator@UElement13f5420@@@@@std@@YAPEAUElement13f5420@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement13f5420@@@@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f5420.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f5420* std::vector<Element13f5420, GrowthAllocator<Element13f5420>>::_Emplace_reallocate<>(Element13f5420* const);

// Moves a range of items to memory without items and returns its end there.
template Element13f5420* std::_Uninitialized_move(Element13f5420* const, Element13f5420* const, Element13f5420*, GrowthAllocator<Element13f5420>&);
