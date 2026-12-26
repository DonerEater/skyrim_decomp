// Source exposure: mixed (sibling decompilation code; community headers through BSScrapArray_9c5200.h; CrashLogger PDB names and layouts through CountedReference.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x148bf20 BSTSmallSharedArray::CopyFrom
// CI hash: 0x148bf20 ?CopyFrom@?$BSTSmallSharedArray@VSharedReference630200@@@@QEAAXAEBV?$BSScrapArray@VSharedReference630200@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_6_o2.cpp:443 BSTSmallSharedArray::CopyFrom (CC0-1.0)
// Adapted bodies: BSTSmallSharedArray::CopyFrom
// Names as labelled in the header.
#include "BSTSmallSharedArray_148bf20.h"

template void BSTSmallSharedArray<SharedReference630200>::CopyFrom(const BSScrapArray<SharedReference630200>& a_source);
