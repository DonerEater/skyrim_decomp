// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// 0x818d90 Function818d90
// Adapted bodies: none
#include "FreeFunction_818d90.h"

// Resolves each actor handle in a_self->entries and returns false if any resolved actor fails Check818d90.
bool Function818d90(const Owner818d90* a_self, void* a_arg)
{
    const std::uint32_t count = a_self->count;
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorRef818d90 actor(BSPointerHandle<Actor818d90>{ a_self->entries[i].handle });
        if (actor && !actor->Check818d90(a_arg)) {
            return false;
        }
    }
    return true;
}
