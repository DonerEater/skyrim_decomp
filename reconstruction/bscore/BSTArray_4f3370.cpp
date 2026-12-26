// Source exposure: mixed (the pinned image listing; community declarations, sibling names and sibling resemblances through BSTArray_ce0a20.h and BSUserContent_584ba0.h, labelled there).
// Code origin: original stand-in element types from the pinned image listing; the copy is the template's in BSTArray_ce0a20.h, adapted following this project's reconstruction of 0xa77660 (unmapped/support/FreeFunction_a77660.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: BSTArray_4f3370.h.
// Adapted bodies: BSTArray::CopyTo (bscore/BSTArray_ce0a20.h), instantiated here, following this project's reconstruction of 0xa77660 (unmapped/support/FreeFunction_a77660.cpp).
// 0x4f3370 BSTArray<Element_4f3370, BSTArrayHeapAllocator>::CopyTo
// 0x4f3240 BSTArray<Element_4f3370, BSScrapArrayAllocator>::CopyTo
// 0x11e7a20 BSTArray<Element_11e7a20, BSScrapArrayAllocator>::CopyTo
// 0x1574b70 BSTArray<Element_1574b70, BSScrapArrayAllocator>::CopyTo
// 0x12c1b50 BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>::CopyTo
// CI hash: 0x4f3370 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UElement_4f3370@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// CI hash: 0x4f3240 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UElement_4f3370@@VBSScrapArrayAllocator@@@@QEBA_NAEAV?$BSTArray@UElement_4f3370@@VBSTArrayHeapAllocator@@@@@Z
// CI hash: 0x11e7a20 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UElement_11e7a20@@VBSScrapArrayAllocator@@@@QEBA_NAEAV?$BSTArray@UElement_11e7a20@@VBSTArrayHeapAllocator@@@@@Z
// CI hash: 0x1574b70 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UElement_1574b70@@VBSScrapArrayAllocator@@@@QEBA_NAEAV?$BSTArray@UElement_1574b70@@VBSTArrayHeapAllocator@@@@@Z
// CI hash: 0x12c1b50 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
#include "BSTArray_4f3370.h"

// 0x4f3370
// Copies an array of locations into another.
template bool BSTArray<Element_4f3370, BSTArrayHeapAllocator>::CopyTo(BSTArray<Element_4f3370, BSTArrayHeapAllocator>&) const;

// 0x4f3240
// The same, from an array on the scratch heap.
template bool BSTArray<Element_4f3370, BSScrapArrayAllocator>::CopyTo(BSTArray<Element_4f3370, BSTArrayHeapAllocator>&) const;

// 0x11e7a20
// Copies an array of elements with three numbers on the scratch heap into one on the engine heap.
template bool BSTArray<Element_11e7a20, BSScrapArrayAllocator>::CopyTo(BSTArray<Element_11e7a20, BSTArrayHeapAllocator>&) const;

// 0x1574b70
// Copies an array of elements with three floats on the scratch heap into one on the engine heap.
template bool BSTArray<Element_1574b70, BSScrapArrayAllocator>::CopyTo(BSTArray<Element_1574b70, BSTArrayHeapAllocator>&) const;

// 0x12c1b50
// Copies an array of user content into another.
template bool BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>::CopyTo(BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&) const;
