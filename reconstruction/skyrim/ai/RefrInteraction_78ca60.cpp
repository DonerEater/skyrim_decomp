// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78ca60 RefrInteraction::Function78ca60
// CI hash: 0x78ca60 ?Function78ca60@RefrInteraction@@SA_NPEAVActor@@AEBV?$BSTSmartPointer@VRefrInteraction@@@@_N@Z
// Adapted bodies: none.
#include "RefrInteraction_78ca60.h"

// Starts an interaction for the actor it belongs to. False when it cannot start.
bool RefrInteraction::Function78ca60(Actor* a_actor, const BSTSmartPointer<RefrInteraction>& a_interaction, bool a_arg3)
{
    bool started = false;
    if (a_actor && a_interaction && a_interaction->IsReadyFor(a_actor)) {
        AIProcess* const process = a_actor->currentProcess;
        if (process) {
            process->Function7246a0(a_actor, a_interaction->Unk_0D(), a_interaction->GetTarget(), a_interaction->Unk_05());
            const ObjectRefPtr object(a_interaction->GetTarget());
            TESActionData      action(kActionKind, a_actor, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kInteractionAction)), object);
            if (a_arg3) {
                process->Function725b00(true);
            }
            RefrInteraction* const interaction = a_interaction.get();
            const std::int32_t     result = interaction->Unk_0E(action, a_arg3);
            if (result != kFailed) {
                interaction->Function78d720(true);
                if (a_arg3 && result == 0) {
                    interaction->Unk_08();
                }
            }
            const bool succeeded = result != kFailed;
            if (a_arg3) {
                process->Function725b00(false);
            }
            started = succeeded;
        }
    }
    return started;
}
