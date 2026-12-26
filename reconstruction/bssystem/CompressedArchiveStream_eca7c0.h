// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the stream classes come from AsyncArchiveStream_eca6c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource::CompressedArchiveStream: EXE_RTTI
// SourceReference_eca7c0, SourceReference_eca7c0::reference, held, previous: GUESS(low)
// CompressedArchiveStream::source, CompressedArchiveStream::name: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the names only, the offsets and the type of source are from the image
// CompressedArchiveStream::unk20, CompressedArchiveStream::unk30: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bssystem/AsyncArchiveStream_eca6c0.h"
#include "unmapped/support/FreeFunction_eca3b0.h"

namespace BSResource
{
    // Owns one reference to the object that a stream reads from.
    class SourceReference_eca7c0
    {
    public:
        // Gives the reference back; the last one also releases the object.
        ~SourceReference_eca7c0()
        {
            RefObjEca3b0* held = reference;
            if (held) {
                // Interlocked update: the object is shared between streams.
                const std::uint32_t previous = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&held->refCount00, -1));
                if (previous == 1) {
                    ReleaseEca520(held, previous);
                }
            }
        }

        RefObjEca3b0* reference;  // 00
    };
    static_assert(sizeof(SourceReference_eca7c0) == 0x8, "SourceReference_eca7c0 size");

    // Stream over a compressed archive entry.
    class CompressedArchiveStream : public Stream
    {
    public:
        ~CompressedArchiveStream() override;  // 00
        ErrorCode DoOpen() override;          // 01
        void DoClose() override;              // 02

        SourceReference_eca7c0 source;  // 18
        std::uint64_t unk20;            // 20
        BSFixedString name;             // 28
        std::uint64_t unk30[2];         // 30
    };
    static_assert(sizeof(CompressedArchiveStream) == 0x40, "the size the deleting destructor frees");
}
