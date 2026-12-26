// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe15fb0 Functione15fb0
// Adapted bodies: none
#include "FreeFunction_e15fb0.h"

// Seeks within BufferedFile_e15fb0's read buffer when possible, otherwise resets or flushes the buffer and delegates to file10->Seek_0E.
std::int32_t Functione15fb0(BufferedFile_e15fb0* a_self, std::uint32_t a_offset, std::int32_t a_origin)
{
    if (a_self->bufferMode20 == 1) {
        if (a_origin == 1) {
            const std::uint32_t newPos = a_self->pos24 + a_offset;
            if (newPos <= a_self->dataSize28) {
                a_self->pos24 = newPos;
                return static_cast<std::int32_t>(a_self->filePos30 - a_self->dataSize28 + newPos);
            }
            a_origin = 0;
            a_offset = static_cast<std::uint32_t>(a_self->filePos30 - a_self->dataSize28 + a_self->pos24) + a_offset;
            a_self->dataSize28 = 0;
            a_self->pos24 = 0;
        } else if (a_origin == 0) {
            if (static_cast<std::uint64_t>(a_offset) - a_self->filePos30 + a_self->dataSize28 <= a_self->dataSize28) {
                a_self->pos24 = a_self->dataSize28 - static_cast<std::uint32_t>(a_self->filePos30) + a_offset;
                return static_cast<std::int32_t>(a_offset);
            }
            a_self->dataSize28 = 0;
            a_self->pos24 = 0;
        } else {
            a_self->FlushBuffer_e15b00();
        }
    } else {
        a_self->FlushBuffer_e15b00();
    }

    a_self->filePos30 = static_cast<std::int64_t>(a_self->file10->Seek_0E(a_offset, a_origin));
    return static_cast<std::int32_t>(a_self->filePos30);
}
