// Source exposure: mixed (the included merged header; CommonLibSSE-NG names; 2013 symbol map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, its Add and the smart pointer are those of the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; twin of 0x4df1f0 (unmapped/support/BSTArray_4df1f0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9b1290 BSTArray<BSTSmartPointer<AnimationCallback9b1290>, BSTArrayHeapAllocator>::Add
// CI hash: 0x9b1290 ?Add@?$BSTArray@V?$BSTSmartPointer@UAnimationCallback9b1290@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@QEAAIAEBV?$BSTSmartPointer@UAnimationCallback9b1290@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
// Adapted bodies: none; the header text is only instantiated here
#include "BSTArray_9b1290.h"

// Appends a copy of a smart pointer, which takes a reference to its object, and returns the new index, or -1 when the array cannot grow.
template std::uint32_t BSTArray<BSTSmartPointer<AnimationCallback9b1290>, BSTArrayHeapAllocator>::Add(const BSTSmartPointer<AnimationCallback9b1290>& item);
