// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Shared header skyrim_shared/refs/BSPointerHandleLookup.h: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b9ca0 Function_4b9ca0
#include "FreeFunction_4b9ca0.h"

// Visits the list of every entry whose handle still names a live reference.
void Function_4b9ca0(Owner_4b9ca0& a_owner)
{
    for (std::uint32_t i = 0, count = a_owner.size; i < count; ++i) {
        const Entry_4b9ca0& entry = a_owner.entries[i];
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Reference_4b9ca0>> reference(entry.source->GetHandle());
        if (reference) {
            Collector_4b9ca0 collector(&a_owner, entry.id);
            reference->extraList.Visit(collector);
        }
    }
}
