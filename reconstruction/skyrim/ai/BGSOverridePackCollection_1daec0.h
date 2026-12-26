// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188
// BGSOverridePackCollection, BGSListForm: EXE_RTTI; partial views, BGSOverridePackCollection only as the owner of the function
// BGSListForm::forms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSOverridePackCollection::ValidPackListForQuestFilter, apForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_quest, kLastFile, list, valid, it, form, package, questID: GUESS(low)
// TESForm, FormType, TESFile: from skyrim_shared/forms/TESForm_3f2180.h; TESPackage: from skyrim/ai/TESPackage_69ff80.h; TESQuest: from skyrim_shared/quest/TESQuest_1daec0.h; BSTArrayIterator: from bscore/BSTArrayIterator_1daec0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayIterator_1daec0.h"
#include "skyrim/ai/TESPackage_69ff80.h"
#include "skyrim_shared/quest/TESQuest_1daec0.h"

// A negative index asks for the last file a form comes from.
constexpr std::int32_t kLastFile = -1;

class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    static bool ValidPackListForQuestFilter(TESForm* apForm, TESQuest* a_quest);  // compared: 0x1daec0
};
