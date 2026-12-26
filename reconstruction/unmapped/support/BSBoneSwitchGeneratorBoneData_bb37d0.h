// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; sibling declarations through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneSwitchGeneratorBoneData, hkbBindable: STANDIN EXE_RTTI; class names and bases from the type information, only the members the constructor sets
// variableBindingSet, cachedBindables, areBindablesCached: CRASHLOGGER_PDB(59818@2026.10.24); as the merged hkbNode.h has them
// BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData, hkbBindable::hkbBindable: GUESS(low); the function that stores the table of the class
// unk30, unk38: GUESS(low)
// hkReferencedObject, EmptyArray: from bshavok/hkbAnimationBindingWithTriggers_af9940.h; hkBool: from bshavok/hkBool.h; labelled there
// Both classes are declared again: the merged BSBoneSwitchGeneratorBoneData_bb3990.h and hkbNode.h have no hkbBindable default constructor, and neither can stand beside the hkReferencedObject used here.
#pragma once

#include <cstddef>

#include "bshavok/hkBool.h"
#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

class hkbBindable : public hkReferencedObject
{
public:
    // A new bindable has no variable bindings and an empty, invalid cache.
    hkbBindable() :
        variableBindingSet(nullptr),
        areBindablesCached(false)
    {}
    ~hkbBindable() override;

    void*             variableBindingSet;  // 10
    EmptyArray<void*> cachedBindables;     // 18
    hkBool            areBindablesCached;  // 28
};
static_assert(offsetof(hkbBindable, cachedBindables) == 0x18, "hkbBindable::cachedBindables offset");
static_assert(offsetof(hkbBindable, areBindablesCached) == 0x28, "hkbBindable::areBindablesCached offset");
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class BSBoneSwitchGeneratorBoneData : public hkbBindable
{
public:
    BSBoneSwitchGeneratorBoneData();  // compared: 0xbb37d0
    ~BSBoneSwitchGeneratorBoneData() override;

    void* unk30;  // 30
    void* unk38;  // 38, a counted reference that the merged destructor at 0xbb3990 releases
};
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, unk30) == 0x30, "BSBoneSwitchGeneratorBoneData::unk30 offset");
static_assert(offsetof(BSBoneSwitchGeneratorBoneData, unk38) == 0x38, "BSBoneSwitchGeneratorBoneData::unk38 offset");
static_assert(sizeof(BSBoneSwitchGeneratorBoneData) == 0x40, "BSBoneSwitchGeneratorBoneData size");
