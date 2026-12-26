// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1294270 Function1294270
// Adapted bodies: none
// Function1294270, Buf_1294270, Object_1294270, Helper_12940b0, Helper_1293ef0, Helper_12716a0: GUESS(low) STANDIN
#include "FreeFunction_1294270.h"

// Copy-constructs the base, sub-object, inline-buffered payload, and trailing fields from other.
Object_1294270* Function1294270(Object_1294270* self, const Object_1294270* other)
{
    Helper_12940b0(self, other);
    Helper_1293ef0(self->sub_60, other->sub_60);
    Buf_1294270* dst = &self->buf_a8;
    dst->len_18 = 0u;
    dst->inline_20[0] = 0u;
    dst->ptr_08 = dst->ptr_00;
    const void* src_data = (other->buf_a8.sentinel_10 == other->buf_a8.ptr_00)
        ? static_cast<const void*>(other->buf_a8.inline_20)
        : other->buf_a8.ptr_00;
    Helper_12716a0(dst, src_data, other->buf_a8.len_18);
    self->unk_8c8 = other->unk_8c8;
    self->unk_8d0 = other->unk_8d0;
    return self;
}
