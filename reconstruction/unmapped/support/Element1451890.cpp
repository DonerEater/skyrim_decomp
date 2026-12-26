// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1451890 std::vector<Element1451890, GrowthAllocator<Element1451890>>::_Emplace_reallocate<Element1451890>
// CI hash: 0x1451890 ??$_Emplace_reallocate@UElement1451890@@@?$vector@UElement1451890@@V?$GrowthAllocator@UElement1451890@@@@@std@@QEAAPEAUElement1451890@@QEAU2@$$QEAU2@@Z
// 0x1451fd0 std::_Uninitialized_move
// CI hash: 0x1451fd0 ??$_Uninitialized_move@PEAUElement1451890@@PEAU1@V?$GrowthAllocator@UElement1451890@@@@@std@@YAPEAUElement1451890@@QEAU1@0PEAU1@AEAV?$GrowthAllocator@UElement1451890@@@@@Z
// 0x1456f10 bnet::impl::FixedVector<Element1451890, 1, 1, 1, GrowthAllocator<Element1451890>>::emplace_back<>
// CI hash: 0x1456f10 ??$emplace_back@$$V@?$FixedVector@UElement1451890@@$00$00$00V?$GrowthAllocator@UElement1451890@@@@@impl@bnet@@QEAAAEAUElement1451890@@XZ
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#include "Element1451890.h"

// Adds a moved item to a full vector: gets a larger block, builds the item there and moves the others over.
template Element1451890* std::vector<Element1451890, GrowthAllocator<Element1451890>>::_Emplace_reallocate<Element1451890>(Element1451890* const, Element1451890&&);

// Moves a range of items to memory without items and returns its end there.
template Element1451890* std::_Uninitialized_move(Element1451890* const, Element1451890* const, Element1451890*, GrowthAllocator<Element1451890>&);

// Adds an item made without arguments and returns it.
template Element1451890& bnet::impl::FixedVector<Element1451890, 1, 1, 1, GrowthAllocator<Element1451890>>::emplace_back<>();
