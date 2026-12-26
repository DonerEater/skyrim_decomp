// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from pinned binary listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5ef10 Functione5ef10
// Adapted bodies: none
#include "FreeFunction_e5ef10.h"

// Deserializes a record's scalar and helper-encoded fields sequentially from a stream.
void Functione5ef10(SerializedRecord_e5ef10* a_self, StreamReader_e5ef10* a_stream)
{
    a_self->field10 = a_stream->ReadU32();
    Functione621d0(a_stream, &a_self->field18);
    Functione621d0(a_stream, &a_self->field20);
    a_self->field28 = a_stream->ReadU32();
    a_self->field2C = a_stream->ReadBool();
    a_self->field30 = a_stream->ReadU32();
    a_self->field34 = a_stream->ReadU32();
    a_self->field38 = a_stream->ReadU32();
    a_self->field3C = a_stream->ReadU32();
    a_self->field40 = a_stream->ReadU32();
}
