// Source exposure: mixed (the pinned image listing; the merged header RecordArray144abd0_144abd0.h, which states its own sources).
// Code origin: the vector is the compiler's standard header template; the record follows Record144abd0 of the merged RecordArray144abd0_144abd0.h; the allocator follows HookAllocator1273970 in unmapped/support/Item1273970.h of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144a3c0 std::vector<Record144a3c0, HookAllocator144a3c0<Record144a3c0>>::_Emplace_reallocate
// CI hash: 0x144a3c0 ??$_Emplace_reallocate@$$V@?$vector@URecord144a3c0@@V?$HookAllocator144a3c0@URecord144a3c0@@@@@std@@QEAAPEAURecord144a3c0@@QEAU2@@Z
// Adapted bodies: the compared body comes from the standard header; the allocator is credited in the header
// std::vector, std::vector::_Emplace_reallocate, std::vector::_Change_array: the standard library's own names; the others are labelled in the header
#include "Record144a3c0.h"

// The program holds this library step as a function of its own, which is not compared here. The merged unit of 0x144c3d0 calls it
// HookedVector<DataA144c4a0>::Change; the vector can only call it under the library's name.
extern template void HookedVector144a3c0::_Change_array(Record144a3c0* const, const std::size_t, const std::size_t);  // callee at 0x144c3d0

// Grows a full vector: gets a larger block, makes an empty record in it, moves the old records around it, hands the new block to
// the vector and returns the place of the new record.
template Record144a3c0* HookedVector144a3c0::_Emplace_reallocate<>(Record144a3c0* const);
