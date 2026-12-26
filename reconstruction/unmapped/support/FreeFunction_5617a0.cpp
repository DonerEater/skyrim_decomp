// Source exposure: mixed (the pinned image listing; community and sibling declarations through skyrim_shared/refs/BSPointerHandleLookup.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; handle lookup and smart pointer types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5617a0 UpdateTargets_5617a0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_5617a0.h"

// Updates non-suppressed items, sorts the list, picks the first non-null handle, and resolves the target actor.
void UpdateTargets_5617a0(Manager_5617a0* a_self)
{
    for (std::uint32_t i = 0; i < a_self->items.QSize(); ++i) {
        a_self->items.QItems()[i]->UpdateIfActive();
    }

    a_self->items.Sort(&CompareItems_5617a0);

    BSPointerHandle<Actor_5617a0> selectedHandle{g_nullHandle_5617a0};
    a_self->activeItem = nullptr;
    for (std::uint32_t i = 0; i < a_self->items.QSize(); ++i) {
        if (a_self->items.QItems()[i]->IsEnabled() && a_self->items.QItems()[i]->IsNotSuppressed()) {
            selectedHandle.handle = a_self->items.QItems()[i]->GetTargetHandle().handle;
            if (selectedHandle.handle != 0) {
                a_self->activeItem = a_self->items.QItems()[i];
                break;
            }
        }
    }

    if (selectedHandle.handle != a_self->targetHandle.handle) {
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_5617a0>> target(selectedHandle);
        a_self->SetTarget(target.get());
    }
}
