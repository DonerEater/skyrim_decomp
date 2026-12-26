// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10aadd0 Function10aadd0
// Adapted bodies: none
// Function10aadd0, Stream_10aadd0, Writer_10aadd0, Array_10aadd0, WriteBlock_10aadd0: GUESS(low) STANDIN
#include "FreeFunction_10aadd0.h"

namespace
{
    // Writes a block to the stream and accumulates the returned byte count.
    inline void WriteBlock_10aadd0(Stream_10aadd0* s, const void* data, std::int32_t bytes, std::int32_t elem_size)
    {
        s->written_08 += s->write_18(s, data, bytes, &elem_size, 1);
    }
}

// Writes the array count and, if positive, its elements to self->stream_2a0, returning total bytes.
std::int32_t Function10aadd0(Writer_10aadd0* self, const Array_10aadd0* arr)
{
    std::int32_t count = arr->count_08;
    WriteBlock_10aadd0(self->stream_2a0, &count, 4, 4);
    if (count > 0) {
        WriteBlock_10aadd0(self->stream_2a0, arr->data_00, count * 2, 2);
    }
    return count * 2 + 4;
}
