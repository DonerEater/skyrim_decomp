// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152970 Function152970
// Adapted bodies: none
#include "FreeFunction_152970.h"

// Releases every element in a_self, optionally freeing heap storage, and resets the element count to zero.
void Function152970(SmallArray_152970* a_self, bool a_freeBuffer)
{
    if (a_self->GetData() != nullptr) {
        const std::uint32_t count = a_self->size28;
        Elem_152970* elem = a_self->GetData();
        for (std::uint32_t i = 0u; i < count; ++i) {
            elem->name08.Release_eb1100();
            if (elem->entry00 != nullptr) {
                g_host_152970->ReleaseEntry(elem->entry00);
            }
            ++elem;
        }
        if (a_freeBuffer) {
            a_self->Free_ce2900();
        }
        a_self->size28 = 0u;
    }
}
