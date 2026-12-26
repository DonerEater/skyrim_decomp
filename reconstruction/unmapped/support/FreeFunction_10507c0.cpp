// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10507c0 Function10507c0
// Adapted bodies: none
// Function10507c0, Object_10507c0, Buf_10507c0, Helper_10a20d0, Helper_10a2190, Helper_aa29b0: GUESS(low) STANDIN
#include "FreeFunction_10507c0.h"

// Serializes the array through a temporary buffer, frees the backing storage, and resets count.
void Function10507c0(Object_10507c0* self)
{
    Buf_10507c0 buf;
    Helper_10a20d0(&buf, 3u);
    Helper_10a2190(&buf, &self->data, 0u, 0.0f);
    Helper_aa29b0(self->data, self->count, 8u);
    self->count = 0u;
}
