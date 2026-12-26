// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71ea00 Function71ea00
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none.
#include "FreeFunction_71ea00.h"

// Select the highest-priority active target handle, update the cached position if it changed, and reset the timer.
void Function71ea00(Owner_71ea00* owner)
{
    BSPointerHandle<RefObj_71ea00> chosen = g_invalidHandle_71ea00;
    for (std::int32_t i = 5; i >= 0 && chosen.handle == g_invalidHandle_71ea00.handle; --i) {
        if (owner->active[i]) {
            chosen = owner->handles[i];
        }
    }

    if (owner->currentHandle.handle != chosen.handle) {
        owner->flag46A = false;
        owner->currentHandle = chosen;
        RefSmartPtr_71ea00 ref(chosen);
        if (ref) {
            owner->position = ref->GetPosition();
        }
        owner->unk174 = 0;
        owner->timer = g_defaultFloat_71ea00;
    }
}
