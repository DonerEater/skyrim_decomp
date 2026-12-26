// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: ProcessLow follows this project's merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.cpp and the cited sibling; Process follows the cited siblings; both checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_o2.cpp:529
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_3_o2.cpp:1546
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureActivateExecState::Process (BGSProcedureDialogueExecState::Process here), ProcessHigh, ProcessLow, arContext, BGSProcessContext, BGSProcessParams, rParams, rProcessingActor, GetActor, fEventWaitTimer, hInitiatingActor, hTargetActor, bCompleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessContext::Function4965e0: GUESS(low); as in the merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.h
// unk14, initiatingActor, targetActor: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "IProcedureTreeExecState.h"

struct BGSProcessParams
{
    // The actor that runs the procedure.
    Actor* GetActor() const { return rProcessingActor; }

    Actor* rProcessingActor;  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    void Function4965e0();  // callee at 0x4965e0

    BGSProcessParams& rParams;  // 00
};

// What a running dialogue procedure remembers between steps.
// Partial view: the class template between this class and its base is left out.
class BGSProcedureDialogueExecState : public IProcedureTreeExecState
{
public:
    void Process(BGSProcessContext& arContext);      // compared: 0x461e60
    void ProcessHigh(BGSProcessContext& arContext);  // callee at 0x4620b0

    // Ends the dialogue at once for an actor in low processing: both speakers are told, then the step is done.
    void ProcessLow(BGSProcessContext& arContext)
    {
        if (arContext.rParams.GetActor()->currentProcess) {
            const ActorPointer18ff80 initiatingActor(hInitiatingActor);
            if (initiatingActor) {
                initiatingActor->Function687080(false);
            }

            const ActorPointer18ff80 targetActor(hTargetActor);
            if (targetActor) {
                targetActor->Function687080(false);
            }

            bCompleted = true;
            arContext.Function4965e0();
        }
    }

    float         fEventWaitTimer;   // 08
    ActorHandle   hInitiatingActor;  // 0C
    ActorHandle   hTargetActor;      // 10
    std::uint8_t  unk14[0x14];       // 14
    bool          bCompleted;        // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, hInitiatingActor) == 0x0C, "hInitiatingActor offset");
static_assert(offsetof(BGSProcedureDialogueExecState, bCompleted) == 0x28, "bCompleted offset");
