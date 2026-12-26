// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18c770 Function18c770
// Adapted bodies: none
#include "FreeFunction_18c770.h"

// Serializes a_self's fields (val10..val44) sequentially into a_stream.
void Function18c770(Self_18c770* a_self, Stream_18c770* a_stream)
{
    // NOTE: original function does not check a_self or a_stream for null.
    WriteBytes_18c770(a_stream, &a_self->val10, sizeof(a_self->val10), 4u, 0u);
    const std::uint32_t tmp = a_self->val14;
    WriteVal_18c770(a_stream, &tmp, 0u);
    WritePtr_18c770(a_stream, a_self->ptr18, 0u);
    WritePtr_18c770(a_stream, a_self->ptr20, 0u);
    WriteBytes_18c770(a_stream, &a_self->vec28, sizeof(a_self->vec28), 4u, 0u);
    WriteBytes_18c770(a_stream, &a_self->vec34, sizeof(a_self->vec34), 4u, 0u);
    WriteBytes_18c770(a_stream, &a_self->val40, sizeof(a_self->val40), 4u, 0u);
    WriteBytes_18c770(a_stream, &a_self->val44, sizeof(a_self->val44), 4u, 0u);
}
