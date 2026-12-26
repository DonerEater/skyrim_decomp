// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included header; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the array is the one of the merged BSTArray_52e550.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1298470 ArrayOwner1298470::SetItems
// CI hash: 0x1298470 ?SetItems@ArrayOwner1298470@@QEAAXAEBV?$BSTArray_52e550@UValue1298940@@@@@Z
// Adapted bodies: none
#include "ArrayOwner1298470.h"

// Replaces the items by copies of the given ones.
void ArrayOwner1298470::SetItems(const BSTArray_52e550<Value1298940>& a_items)
{
    items.Clear(true);
    a_items.AppendTo(items);
}
