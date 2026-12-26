// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis, sibling source f3_decomp, and community boundary metadata).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESTopicInfo_3f3060, RemoveListedItem, GetList_3f4a40: GUESS(low) STANDIN
// ListMap_209df38, Erase_3f5740, g_unk_209df38: GUESS(low) STANDIN
#pragma once

#include "leaves/SimpleListDeletingDtor.h"

struct TESTopicInfo_3f3060;

struct ListMap_209df38
{
    bool Erase_3f5740(TESTopicInfo_3f3060* const& key);
};

extern ListMap_209df38 g_unk_209df38;

struct TESTopicInfo_3f3060
{
    BSSimpleList<Tag_3f4560*>* GetList_3f4a40() const;
    void RemoveListedItem(Tag_3f4560* item);
};
