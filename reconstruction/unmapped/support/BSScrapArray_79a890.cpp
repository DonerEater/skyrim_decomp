// Source exposure: mixed (the included merged headers; CommonLibSSE-NG names; 2013 symbol map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, but the array members follow, and the smart pointer is, that of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; twin of 0x4df180 (unmapped/support/BSScrapArray_4df180)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x79a890 BSScrapArray_4df180<BSTSmartPointer<MovementMessage>>::Add
// CI hash: 0x79a890 ?Add@?$BSScrapArray_4df180@V?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEAAIAEBV?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: BSScrapArray_4df180::Add, AddUninitialized and ConstructItems follow those of BSTArray in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
#include "BSScrapArray_79a890.h"

// Appends a copy of a smart pointer, which takes a reference to its object, and returns the new index, or -1 when the array cannot grow.
template std::uint32_t BSScrapArray_4df180<BSTSmartPointer<MovementMessage>>::Add(const BSTSmartPointer<MovementMessage>& item);
