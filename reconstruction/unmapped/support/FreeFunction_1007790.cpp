// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1007790 Function1007790
// Adapted bodies: none
#include "FreeFunction_1007790.h"

// Reads an element count from the stream, allocates the element array, and reads its payload.
void Function1007790(Owner1007790* a_self, Stream1007790* a_stream)
{
    a_stream->binaryStream->Read(&a_self->count18, sizeof(std::uint32_t), sizeof(std::uint32_t));
    a_self->data10 = new Elem1007790[a_self->count18];
    a_stream->binaryStream->Read(a_self->data10, a_self->count18 * sizeof(Elem1007790), sizeof(Elem1007790));
}
