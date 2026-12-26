// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44c300 Function44c300
// Adapted bodies: none
#include "FreeFunction_44c300.h"

// Deletes each non-null entry in a_self->items00, releases the items00 and data08 buffers when count10 is nonzero, and clears a_self.
void Function44c300(Self_44c300* a_self)
{
    // NOTE: original function does not check a_self for null.
    if (a_self->count10 != 0u) {
        for (std::uint32_t i = 0u; i < a_self->count10; ++i) {
            delete a_self->items00[i];
        }
        FreeMem_44c300(a_self->items00);
        FreeMem_44c300(a_self->data08);
    }
    a_self->items00 = nullptr;
    a_self->data08 = nullptr;
    a_self->count10 = 0u;
    a_self->flag12 = 0u;
}
