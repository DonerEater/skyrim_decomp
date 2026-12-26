// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the pinned image listing; the sibling sources the included NiPoint3 header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4748b0 BGSProcedureHover_4748b0::Update
// Adapted bodies: none
#include "BGSProcedureHover_4748b0.h"

// The CrashLogger prototype at this address belongs to another function that shares the code; this one takes the
// context and the flags besides the procedure.
void BGSProcedureHover_4748b0::Update(HoverContext_4748b0* a_context, HoverFlags_4748b0* a_flags)
{
    if (a_flags->skip) {
        a_flags->done = false;
        return;
    }
    HoverState_4748b0* const state = a_context->state;
    if (!(state->target && state->target->IsReady())) {
        OnNotReady(a_context);
    }
    if (state->target && state->target->IsReady()) {
        Actor_4748b0* const       actor = a_context->run->actor;
        HoverTarget_4748b0* const target = state->target;
        // guess: the state is read again because the calls above may replace it.
        HoverState_4748b0* const  current = a_context->state;
        NiPoint3                  position = *target->GetPosition();
        void* const               packageData = a_context->run->packageData;
        const FloatParam_4748b0*  height = params.GetParam(kHeightParam, packageData);
        position.z += height ? height->value : 0.0F;
        actor->SetPosition(position);
        TESObjectCELL* const cell = target->GetCell();
        TESWorldSpace* const worldSpace = target->GetWorldSpace();
        const float angle = target->HasAngle() ? target->GetAngle() : actor->GetHeading(false);
        if (IsTaskPoolRequired()) {
            g_taskQueue_3242650->QueueMoveTo(actor, &position, angle, false);
        } else {
            actor->SlotA9(position, true);
            actor->SetRotationZ(angle);
        }
        actor->Function6a4530(3);
        actor->MoveRefToNewSpace(cell, worldSpace);
        current->held.Reset();
    }
}
