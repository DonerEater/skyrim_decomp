// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x141cc50 Function141cc50
// Adapted bodies: none
// Function141cc50, ByteSlice_141cc50: GUESS(low) STANDIN
#include "FreeFunction_141cc50.h"

// Returns the suffix of input starting at offset.
ByteSlice_141cc50 Function141cc50(const ByteSlice_141cc50* input, std::int64_t offset) {
    ByteSlice_141cc50 out;
    const char* begin = input->data;
    const char* end = begin + input->size;
    const char* sub = begin + offset;
    out.data = sub;
    out.size = end - sub;
    return out;
}
