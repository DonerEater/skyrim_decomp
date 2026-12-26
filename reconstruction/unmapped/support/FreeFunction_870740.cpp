// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x870740 Function870740
// Adapted bodies: none
#include "FreeFunction_870740.h"

// Loads header and item array from the save buffer, allocating and initializing each entry from the thread context.
void Function870740(Owner_870740* a_self, LoadBuffer_870740* a_buf)
{
    a_buf->LoadDataEndian(&a_self->header18, 4u, 4u);

    ThreadContext_870740* const ctx = g_tlsContext_870740;
    const std::uint32_t count = a_buf->LoadCount();

    bool ok = true;
    if (count != 0 && count != a_self->size10 && count > a_self->cap08) {
        if (a_self->cap08 == 0) {
            ok = a_self->Allocate(count, 8u);
        } else {
            ok = a_self->Grow(count, a_self->size10, 0u, 0u, 8u);
        }
    }
    if (ok) {
        a_self->size10 = count;
    }

    for (std::uint32_t i = 0; i < count; ++i) {
        Item_870740*& slot = a_self->data00[i];
        slot = new Item_870740(ctx->subB158, ctx);
        slot->Init(ctx->subA138);
        LoadItem_870740(a_buf, slot);
    }
}
