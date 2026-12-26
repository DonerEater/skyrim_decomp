// Source exposure: mixed (sibling game-code body; the pinned image listing).
// Code origin: an explicit instantiation of the sibling body in the included header; names and prototypes as labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// CI hash: 0x14c9c00 ?DestructItems@?$BSTArray@VBSFixedStringCI@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// 0x14c9c00 BSTArray<BSFixedStringCI, BSScrapArrayAllocator>::DestructItems
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447
#include "BSTArray_14c9c00.h"

// Releases a run of case-insensitive strings in a scratch array.
template void BSTArray<BSFixedStringCI, BSScrapArrayAllocator>::DestructItems(unsigned int, unsigned int);
