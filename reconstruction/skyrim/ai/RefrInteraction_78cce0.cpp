// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78cce0 RefrInteraction::Function78cce0
// CI hash: 0x78cce0 ?Function78cce0@RefrInteraction@@SA_NAEBV?$BSTSmartPointer@VRefrInteraction@@@@H@Z
// Adapted bodies: none.
#include "RefrInteraction_78cce0.h"

// The state in which an actor gets up from what it does.
inline SIT_SLEEP_STATE GetLeavingState(SIT_SLEEP_STATE a_state)
{
    switch (a_state) {
    case SIT_SLEEP_STATE::kWantToSit:
    case SIT_SLEEP_STATE::kWaitingForSitAnim:
    case SIT_SLEEP_STATE::kIsSitting:
    case SIT_SLEEP_STATE::kWantToStand:
        return SIT_SLEEP_STATE::kWantToStand;
    case SIT_SLEEP_STATE::kWantToSleep:
    case SIT_SLEEP_STATE::kWaitingForSleepAnim:
    case SIT_SLEEP_STATE::kIsSleeping:
    case SIT_SLEEP_STATE::kWantToWake:
        return SIT_SLEEP_STATE::kWantToWake;
    default:
        return a_state;
    }
}

// Lets the actor leave an interaction; when that is not possible the interaction just ends.
bool RefrInteraction::Function78cce0(const BSTSmartPointer<RefrInteraction>& a_interaction, std::int32_t a_kind)
{
    bool               left = false;
    const ActorRefPtr  owner(a_interaction->GetActor());
    const ObjectRefPtr object(a_interaction->GetTarget());
    if (owner && object) {
        AIProcess* const process = owner->currentProcess;
        if (process) {
            const SIT_SLEEP_STATE state = GetLeavingState(owner->GetSitSleepState());
            const ObjectRefHandle none;
            process->Function7246a0(owner, state, none, -1);
            TESActionData action(kActionKind, owner, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kInteractionAction)), object);
            bool          instant = false;
            switch (a_kind) {
            case 1:
                process->Function725b00(true);
                instant = true;
                break;
            case 2:
                process->Function725b40(true);
                instant = true;
                break;
            }
            RefrInteraction* const interaction = a_interaction.get();
            const bool result = interaction->Unk_0F(action, instant);
            interaction->Unk_09(true, true);
            process->Function725b40(false);
            process->Function725b00(false);
            left = result;
        }
    }
    if (!left) {
        a_interaction->Function78d610(false);
    }
    return left;
}
