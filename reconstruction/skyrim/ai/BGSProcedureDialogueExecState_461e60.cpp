// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: ProcessLow follows this project's merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.cpp and the cited sibling; Process follows the cited siblings; both checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_o2.cpp:529
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_3_o2.cpp:1546
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// 0x461e60 BGSProcedureDialogueExecState::Process
// Adapted bodies: BGSProcedureDialogueExecState::Process and ProcessLow from the three cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BGSProcedureDialogueExecState_461e60.h"

// Runs one step of the dialogue in the way that fits the processing level of the actor.
void BGSProcedureDialogueExecState::Process(BGSProcessContext& arContext)
{
    switch (arContext.rParams.GetActor()->GetProcessLevel()) {
    case PROCESS_TYPE::kHigh:
    case PROCESS_TYPE::kMiddleHigh:
        ProcessHigh(arContext);
        break;
    case PROCESS_TYPE::kMiddleLow:
    case PROCESS_TYPE::kLow:
        ProcessLow(arContext);
        break;
    default:
        break;
    }
}
