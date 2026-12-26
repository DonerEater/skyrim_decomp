// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through TESQuest_3dacb0.h, CrashLogger PDB names and symbol-file names; through TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38cd70 BGSDialogueBranch::InitItemImpl
// CI hash: 0x38cd70 ?InitItemImpl@BGSDialogueBranch@@UEAAXXZ
// Adapted bodies: none
#include "BGSDialogueBranch_38cd70.h"

namespace
{
const FormType kQuestFormType = static_cast<FormType>(0x4D);
const FormType kTopicFormType = static_cast<FormType>(0x4B);

const std::uint32_t kInitializedBit = 3;

inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}
}

// Replaces the two stored form ids with the forms they name, and adds the branch to its quest.
void BGSDialogueBranch::InitItemImpl()
{
    if (!TestBit(formFlags, kInitializedBit)) {
        FormID id = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(quest));
        AddCompileIndex(id, GetFile(-1));
        TESForm* form = LookupByID(id);
        if (form && form->formType == kQuestFormType) {
            quest = reinterpret_cast<TESQuest*>(form);
            quest->Function3dacb0(type, this);
        } else {
            quest = nullptr;
        }

        id = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(startingTopic));
        AddCompileIndex(id, GetFile(-1));
        // NOTE: original clears the member before the lookup, although both answers of the lookup set it
        startingTopic = nullptr;
        form = LookupByID(id);
        startingTopic = form && form->formType == kTopicFormType ? reinterpret_cast<TESTopic*>(form) : nullptr;
        SetFormFlag(true);
    }
}
