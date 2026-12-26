// Source exposure: mixed (community headers; CrashLogger PDB names; sibling names through NiFormArray.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7e00 TESIdleForm::RemoveChildAtIndex
// Adapted bodies: none
#include "TESIdleForm_3b7e00.h"

// Unlinks the sibling after a_index from the removed child, removes the entry, and compacts the array.
void TESIdleForm::RemoveChildAtIndex(std::uint32_t a_index)
{
    if (childIdles) {
        TESIdleForm* nextChild = GetChild(a_index + 1);
        TESIdleForm* prevChild = GetChild(a_index - 1);
        if (nextChild) {
            nextChild->previousIdle = prevChild;
        }
        childIdles->RemoveAt(a_index);
        childIdles->Compact();
    }
}
