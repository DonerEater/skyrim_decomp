// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetText399b70, ParseText, TextContext399b70, Function399d40, a_quest, a_id, a_text, a_context, context, instance, quest, unk10, scope, a_stage, a_entry, unk04: GUESS(low)
// BGSQuestInstanceText, BGSQuestInstanceText::id, BGSQuestInstanceText::journalStage, BGSQuestInstanceText::journalStageItem: CRASHLOGGER_PDB(59818@2026.10.24); named as in the merged header skyrim_shared/forms/BGSQuestInstanceText_399740.h
// TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d8d30, TESQuest::Function3d8b10: GUESS(low); the names the merged units bsscript/TESQuest_3d8d30.h and skyrim_shared/quest/TESQuest_3d0390.h use
// AutoMemContext, BSString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSString_10d710.h"

class BGSQuestInstanceText;

class TESQuest
{
public:
    void                        Function3d8d30(BSString* a_text, std::uint16_t a_stage, std::uint8_t a_entry);  // callee at 0x3d8d30
    const BGSQuestInstanceText* Function3d8b10(std::uint32_t a_id) const;                                    // callee at 0x3d8b10
};

// What the tags of a quest text are replaced from.
struct TextContext399b70
{
    // Looks the instance up by its number.
    TextContext399b70(const TESQuest* a_quest, std::uint32_t a_id) :
        quest(a_quest), instance(nullptr)
    {
        instance = a_quest->Function3d8b10(a_id);
    }

    const TESQuest*             quest;     // 00
    const BGSQuestInstanceText* instance;  // 08
    BSString                    unk10;     // 10
};
static_assert(sizeof(TextContext399b70) == 0x20, "TextContext399b70 size");

void Function399d40(BSString* a_text, TextContext399b70& a_context);  // callee at 0x399d40

// The number of a quest instance and the stage and entry of its journal text.
class BGSQuestInstanceText
{
public:
    void GetText399b70(TESQuest* a_quest, BSString* a_text) const;  // compared: 0x399b70

    // Replaces the tags of a text with what the quest instance of the given number holds.
    static void ParseText(const TESQuest* a_quest, std::uint32_t a_id, BSString* a_text)
    {
        const AutoMemContext scope(0x6F);
        TextContext399b70    context(a_quest, a_id);
        Function399d40(a_text, context);
    }

    std::uint32_t id;                // 00
    std::uint8_t  unk04[0x34];       // 04
    std::uint16_t journalStage;      // 38
    std::uint8_t  journalStageItem;  // 3A
};
static_assert(offsetof(BGSQuestInstanceText, journalStage) == 0x38, "BGSQuestInstanceText::journalStage offset");
