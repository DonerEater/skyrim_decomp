// Source exposure: mixed (the included merged header; CommonLibSSE-NG names; 2013 symbol map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its Add and the smart pointer are those of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4df1f0 BSTArray<BSTSmartPointer<BSNavmesh>, BSTArrayHeapAllocator>::Add
// CI hash: 0x4df1f0 ?Add@?$BSTArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@QEAAIAEBV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none; the header text is only instantiated here
#include "BSTArray_4df1f0.h"

// Appends a copy of a smart pointer, which takes a reference to its object, and returns the new index, or -1 when the array cannot grow.
template std::uint32_t BSTArray<BSTSmartPointer<BSNavmesh>, BSTArrayHeapAllocator>::Add(const BSTSmartPointer<BSNavmesh>& item);
