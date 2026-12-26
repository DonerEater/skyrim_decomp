// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; the public New Vegas sibling decompilation through the included header; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b8aa0 BSTArray<Element58f0e0,BSTArrayHeapAllocator>::AddUnique
// CI hash: 0x12b8aa0 ?AddUnique@?$BSTArray@UElement58f0e0@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement58f0e0@@@Z
// Adapted bodies: none; the bodies of the array stand in the included header.
#include "BSTArray_12b8aa0.h"

// The append to a heap array that leaves out elements it already has.
template std::uint32_t BSTArray<Element58f0e0, BSTArrayHeapAllocator>::AddUnique(const Element58f0e0&);
