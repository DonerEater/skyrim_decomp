// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: adapted (BSTSmallArrayHeapAllocator::GetData); the rest is an original reconstruction from the pinned image listing; the release order follows the matched 0x7a4ce0 (reconstruction/skyrim/ai/movement/SmallArrayHolder7a4ce0_7a4ce0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcd27f0 SmallArrayHoldercd27f0::~SmallArrayHoldercd27f0
// CI hash: 0xcd27f0 ??1SmallArrayHoldercd27f0@@QEAA@XZ
// 0x1246f40 SmallArrayHolder1246f40::~SmallArrayHolder1246f40
// CI hash: 0x1246f40 ??1SmallArrayHolder1246f40@@QEAA@XZ
// 0x1247d70 SmallArrayHolder1247d70::~SmallArrayHolder1247d70
// CI hash: 0x1247d70 ??1SmallArrayHolder1247d70@@QEAA@XZ
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), as in the matched 0x7a4ce0; the name GetData is a guess and not taken from it.
#include "BSTSmallArray_cd27f0.h"

// Only the array member needs releasing.
SmallArrayHoldercd27f0::~SmallArrayHoldercd27f0()
{
}

// Only the array member needs releasing.
SmallArrayHolder1246f40::~SmallArrayHolder1246f40()
{
}

// Only the array member needs releasing.
SmallArrayHolder1247d70::~SmallArrayHolder1247d70()
{
}
