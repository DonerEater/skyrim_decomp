// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included headers; 2013 map symbol names; community headers; the pinned image listing and its run-time type information).
// Code origin: CopyTo, Begin, End, Reserve, AddItem and ConstructItems follow the merged unit for 0x125c000 (unmapped/support/FreeFunction_125c000); SetSize and ClearItems follow the merged unit for 0x4681d0 (unmapped/support/FreeFunction_4681d0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x29bd10 BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>::CopyTo<BSTArrayHeapAllocator>
// CI hash: 0x29bd10 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray_29bd10@UHandle29bd10@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// 0x764e00 BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>::CopyTo<BSScrapArrayAllocator>
// CI hash: 0x764e00 ??$CopyTo@VBSScrapArrayAllocator@@@?$BSTArray_29bd10@UHandle29bd10@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV?$BSTArray_29bd10@UHandle29bd10@@VBSScrapArrayAllocator@@@@@Z
// 0xebcb40 BSTArray_29bd10<std::uint64_t, BSTArrayHeapAllocator>::CopyTo<BSTArrayHeapAllocator>
// CI hash: 0xebcb40 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray_29bd10@_KVBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// Adapted bodies: BSTArray_29bd10::CopyTo, Begin, End, FirstItem, LastItem, Items, Reserve and ConstructItems from reconstruction/unmapped/support/FreeFunction_125c000.h (MIT); BSTArray_29bd10::AddItem from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through that header; BSTArray_29bd10::SetSize and ClearItems from reconstruction/unmapped/support/FreeFunction_4681d0 (CC0-1.0)
#include "BSTArray_29bd10.h"

// Copies an array of handles to another one of the same kind.
template bool BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>::CopyTo(BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>&) const;

// Copies an array of handles to a scratch array.
template bool BSTArray_29bd10<Handle29bd10, BSTArrayHeapAllocator>::CopyTo(BSTArray_29bd10<Handle29bd10, BSScrapArrayAllocator>&) const;

// Copies an array of 8-byte numbers. CrashLogger calls this address QueueCompletionMarker, which does not fit a copy of an array.
template bool BSTArray_29bd10<std::uint64_t, BSTArrayHeapAllocator>::CopyTo(BSTArray_29bd10<std::uint64_t, BSTArrayHeapAllocator>&) const;
