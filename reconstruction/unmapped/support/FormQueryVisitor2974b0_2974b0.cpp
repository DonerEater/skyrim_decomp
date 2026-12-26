// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2974b0 FormQueryVisitor2974b0::Visit
// CI hash: 0x2974b0 ?Visit@FormQueryVisitor2974b0@@SA_NPEAVInventoryEntryData@@PEAV1@@Z
// Adapted bodies: none
#include "FormQueryVisitor2974b0_2974b0.h"

// An entry whose count did not change is passed over. Entries that fit are counted.
bool FormQueryVisitor2974b0::Visit(InventoryEntryData* a_entry, FormQueryVisitor2974b0* a_query)
{
    if (a_query->form) {
        if (a_entry->object != a_query->form) {
            return false;
        }
    } else if (a_entry->object->formType != a_query->type) {
        return false;
    }
    if (a_entry->GetCountDelta() == 0) {
        return false;
    }
    ++a_query->count;
    const RefrPointer17ebe0 reference(a_query->reference);
    if (!a_query->callback(reference.get(), a_entry, a_query->context)) {
        return false;
    }
    return true;
}
