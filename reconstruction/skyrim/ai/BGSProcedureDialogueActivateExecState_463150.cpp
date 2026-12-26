// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x463150 BGSProcedureDialogueActivateExecState::Process
// CI hash: 0x463150 ?Process@BGSProcedureDialogueActivateExecState@@QEAAXAEAVBGSProcessContext@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_a_f4.cpp:856
// Adapted bodies: the steps of ProcessLow, which is inlined here, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_a_f4.cpp:856 (CC0-1.0)
#include "BGSProcedureDialogueActivateExecState_463150.h"

extern PlayerCharacter* g_player3230778;       // data at 0x3230778
extern const float      g_pathRadius17e2820;  // data at 0x17e2820

// How closely an actor is simulated, from the actors around the player to those far away.
constexpr std::int32_t kProcessHigh = 0;
constexpr std::int32_t kProcessMiddleHigh = 1;
constexpr std::int32_t kProcessMiddleLow = 2;
constexpr std::int32_t kProcessLow = 3;

// Without the walk and the talk of the full version: the actor starts to talk as soon as it is where it should wait.
inline void BGSProcedureDialogueActivateExecState::ProcessLow(BGSProcessContext& a_context)
{
    NiPointer<Actor> target;
    Actor* const actor = a_context.GetActor();
    if (actor->currentProcess) {
        HandleManager18ff80<Actor>::GetSmartPointer(actorToSpeakTo, target);
        if (target) {
            if (!target->IsDeleted() && !target->IsDisabled()) {
                if (waitLocation && waitLocation->Slot05(actor)) {
                    if (target.get() != g_player3230778) {
                        const BGSActorDialogueEvent event(actor->GetCurrentLocation(), actor, target.get());
                        BGSStoryEventManager::GetSingleton()->AddEvent(event);
                    }
                } else if (actor->IsPathingComplete()) {
                    actor->PathToReference(target.get(), g_pathRadius17e2820, nullptr);
                }
            }
            target->EndDialogue();
        }
    }
    a_context.Function4965e0();
}

// Runs the full version for an actor near the player and the short version for one far away.
void BGSProcedureDialogueActivateExecState::Process(BGSProcessContext& a_context)
{
    switch (a_context.GetActor()->GetProcessLevel()) {
    case kProcessHigh:
    case kProcessMiddleHigh:
        ProcessHigh(a_context);
        break;
    case kProcessMiddleLow:
    case kProcessLow:
        ProcessLow(a_context);
        break;
    default:
        break;
    }
}
