// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through TESQuest_3dacb0.h, CrashLogger PDB names and symbol-file names; through TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BGSDialogueBranch: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDialogueBranch::AddCompileIndex, ::GetFile, ::LookupByID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm there, declared on this class because the shared form header has none
// BGSDialogueBranch::InitItemImpl, ::flags, ::quest, ::startingTopic, ::type, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDialogueBranch::unk24, ::unk3C, ::SetFormFlag, a_id, a_file, a_idx, a_formID, a_set, kQuestFormType, kTopicFormType, TestBit, a_word, a_bit, id, form: GUESS(low)
// kInitializedBit: GUESS(low); the bit number of the community flag TESForm::RecordFlags::kInitialized
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/TESQuest_3dacb0.h"
#include "skyrim_shared/forms/TESForm.h"

class TESTopic;

class BGSDialogueBranch : public TESForm
{
public:
    void InitItemImpl() override;  // 13

    TESFile* GetFile(std::int32_t a_idx = -1) const;
    static void AddCompileIndex(FormID& a_id, TESFile* a_file);
    static TESForm* LookupByID(FormID a_formID);
    void SetFormFlag(bool a_set);  // 0x1e60b0; accepted units also name it SetInitialized

    std::uint32_t flags;      // 20
    std::uint32_t unk24;      // 24
    TESQuest* quest;          // 28; a form id until the form is set up
    TESTopic* startingTopic;  // 30; a form id until the form is set up
    std::int32_t type;        // 38
    std::uint32_t unk3C;      // 3C
};
static_assert(offsetof(BGSDialogueBranch, quest) == 0x28, "BGSDialogueBranch::quest offset");
static_assert(sizeof(BGSDialogueBranch) == 0x40, "BGSDialogueBranch size");
