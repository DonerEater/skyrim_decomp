// Source exposure: mixed (sibling game-code names and body through the included header; community declarations; compared function from the pinned image).
// Code origin: declarations only; the template body comes from the included bscore/BSTArray_11dca30.h, adapted from the sibling named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// BSTArray, DestructItems, BSScrapArrayAllocator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
#pragma once

#include "../../bscore/BSTArray_11dca30.h"
#include "../../bsscript/Actor_a01990.h"

extern template void BSTArray<BSFixedStringCI, BSScrapArrayAllocator>::DestructItems(unsigned int, unsigned int);  // compared: 0x14c9c00
