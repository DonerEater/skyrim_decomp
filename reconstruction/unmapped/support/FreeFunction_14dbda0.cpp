// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14dbda0 Function14dbda0
// Adapted bodies: none
#include "FreeFunction_14dbda0.h"

// Replaces a_self->item28 from a_self->pool20 when present (initializing its fields, constructing sub28 in place, and advancing ctx08->cursor28 by 0xC), updates counters on a_self, and returns 1.
std::uint32_t Function14dbda0(Owner14dbda0* a_self, std::uint32_t a_arg1, std::uint32_t a_unused, std::uint32_t a_arg3)
{
    (void)a_unused;
    if (a_self->pool20) {
        if (a_self->item28) {
            a_self->item28->~Item14dbda0();
            a_self->pool20->Free(a_self->item28);
        }
        auto* const item = static_cast<Item14dbda0*>(a_self->pool20->Alloc(sizeof(Item14dbda0), 8));
        a_self->item28 = item;
        item->parent00 = a_self->ctx08;
        item->d08 = a_arg1;
        item->b0C = 0;
        item->d10 = 0;
        item->q18 = 0;
        item->b20 = 1;
        ::new (static_cast<void*>(&item->sub28)) SubArr14dbda0;
        item->q18 = item->parent00->cursor28;
        item->parent00->cursor28 += 0xC;
    }
    ++a_self->d30;
    a_self->d34 = a_arg1;
    a_self->d38 = 0;
    a_self->d3C = a_arg3;
    return 1;
}
