// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (FNV sibling; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the sibling body cited in the unit source; placeholder names.
// hkErrStream: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkErrStream::hkErrStream: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkBufferedStreamWriter_aa6e90: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; there hkBufferedStreamWriter
// hkOStream_aa6e90, unk10, used, capacity, unk28, writer, buffer, size, isString, stream, place: GUESS(low) STANDIN
// hkReferencedObject, Functionaa2870: from bshavok/hkReferencedObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"

// A stream writer over a caller-supplied buffer.
class hkBufferedStreamWriter_aa6e90 : public hkReferencedObject
{
public:
    // The class's own placement form, for building the writer inside a caller's buffer. It does
    // not throw, so a null place is passed over.
    static void* operator new(std::size_t, void* place) throw() { return place; }

    hkBufferedStreamWriter_aa6e90(void* buffer, int size, bool isString);  // 0xaac940

    std::uint64_t unk10;    // 10
    char* buffer;           // 18
    std::int32_t used;      // 20
    std::int32_t capacity;  // 24
    bool unk28;             // 28
};
static_assert(sizeof(hkBufferedStreamWriter_aa6e90) == 0x30, "hkBufferedStreamWriter_aa6e90 size");

// An output stream over a writer.
class hkOStream_aa6e90 : public hkReferencedObject
{
public:
    explicit hkOStream_aa6e90(hkBufferedStreamWriter_aa6e90* stream);  // 0xaaeca0

    hkBufferedStreamWriter_aa6e90* writer;  // 10
};

// An output stream over a caller's buffer. Its writer object sits at the end of that buffer and the
// text goes into the space before it.
class hkErrStream : public hkOStream_aa6e90
{
public:
    hkErrStream(void* buffer, int size);  // compared: 0xaa6e90
    ~hkErrStream() override;
};
