// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: written from the pinned image listing; the body follows hkpSerializedDisplayMarkerList (reconstruction/bshavok/hkpSerializedDisplayMarkerList_b9bbb0.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhysicsData: EXE_RTTI STANDIN; the class whose table the destructor stores
// unk10, unk18, i: GUESS(low); offsets from the image, purposes unknown
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// Sharedaa2770, hkHeapArray, ClearAndDeallocate: from bshavok/hkpUnaryAction_b50130.h and bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpUnaryAction_b50130.h"

// A set of physics systems and one more counted object, by its name for the world they go into. The merged
// hkpPhysicsData_b9b8e0.h declares the class on another view of its base, without the members.
class hkpPhysicsData : public hkReferencedObjectInlineView
{
public:
    // Gives up the references it holds and the storage of the array.
    virtual ~hkpPhysicsData();  // compared: 0xba1a90

    Sharedaa2770*              unk10;  // 10
    hkHeapArray<Sharedaa2770*> unk18;  // 18
};
static_assert(offsetof(hkpPhysicsData, unk10) == 0x10, "hkpPhysicsData::unk10 offset");
static_assert(offsetof(hkpPhysicsData, unk18) == 0x18, "hkpPhysicsData::unk18 offset");
static_assert(sizeof(hkpPhysicsData) == 0x28, "the size its deleting destructor passes to the delete");
