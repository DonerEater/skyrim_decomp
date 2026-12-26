// Source exposure: mixed (sibling game-code body; the pinned image listing).
// Code origin: an explicit instantiation of the sibling body in the included header; names and prototypes as labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// CI hash: 0x12242a0 ?DestructItems@?$BSTArray@VBSFixedString@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// 0x12242a0 BSTArray<BSFixedString, BSScrapArrayAllocator>::DestructItems
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447
#include "BSTArray_12242a0.h"

// Releases a run of strings in a scratch array.
template void BSTArray<BSFixedString, BSScrapArrayAllocator>::DestructItems(unsigned int, unsigned int);
