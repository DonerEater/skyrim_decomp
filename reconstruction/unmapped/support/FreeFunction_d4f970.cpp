// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd4f970 Functiond4f970
// Adapted bodies: none
#include "FreeFunction_d4f970.h"

// Initializes the record header, reads a payload block from a_stream, and aligns the stream position to the declared byte count.
void Functiond4f970(Record_d4f970* a_self, Stream_d4f970* a_stream, std::uint32_t a_flags)
{
    a_self->header = Header_d4f970(a_flags);

    std::uint32_t count = a_stream->ReadU32();
    if (a_self->header.flags & 0x20000u) {
        a_self->header.tag08 = a_stream->ReadU8();
        --count;
    }

    Payload_d4f970* payload = CreatePayload_d4f970();
    if (a_self->payload) {
        a_self->payload->Release();
    }
    a_self->payload = payload;
    payload->Read(a_stream, count);

    std::uint32_t consumed = a_self->payload->consumed;
    if (consumed != count) {
        if (consumed < count) {
            for (std::uint32_t i = 0; i < count - consumed; ++i) {
                a_stream->ReadU8();
            }
        } else {
            a_stream->pos -= (consumed - count);
        }
    }
}
