// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Quest::SetObjectiveCompleted, papyrus::Quest::IsObjectiveDisplayed, TESQuest::GetObjective, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::formID, TESQuest, BGSQuestObjective, BGSQuestObjective::state, QUEST_OBJECTIVE_STATE, QUEST_OBJECTIVE_STATE::kDormant, QUEST_OBJECTIVE_STATE::kDisplayed, QUEST_OBJECTIVE_STATE::kCompleted, QUEST_OBJECTIVE_STATE::kCompletedDisplayed, QUEST_OBJECTIVE_STATE::kFailed, QUEST_OBJECTIVE_STATE::kFailedDisplayed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// BGSQuestObjective::Function39b500: GUESS(low); the name the merged unit skyrim_shared/quest/TESQuest_3cffd0.h uses
// Function118990: GUESS(low); the formatter name the merged unit bsscript/Actor_a01990.h uses
// g_debugQuestId20bccc0: GUESS(low); the name the merged unit skyrim/papyrus/FreeFunction_a5f740.h uses
// TESForm::unk00, TESForm::unk18, BGSQuestObjective::unk00, kText1987fe8, kText19b06d0, kText19b06e0, kText19b06a0, IsSettled, a_vm, a_stackId, a_self, a_index, a_completed, a_state, a_form, a_message, a_severity, a_buffer, a_size, a_format, objective, current, message: GUESS(low)
// Severity, Severity::kInfo, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the script log severities
#pragma once

#include <cstddef>
#include <cstdint>

class VM;

enum class QUEST_OBJECTIVE_STATE
{
    kDormant = 0,
    kDisplayed = 1,
    kCompleted = 2,
    kCompletedDisplayed = 3,
    kFailed = 4,
    kFailedDisplayed = 5
};

class TESForm
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x8];   // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

class BGSQuestObjective
{
public:
    // Applies a new state to the objective.
    void Function39b500(QUEST_OBJECTIVE_STATE a_state);  // compared callee: 0x39b500

    std::uint8_t unk00[0x1F];  // 00
    std::uint8_t state;        // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "BGSQuestObjective::state offset");

class TESQuest : public TESForm
{
public:
    BGSQuestObjective* GetObjective(std::uint32_t a_index);  // compared callee: 0x3cff90
};

// Whether an objective state is one of the completed or failed states, which completing leaves alone.
constexpr bool IsSettled(std::uint8_t a_state)
{
    return static_cast<std::uint8_t>(a_state - static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kCompleted)) <=
           static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kFailedDisplayed) - static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kCompleted);
}

// Script log severities passed to WritePapyrusLog.
enum class Severity : std::uint32_t
{
    kInfo = 0,
    kError = 2
};

// Writes a formatted message into a buffer.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // compared callee: 0x118990

// Writes a script log line for a form on the given script stack.
void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

extern std::uint32_t g_debugQuestId20bccc0;
extern const char    kText1987fe8[];
extern const char    kText19b06d0[];
extern const char    kText19b06e0[];
extern const char    kText19b06a0[];

namespace papyrus
{
    class Quest
    {
    public:
        static void SetObjectiveCompleted(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::int32_t a_index, bool a_completed);
        static bool IsObjectiveDisplayed(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::uint32_t a_index);
    };
}
