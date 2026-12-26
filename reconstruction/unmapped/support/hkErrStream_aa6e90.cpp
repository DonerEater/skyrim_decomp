// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (FNV sibling; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the sibling body cited below; placeholder names.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/system/error/hkerror.cpp:126
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xaa6e90 hkErrStream::hkErrStream
// Adapted bodies: hkErrStream::hkErrStream from momusdigital/fnv_decomp@2b07cb3e, CC0-1.0
#include "hkErrStream_aa6e90.h"

// Build the writer in place at the end of the buffer, use the rest as its storage and attach it,
// then take a reference to it (0xaa2870; the sibling body gives one up here instead).
hkErrStream::hkErrStream(void* buffer, int size) : hkOStream_aa6e90(nullptr)
{
    hkBufferedStreamWriter_aa6e90* stream =
        new (static_cast<char*>(buffer) + size - sizeof(hkBufferedStreamWriter_aa6e90))
            hkBufferedStreamWriter_aa6e90(buffer, size - static_cast<int>(sizeof(hkBufferedStreamWriter_aa6e90)), true);
    writer = stream;
    stream->Functionaa2870();
}
