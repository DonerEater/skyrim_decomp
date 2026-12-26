// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArchiveStream: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamBase, totalSize, flags, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArchivePtreca650, archive, held, start, current, name, text, target, previous: GUESS(low)
// Partial declaration of ArchiveStream for this unit: units of its other functions still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "unmapped/support/FreeFunction_ec6940.h"

// The engine's pooled string.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* text;  // 00
};

namespace BSResource
{
    // Holds one reference to the shared archive data.
    class ArchivePtreca650
    {
    public:
        ~ArchivePtreca650()
        {
            RefObjEc6940* const target = held;
            if (target) {
                // The count is shared between threads.
                const long previous = _InterlockedExchangeAdd(&target->refCount00, -1);
                if (previous == 1) {
                    ReleaseEca520(target, previous);
                }
            }
        }

        RefObjEc6940* held;  // 00
    };

    // Root of the resource streams.
    class StreamBase
    {
    public:
        virtual ~StreamBase() {}  // 00

        std::uint64_t totalSize;  // 08
        std::uint32_t flags;      // 10
    };
    static_assert(sizeof(StreamBase) == 0x18, "StreamBase size");

    // A read-only stream over one file inside an archive.
    class ArchiveStream : public StreamBase
    {
    public:
        ~ArchiveStream() override;  // 00

        ArchivePtreca650 archive;  // 18
        std::uint32_t    start;    // 20
        std::uint32_t    current;  // 24
        BSFixedString    name;     // 28
    };
    static_assert(sizeof(ArchiveStream) == 0x30, "the size the deleting destructor frees");
}
