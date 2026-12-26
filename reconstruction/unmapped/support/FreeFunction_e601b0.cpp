// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe601b0 Functione601b0
// Adapted bodies: none
#include "FreeFunction_e601b0.h"

/// Serialize the node's header fields and child count to the stream, then recursively serialize each child node.
void Functione601b0(const Node_e601b0* self, Stream_e601b0* stream, std::uint32_t arg2)
{
    stream->WriteU64(self->field10);
    stream->WriteU64(self->field18);
    stream->WriteU64(self->field20);
    stream->WriteU32(self->field28);
    stream->WriteU32(static_cast<std::uint32_t>(self->count38));

    for (std::uint64_t i = 0u; i < self->count38; ++i) {
        Functione601b0(self->children30[i], stream, arg2);
    }
}
