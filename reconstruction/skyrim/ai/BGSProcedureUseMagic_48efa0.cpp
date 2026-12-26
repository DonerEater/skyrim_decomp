// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) bodies named below; through the included headers, community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: the low-level branch follows the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_c_o2.cpp:134 BGSProcedureUseMagic::ProcessLow (CC0-1.0)
// 0x48efa0 BGSProcedureUseMagic::Process
// CI hash: 0x48efa0 ?Process@BGSProcedureUseMagic@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: ProcessLow of the sibling, which the image has inside Process
// actor, state, location: GUESS(low)
#include "BGSProcedureUseMagic_48efa0.h"
#include "BGSProcedureUseMagicExecState.h"
#include "BGSProcessContext.h"

// Walks the actor to where it is to act.
inline void BGSProcedureUseMagic::ProcessLow(BGSProcessContext& a_context)
{
    Actor* const actor = a_context.GetActor();
    if (actor->currentProcess) {
        auto&             state = static_cast<BGSProcedureUseMagicExecState&>(a_context.rExecState);
        IAIWorldLocation* location = state.pLocation;
        if (!location || !location->IsValid()) {
            InitExecState(a_context);
            location = state.pLocation;
        }
        if (location && location->IsValid()) {
            if (!location->IsInSameSpaceAs(actor)) {
                MoveTo(a_context, state, location);
            }
        } else {
            a_context.SetNodeFailed();
        }
    }
}

// Casts the spell when the actor is near the player; anywhere else the actor only walks to the place for the spell.
void BGSProcedureUseMagic::Process(BGSProcessContext& a_context)
{
    if (!a_context.GetActor()->currentProcess) {
        return;
    }
    switch (a_context.GetActor()->GetProcessLevel()) {
    case kHigh:
        ProcessHigh(a_context);
        break;
    case kMiddleHigh:
    case kMiddleLow:
    case kLow:
        ProcessLow(a_context);
        break;
    }
}
