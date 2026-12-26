// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12cd7b0 std::vector<Object12cd7b0*>::_Emplace_reallocate<Object12cd7b0* const&>
// CI hash: 0x12cd7b0 ??$_Emplace_reallocate@AEBQEAUObject12cd7b0@@@?$vector@PEAUObject12cd7b0@@V?$allocator@PEAUObject12cd7b0@@@std@@@std@@QEAAPEAPEAUObject12cd7b0@@QEAPEAU2@AEBQEAU2@@Z
// Adapted bodies: none.
#include "Owner12cd7b0.h"

// Adds a copy of an item to a full vector: gets a larger block, builds the item there and moves the others over.
template Object12cd7b0** std::vector<Object12cd7b0*>::_Emplace_reallocate<Object12cd7b0* const&>(Object12cd7b0** const, Object12cd7b0* const&);
