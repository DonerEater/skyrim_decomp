// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc80e0 HavokObj_cc80e0::Functioncc80e0
// Adapted bodies: none
#include "HavokObj_cc80e0.h"

// Consumes leading ASCII whitespace characters from the stream buffer, refilling as needed.
std::int32_t HavokObj_cc80e0::Functioncc80e0()
{
    StreamBuf_cc80e0* stream = &buf;
    for (;;) {
        unsigned char ch = static_cast<unsigned char>(*stream->cur);
        if (ch == 0) {
            stream->Refill(0x100);
            ch = static_cast<unsigned char>(*stream->cur);
        }
        if (ch != ' ' && ch != '\t' && ch != '\n' && ch != '\r') {
            break;
        }
        if (stream->cur >= stream->base + stream->size) {
            stream->Refill(0x100);
            if (stream->cur >= stream->base + stream->size) {
                continue;
            }
        }
        ++stream->cur;
    }
    return 3;
}
