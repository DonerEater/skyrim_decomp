// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through NiFormArray.h, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x317340 BGSCameraPath::InsertChild
// CI hash: 0x317340 ?InsertChild@BGSCameraPath@@QEAAXPEAV1@0@Z
// Adapted bodies: none
#include "BGSCameraPath_317340.h"

// Finds the place, links the child with this parent and with the children before and after that place, then stores it.
// NOTE: an a_after that is not in the list leads to the place after the next free one, so one place stays empty.
void BGSCameraPath::InsertChild(BGSCameraPath* a_after, BGSCameraPath* a_child)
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
    if (!childPaths) {
        childPaths = new NiFormArray;
    }
    if (index == NiFormArray::kNoIndex) {
        index = childPaths->used + 1;
    }
    a_child->parentPath = this;
    if (index) {
        a_child->prevPath = GetChild(index - 1);
    } else {
        a_child->prevPath = nullptr;
    }
    BGSCameraPath* next = GetChild(index);
    if (next) {
        next->prevPath = a_child;
    }
    childPaths->InsertFormAt(index, a_child);
}
