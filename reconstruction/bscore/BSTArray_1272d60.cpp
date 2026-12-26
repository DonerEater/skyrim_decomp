// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; Fallout 4 PDB names through the included header).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1272d60 BSTArray<Element1272d60,BSTArrayHeapAllocator>::Remove
// CI hash: 0x1272d60 ?Remove@?$BSTArray@UElement1272d60@@VBSTArrayHeapAllocator@@@@QEAA?AV?$BSTArrayIterator@UElement1272d60@@@@V2@@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission), which the function calls; the body stands in BSTArray_ce0a20.h
#include "BSTArray_1272d60.h"

// The removal from a heap array.
template BSTArrayIterator<Element1272d60> BSTArray<Element1272d60, BSTArrayHeapAllocator>::Remove(BSTArrayIterator<Element1272d60>);
