// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x112e380 Function112e380
// Adapted bodies: none
// Function112e380, Buf_112e380, Object_112e380, Helper_112b220, Helper_112ea80: GUESS(low) STANDIN
#include "FreeFunction_112e380.h"

// Writes two bytes of val into the reverse buffer, flushing when full, then emits tag 0x0D.
std::uint32_t Function112e380(Object_112e380* self, std::uint32_t arg, std::int32_t val)
{
    Buf_112e380* buf = self->buf_20;
    *((buf->data_18 - buf->pos_14) + buf->cap_10 - 1) = static_cast<std::uint8_t>(val);
    ++buf->pos_14;
    if (buf->pos_14 >= buf->cap_10) {
        Helper_112b220(buf);
    }
    buf = self->buf_20;
    val >>= 8;
    *((buf->data_18 - buf->pos_14) + buf->cap_10 - 1) = static_cast<std::uint8_t>(val);
    ++buf->pos_14;
    if (buf->pos_14 >= buf->cap_10) {
        Helper_112b220(buf);
    }
    Helper_112ea80(self->buf_20, 0x0Du, arg);
    return 5u;
}
