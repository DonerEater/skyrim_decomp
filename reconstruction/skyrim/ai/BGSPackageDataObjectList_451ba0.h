// Source exposure: mixed (the pinned image listing; its run-time type information; community headers; the public Fallout 4 sibling decompilation through the included header; sibling symbol-file names through the included headers).
// Code origin: original, from the pinned image listing; the location is built as in the merged ObjectListItem_450e00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataObjectList: EXE_RTTI
// BGSPackageDataObjectList::unk10, BGSPackageDataObjectList::items, BGSPackageDataObjectList::radius: GUESS(low)
// AllocateLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged ObjectListItem_450e00.h
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as there
// ObjectListItem, AIWorldLocationContext, IAIWorldLocation, IAIWorldLocationHandle, IPackageData: declared in the included headers, labelled there
// BSTArray: declared in the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "ObjectListItem_450e00.h"

// A package's list of objects. As a location it stands for its first object.
// Partial view: the classes between this one and its two interfaces are left out, so unk10 holds the name that the merged
// IPackageData_451710.h gives them. Its value38 is the radius here, because it becomes the radius of the location.
// The merged BGSPackageDataObjectList_451ff0.h calls the same member range.
class BGSPackageDataObjectList : public IAIWorldLocationHandle, public IPackageData
{
public:
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;  // 01, compared: 0x451ba0

    std::uint8_t             unk10[0x10];  // 10
    BSTArray<ObjectListItem> items;        // 20
    float                    radius;       // 38
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList::items offset");
static_assert(offsetof(BGSPackageDataObjectList, radius) == 0x38, "BGSPackageDataObjectList::radius offset");
