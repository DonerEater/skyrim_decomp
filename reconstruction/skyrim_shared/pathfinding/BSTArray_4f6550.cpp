// Source exposure: mixed (sibling sources; CrashLogger PDB names; symbol names, community and sibling declarations through the included array headers; the pinned image listing).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing; names are labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// Adapted bodies: BSTArray::CopyTo and BSTArray::SetAllocSize, both in the shared bscore/BSTArray_3c39c0.h, from the cited sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f6550 BSTArray<BSPathingGoal>::CopyTo
// CI hash: 0x4f6550 ?CopyTo@?$BSTArray@VBSPathingGoal@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV1@@Z
#include "BSTArray_4f6550.h"

// The instance for path goals.
template bool BSTArray<BSPathingGoal>::CopyTo(BSTArray<BSPathingGoal>& a_dest) const;
