// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through NiFormArray.h; the executable's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing; RemoveChildAtIndex, GetChild and NiFormArray::RemoveAt (now in gamebryo/nimain/NiFormArray.h) follow the merged idle form unit skyrim_shared/forms/TESIdleForm_3b7e00; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: from declarations/TESForm.h, labelled there; NiTLargeArray and NiTMallocInterface: from gamebryo/nimain/NiTLargeArray_24af00.h, labelled there
// BGSCameraPath: STANDIN EXE_RTTI; the cast in the body names the class
// BGSCameraPath::childPaths, BGSCameraPath::parentPath, BGSCameraPath::prevPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::RemoveChildAtIndex, a_index, BGSCameraPath::GetChild, child, nextChild, prevChild: GUESS(low); the first is named after the idle form function of the same shape at 0x3b7e00
// NiFormArray and its members: from gamebryo/nimain/NiFormArray.h, labelled there
// GetChildIndex, InsertChild, index, a_after, a_child: GUESS(low)
// BGSCameraPath::unk20: GUESS(low); the conditions, shots and path data, which this function does not touch
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiFormArray.h"

class BGSCameraPath : public TESForm
{
public:
    // Gives the camera path at an index, or null without a child list.
    BGSCameraPath* GetChild(std::uint32_t a_index)
    {
        BGSCameraPath* child = nullptr;
        if (childPaths) {
            child = dynamic_cast<BGSCameraPath*>(childPaths->GetFormAt(a_index));
        }
        return child;
    }

    void RemoveChildAtIndex(std::uint32_t a_index);  // compared: 0x3174b0

    // Gives the place of a child, or kNoIndex.
    std::uint32_t GetChildIndex(BGSCameraPath* a_child) const
    {
        std::uint32_t index = NiFormArray::kNoIndex;
        if (childPaths) {
            index = childPaths->GetIndexForForm(a_child);
        }
        return index;
    }

    // Puts a child behind a_after, or in front of all when a_after is null, and links it with its neighbours.
    // NOTE: if a_after is given but not found, also because there is no list yet, the child goes one place past the used
    // ones. The place before it stays empty, so the child has no previous one. The original does it too.
    void InsertChild(BGSCameraPath* a_after, BGSCameraPath* a_child);  // compared: 0x317340

    std::uint8_t unk20[0x20];   // 20
    NiFormArray* childPaths;    // 40
    BGSCameraPath* parentPath;  // 48
    BGSCameraPath* prevPath;    // 50
};
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "BGSCameraPath::childPaths offset");
static_assert(offsetof(BGSCameraPath, prevPath) == 0x50, "BGSCameraPath::prevPath offset");
static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath size");
