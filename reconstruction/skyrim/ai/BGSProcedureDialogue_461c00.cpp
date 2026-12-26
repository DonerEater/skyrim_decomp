// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) bodies named below; through the included headers, community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: the low-level branch follows the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141 BGSProcedureDialogueExecState::ProcessLow (CC0-1.0)
// 0x461c00 BGSProcedureDialogue::Process
// CI hash: 0x461c00 ?Process@BGSProcedureDialogue@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureDialogueExecState::ProcessLow, which the image has inside the compared function
// ActorPointer18ff80, initiatingActor, targetActor, state: GUESS(low)
#include "BGSProcedureDialogue_461c00.h"

#include "../../skyrim_shared/refs/HandleManager18ff80.h"
#include "BGSProcedureDialogueExecState.h"
#include "BGSProcessContext.h"

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// Far from the player nobody hears the two talk: both are let go and the conversation counts as held.
inline void BGSProcedureDialogueExecState::ProcessLow(BGSProcessContext& a_context)
{
    if (a_context.GetActor()->currentProcess) {
        ActorPointer18ff80 initiatingActor(hInitiatingActor);
        if (initiatingActor) {
            initiatingActor->Function687080(false);
        }
        ActorPointer18ff80 targetActor(hTargetActor);
        if (targetActor) {
            targetActor->Function687080(false);
        }
        bCompleted = true;
        a_context.SetNodeSucceeded();
    }
}

// Goes on with the conversation as closely as the actor is processed.
void BGSProcedureDialogue::Process(BGSProcessContext& a_context)
{
    auto& state = static_cast<BGSProcedureDialogueExecState&>(a_context.rExecState);
    switch (a_context.GetActor()->GetProcessLevel()) {
    case kHigh:
    case kMiddleHigh:
        state.ProcessHigh(a_context);
        break;
    case kMiddleLow:
    case kLow:
        state.ProcessLow(a_context);
        break;
    }
}
