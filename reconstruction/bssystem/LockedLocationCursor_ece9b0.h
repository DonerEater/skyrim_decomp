// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation through the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_5_o2.cpp:197 resembles Stream::IncRef (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_1_f4.cpp:538 resembles Stream::DecRef (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_2_o2.cpp:489 resembles StreamPtr::StreamPtr (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Stream, ID, DoOpen, DoClose, DoGetKey, DoGetInfo, DoClone, IncRef, DecRef, file, ext, dir, totalSize, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what the function uses
// ErrorCode, kNone, kNotExist: CRASHLOGGER_PDB(59818@2026.10.24); the class names of the merged bssystem/EntryDBBase_20bd20.h
// LockedLocationCursor_ece9b0, LocationCursor_ece9b0, LocationNode_ece9b0, Location_ece9b0, LocationTree_ece9b0, LocationLevel_ece9b0, StreamPtr: GUESS(low) STANDIN
// node, levels, indices, depth, current, tree, desired, expected, previous, OpenResource, Functionec8a60, kReferenceStep, kReferenceMask, lock, cursor, stream, unk08, unk0C, a_cursor, a_name, a_stream, a_found: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    // The result of a resource operation.
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNotExist = 1,
    };

    // The name of a resource file, as three hashes.
    struct ID
    {
        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };

    class StreamPtr;

    // A stream of resource data; the number of its holders is in the upper bits of the flags. The table is partial.
    class Stream
    {
    public:
        static constexpr long kReferenceStep = 0x1000;
        static constexpr long kReferenceMask = ~0xFFF;

        virtual ~Stream();                             // 00
        virtual void DoOpen();                         // 01
        virtual void DoClose();                        // 02
        virtual void DoGetKey();                       // 03
        virtual void DoGetInfo();                      // 04
        virtual void DoClone(StreamPtr& a_stream);     // 05

        // Adds one holder.
        void IncRef()
        {
            long previous = flags;
            long expected;
            do {
                expected = previous;
                // Streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, expected + kReferenceStep, expected);
            } while (previous != expected);
        }

        // Drops one holder and returns the remaining count bits.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kReferenceStep;
                // Streams are shared between threads.
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kReferenceMask;
        }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long          flags;      // 10
    };
    static_assert(offsetof(Stream, flags) == 0x10, "Stream flags offset");

    // Holds one reference to a stream.
    class StreamPtr
    {
    public:
        StreamPtr(const StreamPtr& a_other) : stream(a_other.stream)
        {
            if (stream) {
                stream->IncRef();
            }
        }

        ~StreamPtr()
        {
            if (stream && stream->DecRef() == 0) {
                delete stream;
            }
        }

        Stream* stream;  // 00
    };

    struct LocationNode_ece9b0;
    class Location_ece9b0;
    class LocationTree_ece9b0;

    // One level of a search: the node it is in.
    struct LocationLevel_ece9b0
    {
        const LocationNode_ece9b0* node;   // 00
        std::uint64_t              unk08;  // 08
    };

    // Looks files up in the locations of the whole game. The members are guesses from the functions that use it.
    struct LocationCursor_ece9b0
    {
        LocationLevel_ece9b0 levels[8];   // 00
        std::uint32_t        indices[8];  // 80
        std::uint32_t        depth;       // A0
        Location_ece9b0*     current;     // A8
        LocationTree_ece9b0* tree;        // B0
    };
    static_assert(offsetof(LocationCursor_ece9b0, depth) == 0xA0, "LocationCursor_ece9b0 depth offset");
    static_assert(sizeof(LocationCursor_ece9b0) == 0xB8, "LocationCursor_ece9b0 size");

    // Keeps the locations locked while they are searched. The merged bssystem/EntryDBBase_20bd20.h names it LockedLocationCursor.
    class LockedLocationCursor_ece9b0
    {
    public:
        LockedLocationCursor_ece9b0();   // callee at 0xec7ef0
        ~LockedLocationCursor_ece9b0();  // callee at 0xec7f60

        void*                 lock;    // 00
        LocationCursor_ece9b0 cursor;  // 08
    };
    static_assert(sizeof(LockedLocationCursor_ece9b0) == 0xC0, "LockedLocationCursor_ece9b0 size");

    // Looks a file up and opens it. The merged unmapped/support/FreeFunction_ec8a60.h has it with untyped arguments.
    bool Functionec8a60(LocationCursor_ece9b0& a_cursor, const ID& a_name, StreamPtr& a_stream, std::uint32_t& a_found);  // callee at 0xec8a60

    ErrorCode OpenResource(const ID& a_name, StreamPtr& a_stream);  // compared: 0xece9b0
}
