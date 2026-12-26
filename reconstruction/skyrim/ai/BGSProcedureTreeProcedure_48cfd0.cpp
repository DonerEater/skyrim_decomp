// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x48cfd0 BGSProcedureTreeProcedure_48cfd0::Run
// Adapted bodies: none.
#include "BGSProcedureTreeProcedure_48cfd0.h"

// Track the item's target, mark the state when an unfinished active item of package kind 4
// is seen, then update the actor's process and refresh the actor when it is out of combat.
void BGSProcedureTreeProcedure_48cfd0::Run(Item_48cfd0* item)
{
    Actor_48cfd0* actor = context->actor;
    State_48cfd0* state = context->state;
    Process_48cfd0* process = actor->process;
    Track_6e0db0(state, item->GetTarget());
    if (!process) {
        return;
    }
    if (state->package->Function_498840() == 4 && item->IsActive() && !item->IsDone()) {
        state->flags |= 0x100000;
    }
    process->Update_6eaa30(actor, false);
    if (actor->IsEngagingInCombat_6c9870()) {
        return;
    }
    process->Notify_6f5b00(actor, 0x41, true);
    const bool queued = (state->flags >> 21) & 1;
    if (queued && (actor->unkCC & 0xE0) == 0x60) {
        actor->Refresh_530(false);
    }
}
