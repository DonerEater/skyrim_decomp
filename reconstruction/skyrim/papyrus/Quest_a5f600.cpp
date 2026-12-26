// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing), all through Quest_a5f7e0.h.
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5f600 papyrus::Quest::IsObjectiveDisplayed
// CI hash: 0xa5f600 ?IsObjectiveDisplayed@Quest@papyrus@@SA_NPEAVVM@@IPEAVTESQuest@@I@Z
// Adapted bodies: none.
#include "Quest_a5f600.h"

// Script native: tells whether the objective is displayed, also once it is completed or failed. Logs an error when the
// quest has no such objective.
bool papyrus::Quest::IsObjectiveDisplayed(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::uint32_t a_index)
{
    const BGSQuestObjective* const objective = a_self->GetObjective(a_index);
    if (objective) {
        const std::uint8_t state = objective->state;
        return state == static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kDisplayed) ||
               state == static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kCompletedDisplayed) ||
               state == static_cast<std::uint8_t>(QUEST_OBJECTIVE_STATE::kFailedDisplayed);
    }
    char message[kMessageCapacity];
    Function118990(message, sizeof(message), kText19b06a0, a_index);
    WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kError);
    return false;
}
