// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x852730 Function852730
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none.
#include "FreeFunction_852730.h"

// Resolve each handle in the subject's entry list and return true on the first entry matching the check.
bool Function852730(Owner_852730* owner, const void* arg, Subject_852730* subject)
{
    EntryList_852730* list = subject->GetEntryList();
    if (!list) {
        return false;
    }

    std::uint32_t count = list->count;
    for (std::uint32_t i = 0; i < count; ++i) {
        BSPointerHandle<Actor_852730> handle = list->entries[i].handle;
        ActorSmartPtr_852730 actor(handle);
        if (CheckEntry_852730(owner, arg, actor.get())) {
            return true;
        }
    }
    return false;
}
