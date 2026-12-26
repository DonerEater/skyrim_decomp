// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1268d20 std::_Uninitialized_move
// CI hash: 0x1268d20 ??$_Uninitialized_move@PEAVElement13f49d0@@PEAV1@V?$GrowthAllocator@VElement13f49d0@@@@@std@@YAPEAVElement13f49d0@@QEAV1@0PEAV1@AEAV?$GrowthAllocator@VElement13f49d0@@@@@Z
// 0x12657a0 std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Emplace_reallocate<Element13f49d0>
// CI hash: 0x12657a0 ??$_Emplace_reallocate@VElement13f49d0@@@?$vector@VElement13f49d0@@V?$GrowthAllocator@VElement13f49d0@@@@@std@@QEAAPEAVElement13f49d0@@QEAV2@$$QEAV2@@Z
// 0x13f49d0 std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Emplace_reallocate<>
// CI hash: 0x13f49d0 ??$_Emplace_reallocate@$$V@?$vector@VElement13f49d0@@V?$GrowthAllocator@VElement13f49d0@@@@@std@@QEAAPEAVElement13f49d0@@QEAV2@@Z
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element13f49d0.h"

// Moves a range of items to memory without items and returns its end there.
template Element13f49d0* std::_Uninitialized_move(Element13f49d0* const, Element13f49d0* const, Element13f49d0*, GrowthAllocator<Element13f49d0>&);

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f49d0* std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Emplace_reallocate<Element13f49d0>(Element13f49d0* const, Element13f49d0&&);

// Adds an item made without arguments to a full vector: gets a larger block, builds the item there and moves the others over.
template Element13f49d0* std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Emplace_reallocate<>(Element13f49d0* const);
