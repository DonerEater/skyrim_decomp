// Source exposure: mixed (sibling game-code names and body through the included header; community declarations; compared function from the pinned image).
// Code origin: declarations only; the template body comes from the included bscore/BSTArray_11dca30.h, adapted from the sibling named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// BSTArray, DestructItems, BSScrapArrayAllocator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declared in the included header
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_11dca30.h"

extern template void BSTArray<BSFixedString, BSScrapArrayAllocator>::DestructItems(unsigned int, unsigned int);  // compared: 0x12242a0
