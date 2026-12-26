// Source exposure: mixed (community declarations; sibling symbol map; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerTreeForm, TESQuest, BGSDialogueBranch, TESTopic: EXE_RTTI; TESQuest is a partial view up to the dialogue maps
// lastVisitorID, TESQuest::branchedDialogue, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::RemoveBranch: SYMBOLS(fo4-pdb); a name of this class there, that the function at 0x3dad50 is it is a guess from what the body does
// kBranchedTypes, a_branch, unk024, unk038, Unk_3B to Unk_3E: GUESS(low)
// TESForm, TESFullName: from skyrim_shared/forms/TESForm_3f2180.h; BSTHashMap: from bscore/BSTHashMap_3dad50.h; BSTArray: from bscore/BSTArray.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class BGSDialogueBranch;
class TESTopic;

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E();

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk024;         // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest :
    public BGSStoryManagerTreeForm,  // 000
    public TESFullName               // 028
{
public:
    // How many dialogue types file their topics by branch.
    static constexpr std::size_t kBranchedTypes = 2;

    void RemoveBranch(std::int32_t a_type, BGSDialogueBranch* a_branch);  // 0x3dad50

    std::uint64_t                                        unk038[28];                        // 038
    BSTHashMap<BGSDialogueBranch*, BSTArray<TESTopic*>*> branchedDialogue[kBranchedTypes];  // 118
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x118, "TESQuest::branchedDialogue offset");
