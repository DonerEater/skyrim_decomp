// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through NiFormArray.h, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b7cd0 TESIdleForm::InsertChild
// CI hash: 0x3b7cd0 ?InsertChild@TESIdleForm@@QEAAXPEAV1@0@Z
// Adapted bodies: none
#include "TESIdleForm_3b7cd0.h"

// Finds the place, links the child with this parent and with the children before and after that place, then stores it.
// NOTE: an a_after that is not in the list leads to the place after the next free one, so one place stays empty.
void TESIdleForm::InsertChild(TESIdleForm* a_after, TESIdleForm* a_child)
{
    if (!a_child) {
        return;
    }
    std::uint32_t index = 0;
    if (a_after) {
        index = GetChildIndex(a_after);
        if (index != NiFormArray::kNoIndex) {
            ++index;
        }
    }
    if (!childIdles) {
        childIdles = new NiFormArray;
    }
    if (index == NiFormArray::kNoIndex) {
        index = childIdles->used + 1;
    }
    a_child->parentIdle = this;
    if (index) {
        a_child->previousIdle = GetChild(index - 1);
    } else {
        a_child->previousIdle = nullptr;
    }
    TESIdleForm* next = GetChild(index);
    if (next) {
        next->previousIdle = a_child;
    }
    childIdles->InsertFormAt(index, a_child);
}
