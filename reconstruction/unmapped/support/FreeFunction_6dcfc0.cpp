// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6dcfc0 Function6dcfc0
// Adapted bodies: none
#include "FreeFunction_6dcfc0.h"

// Iterates a_list, filters entries via thread-local g_tlsFilter_6dcfc0, and dispatches each item to a_owner.
void Function6dcfc0(Owner_6dcfc0* a_owner, Target_6dcfc0* a_target, const EntryList_6dcfc0* a_list)
{
    if (!a_target) {
        return;
    }

    const Entry_6dcfc0* it = a_list->size10 == 0 ? nullptr : a_list->data00;
    while (it != (a_list->size10 == 0 ? nullptr : a_list->data00 + a_list->size10)) {
        Resolved_6dcfc0* const resolved = Resolve_1d7310(it->form00);
        void* const            key = resolved ? resolved->GetKey() : nullptr;
        Filter_6dcfc0* const   filter = g_tlsFilter_6dcfc0;
        if (!filter || !filter->ShouldSkip(key)) {
            Form_6dcfc0* const form = it->form00;
            if (form->type1A == 0x16u) {
                Param_6dcfc0 param;
                param.val00 = it->val10;
                param.flag08 = false;
                a_owner->HandleSpecial(a_target, form, &param);
            } else {
                a_owner->HandleDefault(a_target, form, it->val08, 1u, nullptr, false, false, true, false);
            }
        }
        ++it;
    }
}
