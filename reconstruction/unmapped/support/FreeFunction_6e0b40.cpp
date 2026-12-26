// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e0b40 Function6e0b40
// CI hash: 0x6e0b40 ?Function6e0b40@@YAXPEAUEntry_6e0b40@@PEAX@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_6e0b40.h"

// Resolves or refreshes the entry's referenced form under its spin lock, clamps its index, and notifies its listener.
void Function6e0b40(Entry_6e0b40* a_self, void* a_buf)
{
    BSSpinLockGuard guard(a_self->lock);

    if (a_self->flags & 1) {
        const std::uint32_t resolvedID = ResolveFormID_6e0b40(g_saveLoadGame_6e0b40, a_self->formID);
        Form_6e0b40* form = LookupByID_6e0b40(resolvedID);
        if (form && form->formType == 0x4F) {
            a_self->form = form;
            // Atomically increments the resolved form's shared reference counter.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&form->refCountDC));
        } else {
            a_self->form = nullptr;
        }
    } else if (a_self->form && IsTemporaryFormID_6e0b40(g_dataHandler_6e0b40, a_self->form->formID)) {
        a_self->form->LoadGame(a_buf);
    }

    if (a_self->form) {
        if (a_self->form->unkD8 == -1) {
            InitFormD8_6e0b40(a_self->form, 0);
        }
        const std::int32_t count = GetCount_6e0b40(a_self->form->unkD8);
        if (a_self->index >= count) {
            a_self->index = count - 1;
        }
    }

    if (a_self->listener) {
        TempObj_6e0b40 temp;
        BuildTemp_6e0b40(&temp, a_buf, a_self->form);
        a_self->listener->Notify(&temp);
    }
}
