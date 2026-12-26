// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// 0x560e30 Function560e30
// Adapted bodies: none
#include "FreeFunction_560e30.h"

// Prepares self, resolves its actor pointer or handle, and forwards arg2 to field08 and field00.
void Function560e30(Owner_560e30* self, void* arg2)
{
    self->Prep_562740(nullptr);
    ActorLookup_560e30 lookup = self->GetActor();
    Call856160(self->field08, arg2, 0.0f);
    if (self->field00 != nullptr) {
        Call81aef0(self->field00, lookup.raw, arg2);
    }
}
