// Source exposure: mixed (the pinned image listing; community declarations through the included BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4640a0 Function4640a0
// Adapted bodies: none.
#include "FreeFunction_4640a0.h"

// Resolves targetHandle20, dispatches a story event or paths the actor to the target when active, ends dialogue, and completes the context.
void Function4640a0(ExecState_4640a0* self, ProcessContext_4640a0* context)
{
    NiPointer<Actor_4640a0> target;
    Actor_4640a0* const actor = context->params00->actor00;
    if (actor->currentProcessF8 != nullptr) {
        BSPointerHandleManagerInterface<Actor_4640a0>::GetSmartPointer(self->targetHandle20, target);
        if (target) {
            if (!target->IsDeleted() && !target->IsDisabled()) {
                if (self->waitLocation08 != nullptr && self->waitLocation08->Accepts(actor)) {
                    if (target.get() != g_player_4640a0) {
                        const StoryEvent_4640a0 event(actor->GetCurrentLocation(), actor, target.get());
                        GetStoryEventManager_36dc90()->AddEvent(event);
                    }
                } else if (actor->IsPathingComplete()) {
                    actor->PathToReference(target.get(), g_pathRadius_4640a0, nullptr);
                }
            }
            target->EndDialogue();
        }
    }
    context->Complete();
}
