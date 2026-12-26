// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; layouts, the states and the calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_4_o2.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_4_o2.cpp:625 (an unnamed function there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_3_o2.cpp:1386 (the same step, unnamed there; read after the draft matched)
// Adapted bodies: BGSProcedureFlee::ProcessHigh and BGSProcedureFlee::Process from f4blk_1406d0000_4_o2.cpp:444 and :625 (CC0-1.0)
// 0x4696e0 BGSProcedureFlee::Process
// CreateExecState, kRideHorseParameter, kParameter9, kFleeSpeed: GUESS(low)
#include "BGSProcedureFlee_4696e0.h"

namespace
{
constexpr std::uint32_t kRideHorseParameter = 6;
constexpr std::uint32_t kParameter9 = 9;
constexpr std::uint32_t kFleeSpeed = 0x80;

// Makes an execution state of one kind, or null when nothing makes that kind.
inline IProcedureTreeExecState* CreateExecState(const BSFixedString& a_kind)
{
    IProcedureTreeExecState* state = nullptr;
    ExecStateFactory* factory = ExecStateFactories::Get45adc0()->Find45d070(a_kind);
    if (factory) {
        state = factory->Create();
    }
    return state;
}
}

// Travels on towards the flee location, or ends the procedure when there is none or the actor is there.
inline void BGSProcedureFlee::ProcessHigh(BGSProcessContext& a_context) const
{
    Actor* actor = a_context.pData->pActor;
    if (actor->currentProcess) {
        BGSProcedureFleeExecState* execState = static_cast<BGSProcedureFleeExecState*>(a_context.pExecState);
        UpdateExecState(a_context);
        if (execState->pFleeLocation && execState->pFleeLocation->IsValid() && !execState->pFleeLocation->IsAt(actor)) {
            if (!execState->pTravelExecState) {
                BGSProcedureTravelExecState* travel = static_cast<BGSProcedureTravelExecState*>(CreateExecState(g_unk31ec978));
                execState->pTravelExecState = travel;
                // NOTE: original calls on the new state before it is tested
                travel->Init(execState->pFleeLocation);
            }
            if (execState->pTravelExecState) {
                const bool rideHorse = GetBool(a_context, kRideHorseParameter, false);
                execState->pTravelExecState->Process(a_context, rideHorse);
                actor->Function6a5bc0(&execState->unk18);
            }
        } else {
            a_context.Function4965e0();
        }
    }
}

// Runs one step of the flight by the state the actor is in.
void BGSProcedureFlee::Process(BGSProcessContext& a_context) const
{
    Actor* actor = a_context.pData->pActor;
    AIProcess* process = actor->currentProcess;
    if (process) {
        process->Function7235e0(GetBool(a_context, kParameter9, true));
        switch (actor->Function6af250()) {
        case 0:
            Function469c20(a_context);
            process->SetMovementSpeed(actor, kFleeSpeed, true);
            break;
        case 1:
        case 2:
        case 3:
            ProcessHigh(a_context);
            break;
        }
    }
}
