// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f5260 std::vector<Element13f5260, GrowthAllocator<Element13f5260>>::_Emplace_reallocate<>
// CI hash: 0x13f5260 ??$_Emplace_reallocate@$$V@?$vector@UElement13f5260@@V?$GrowthAllocator@UElement13f5260@@@@@std@@QEAAPEAUElement13f5260@@QEAU2@@Z
// 0x13f8540 std::_Uninitialized_move
// CI hash: 0x13f8540 ??$_Uninitialized_move@PEAUElement13f5260@@PEAU1@V?$GrowthAllocator@UElement13f5260@@@@@std@@YAPEAUElement13f5260@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement13f5260@@@@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f5260.h"

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f5260* std::vector<Element13f5260, GrowthAllocator<Element13f5260>>::_Emplace_reallocate<>(Element13f5260* const);

// Moves a range of items to memory without items and returns its end there.
template Element13f5260* std::_Uninitialized_move(Element13f5260* const, Element13f5260* const, Element13f5260*, GrowthAllocator<Element13f5260>&);
