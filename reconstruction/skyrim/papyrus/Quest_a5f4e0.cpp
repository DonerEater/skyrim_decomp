// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa5f4e0 papyrus::Quest::IsStageDone
// CI hash: 0xa5f4e0 ?IsStageDone@Quest@papyrus@@SA_NPEAVVM@@IPEAVTESQuest@@I@Z
// Adapted bodies: none.
#include "Quest_a5f4e0.h"

// Script native: tells whether the quest has finished the stage. A stage number that is out of range is logged as an error.
bool papyrus::Quest::IsStageDone(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self, std::uint32_t a_stage)
{
    if (a_stage <= kMaxStage) {
        return a_self->IsStageDone(static_cast<std::uint16_t>(a_stage));
    }
    char message[kMessageCapacity];
    Function118990(message, sizeof(message), kText19b0680, a_stage);
    WritePapyrusLog(a_self, message, a_vm, a_stackId, Severity::kError);
    return false;
}
