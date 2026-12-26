// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared handle-lookup declarations from skyrim_shared/refs/BSPointerHandleLookup.h.
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// 0x9bac30 Function9bac30
// Adapted bodies: none
#include "FreeFunction_9bac30.h"

// Walks extra-data lists for an entry whose unique ID matches targetID, stores its resolved reference if valid, and returns 0 on match or 1 to continue.
std::uint32_t Function9bac30(Visitor9bac30* a_visitor, Entry9bac30* a_entry)
{
    Node9bac30* node = a_entry->extraLists;
    std::uint16_t uniqueID = 0;
    std::uint32_t baseID = 0;
    std::uint32_t result = 1;
    while (node && result == 1) {
        ExtraList9bac30* extra = node->item;
        if (extra) {
            extra->GetUniqueIDs(&uniqueID, &baseID);
            result = (uniqueID != a_visitor->targetID) ? 1u : 0u;
            if (result == 0) {
                BSPointerHandle<Ref9bac30> handle;
                const BSPointerHandle<Ref9bac30>* foundHandle = extra->GetReferenceHandle(&handle);
                const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref9bac30>> ref(*foundHandle);
                if (ref) {
                    a_visitor->resultRef = ref.get();
                }
            }
        }
        node = node->next;
    }
    return result;
}
