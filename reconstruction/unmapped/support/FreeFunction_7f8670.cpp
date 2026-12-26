// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f8670 Function7f8670
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer: GUESS(low)
#include "FreeFunction_7f8670.h"

// Appends a reference handle entry to a_owner's array and copies its node matrix when resolvable.
void Function7f8670(Owner_7f8670* a_owner, const RefObj_7f8670* a_ref)
{
    const std::uint32_t handle = GetHandle_7f8670(a_ref);

    Array_7f8670& entries = a_owner->entries58;
    std::uint32_t index;
    {
        AllocatorFunctor_7f8670 functor(&entries);
        index = entries.base.AddUninitialized(functor, entries.capacity, sizeof(Entry_7f8670));
    }
    if (index != 0xFFFFFFFFu) {
        Entry_7f8670* const entry = &entries.data[index];
        entry->handle24.handle = handle;
        entry->unk28 = 0u;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_7f8670>> held(entry->handle24);
        if (held) {
            Node_7f8670* const node = held->GetNode();
            if (node != nullptr) {
                entry->mat00 = node->mat48;
            }
        }
    }
}
