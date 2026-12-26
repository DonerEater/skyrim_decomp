// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GROUP_REACTION::operator new (also written GROUP_REACTION::operatornew) follows the cited sibling SetReaction unit (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140165be0.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:70
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:91
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesreactionform.cpp:409
// TESReactionForm, TESReactionForm::reactions, groupFormType, form, reaction, fightReaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESReactionForm::SetFightReaction, apForm, aiFightReaction, GROUP_REACTION: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_size, kMemContextForms, unk19: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"
#include "../../bscore/BSSimpleList_2e6870.h"

class TESForm;

class TESReactionForm : public BaseFormComponent
{
public:
    // How this form's owner reacts to one form.
    struct GROUP_REACTION
    {
        // Takes the memory from the game's allocator.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        TESForm*      form;           // 00
        std::int32_t  reaction;       // 08
        std::uint32_t fightReaction;  // 0C
    };
    static_assert(sizeof(GROUP_REACTION) == 0x10, "GROUP_REACTION size");

    void SetFightReaction(TESForm* apForm, std::uint32_t aiFightReaction);  // compared: 0x1f03b0

    BSSimpleList<GROUP_REACTION*> reactions;      // 08
    std::uint8_t                  groupFormType;  // 18
    std::uint8_t                  unk19[7];       // 19
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");
