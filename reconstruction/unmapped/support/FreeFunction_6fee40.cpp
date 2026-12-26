// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6fee40 Function6fee40
// GetHandle_6fee40: GUESS(low) STANDIN
// Adapted bodies: none.
#include "FreeFunction_6fee40.h"

// Resolves a reference pointer to its handle, or returns the null handle if unmarked.
inline BSPointerHandle<Ref_6fee40> GetHandle_6fee40(Ref_6fee40* a_ref)
{
    BSPointerHandle<Ref_6fee40> handle;
    if (a_ref && (a_ref->flags28 & 0x3FF) == 0) {
        handle = g_nullHandle_219e55c;
    } else {
        CreateRefHandle_17e640(&handle, a_ref);
    }
    return handle;
}

// Clears any matching handle slots and flags on the owner's data object, then refreshes it.
void Function6fee40(Owner_6fee40* a_self, Ref_6fee40* a_ref)
{
    if (a_self->data10) {
        const BSPointerHandle<Ref_6fee40> handle = GetHandle_6fee40(a_ref);
        for (std::uint32_t i = 0; i < 6; ++i) {
            if (a_self->data10->handles140[i].handle == handle.handle) {
                a_self->data10->handles140[i] = g_nullHandle_219e55c;
                a_self->data10->flags158[i] = false;
            }
        }
        Update_71ea00(a_self->data10);
    }
}
