// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd79730 Functiond79730
// Adapted bodies: none
#include "FreeFunction_d79730.h"

// Reads a length-prefixed byte string from stream into a heap-allocated null-terminated buffer.
char* Functiond79730(BitStream_d79730* stream, Heap_d79730* heap)
{
    const int len = stream->ReadU8();
    if (len == 0) {
        return nullptr;
    }

    char* const str = static_cast<char*>(heap->Alloc(static_cast<std::size_t>(len + 1), nullptr));
    int i;
    for (i = 0; i < len; ++i) {
        str[i] = static_cast<char>(stream->ReadU8());
    }
    str[i] = '\0';
    return str;
}
