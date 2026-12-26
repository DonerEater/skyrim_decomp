// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) bodies named below; through the included headers, community declarations and sibling symbol-file names; CrashLogger PDB names).
// Code origin: the low-level branch follows the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_1_o2.cpp:571 BGSProcedureUseWeapon::ProcessLow (CC0-1.0)
// 0x491770 BGSProcedureUseWeapon::Process
// CI hash: 0x491770 ?Process@BGSProcedureUseWeapon@@UEAAXAEAVBGSProcessContext@@@Z
// Adapted bodies: ProcessLow of the sibling, which the image has inside Process
// actor, state: GUESS(low)
#include "BGSProcedureUseWeapon_491770.h"
#include "BGSProcedureUseWeaponExecState.h"
#include "BGSProcessContext.h"

// Walks the actor to where it is to act.
inline void BGSProcedureUseWeapon::ProcessLow(BGSProcessContext& a_context)
{
    Actor* const actor = a_context.GetActor();
    if (actor->currentProcess) {
        auto& state = static_cast<BGSProcedureUseWeaponExecState&>(a_context.rExecState);
        if (!state.pLocation || !state.pLocation->IsValid()) {
            InitExecState(a_context);
        }
        if (state.pLocation && state.pLocation->IsValid()) {
            if (!state.pLocation->IsInSameSpaceAs(actor)) {
                MoveTo(a_context, state, state.pLocation);
            }
        } else {
            a_context.SetNodeFailed();
        }
    }
}

// Attacks when the actor is near the player; anywhere else the actor only walks to where it is to attack from.
void BGSProcedureUseWeapon::Process(BGSProcessContext& a_context)
{
    if (!a_context.GetActor()->currentProcess) {
        return;
    }
    switch (a_context.GetActor()->GetProcessLevel()) {
    case kHigh:
    case kMiddleHigh:
        ProcessHigh(a_context);
        break;
    case kMiddleLow:
    case kLow:
        ProcessLow(a_context);
        break;
    }
}
