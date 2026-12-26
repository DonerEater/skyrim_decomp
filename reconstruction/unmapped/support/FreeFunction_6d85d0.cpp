// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// 0x6d85d0 Function6d85d0
// Adapted bodies: none
#include "FreeFunction_6d85d0.h"

// Triggers default action 0x5B through the mediator, falling back to the process target reference on failure.
void Function6d85d0(Actor_6d85d0* a_actor)
{
    Process_6d85d0* const proc = a_actor->processF8;
    if (!proc) {
        return;
    }

    proc->ClearState_727280(true);

    DerivedActionData_6d85d0 actionData(2, a_actor, GetDefaultObject_154440(0x5B), nullptr);
    if (!g_mediator_6d85d0->DoAction_6dfbc0(actionData)) {
        BSPointerHandle<Ref_6d85d0> handle;
        const RefSmartPtr_6d85d0    target(*a_actor->processF8->GetRefHandle_726eb0(&handle));
        if (target.get()) {
            a_actor->Fallback_6d87a0(target.get(), false);
        }
    }
}
