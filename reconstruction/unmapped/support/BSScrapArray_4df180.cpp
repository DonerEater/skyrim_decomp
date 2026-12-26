// Source exposure: mixed (the included merged headers; CommonLibSSE-NG names; 2013 symbol map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, but the array members follow, and the smart pointer is, that of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; same member function as 0x4df1f0 (unmapped/support/BSTArray_4df1f0), on the scrap heap
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4df180 BSScrapArray_4df180<BSTSmartPointer<BSNavmesh>>::Add
// CI hash: 0x4df180 ?Add@?$BSScrapArray_4df180@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@QEAAIAEBV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: BSScrapArray_4df180::Add, AddUninitialized and ConstructItems follow those of BSTArray in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
#include "BSScrapArray_4df180.h"

// Appends a copy of a smart pointer, which takes a reference to its object, and returns the new index, or -1 when the array cannot grow.
template std::uint32_t BSScrapArray_4df180<BSTSmartPointer<BSNavmesh>>::Add(const BSTSmartPointer<BSNavmesh>& item);
