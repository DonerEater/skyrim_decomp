// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraEnableStateChildren, ExtraAttachRefChildren: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraEnableStateChildren::GetType, ExtraEnableStateChildren::children, ExtraAttachRefChildren::GetType, ExtraAttachRefChildren::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::AddEnableStateChild, ExtraDataList::AddAttachRefChild, ExtraDataList::AddDroppedItem, ExtraDataList::RemoveDroppedItem: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraEnableStateChildren::kType, ExtraAttachRefChildren::kType: GUESS(low)
// a_child, a_item, context, guard, record: GUESS(low)
#pragma once

#include "ExtraDataListRefs.h"

// Extra data that keeps a list of handles inside the record. The original grouping is not known.

// The references that take their enabled state from this one.
class ExtraEnableStateChildren : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kEnableStateChildren;
    ExtraDataType GetType() const override;

    BSSimpleList<ObjectRefHandle> children;  // 10
};

// The references attached to this one.
class ExtraAttachRefChildren : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kAttachRefChildren;
    ExtraDataType GetType() const override;

    BSSimpleList<ObjectRefHandle> children;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void AddEnableStateChild(const ObjectRefHandle& a_child);
    void AddAttachRefChild(const ObjectRefHandle& a_child);
    void AddDroppedItem(TESObjectREFR* a_item);
    void RemoveDroppedItem(const ObjectRefHandle& a_item);
};
