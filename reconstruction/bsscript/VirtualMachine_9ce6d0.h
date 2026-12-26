// Source exposure: mixed (the pinned image listing; sibling sources; community headers).
// Code origin: declarations follow community headers and the merged stream headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_c_f4_mbsscraparray-bstarray.cpp:44
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_9_f4_mbsfixedstring.cpp:71 resembles StreamBase::Open (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_f4.cpp:241 resembles StreamBase::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSResource, BSResource::StreamBase, BSResource::Stream, BSResource::ErrorCode, Info: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the slots of the community headers
// DoOpen, DoClose, DoGetKey, DoGetInfo, DoClone, DoRead, DecRef, IsWritable, totalSize, flags, kWritable, kRefCountBeg, kRefCountMask, kNone, kNotExist, kUnsupported: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_info, a_out, a_buffer, a_toRead, a_read: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamBase::Open, Stream::Read, BSResource::GetOrCreateStream, BSResource::Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StreamBase::SetFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_flags, StreamBase::unk0C, kOpenBits: GUESS(low); the offset of flags and the bits are those of the merged bssystem/BSIStream_fe48a0.h
// AutoScrapBuffer, QPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged skyrim_shared/world/TESImageSpace_2a62b0.h has them
// ptr_: GUESS(low)
// Function9ce6d0, Function9cf100, a_vm, a_line, a_path, a_stream, a_writable, a_location, a_size, a_alignment, g_pathFormat17f6b9c, g_folder198cd20, g_file198cd38, g_missingFile198cf80: GUESS(low)
// IVirtualMachine, VirtualMachine, BSTSmartPointer, FormatString: declared in the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:706 (StreamBase::SetFlags has the same loop there)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscript/VirtualMachine_14b0e40.h"

namespace BSResource
{
    struct Info;
    class Location;
    class Stream;

    // How a stream operation went.
    enum class ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNotExist = 1,
        kUnsupported = 8
    };

    // Root of the resource streams; the reference count lives in the upper bits of flags.
    class StreamBase
    {
    public:
        static constexpr long kWritable = 1 << 0;
        // The three bits above it say how the stream is open.
        static constexpr long kOpenBits = 0xE;
        static constexpr long kRefCountBeg = 0x1000;
        static constexpr long kRefCountMask = ~0xFFF;

        virtual ~StreamBase();                          // 00
        virtual ErrorCode     DoOpen() = 0;             // 01
        virtual void          DoClose() = 0;            // 02
        virtual std::uint64_t DoGetKey() const;         // 03
        virtual ErrorCode     DoGetInfo(Info& a_info);  // 04

        bool IsWritable() const { return (flags & kWritable) != 0; }

        // Sets bits of the flags. Other threads may change the word, so this retries until nobody interfered.
        void SetFlags(long a_flags)
        {
            long previous;
            do {
                previous = flags;
                // atomic compare-exchange: streams are shared between threads
            } while (_InterlockedCompareExchange(&flags, previous | a_flags, previous) != previous);
        }

        // Marks the stream as open and opens it.
        ErrorCode Open()
        {
            SetFlags(kOpenBits);
            return DoOpen();
        }

        // Drops one reference and returns the count bits that are left.
        long DecRef()
        {
            long previous = flags;
            long expected;
            long desired;
            do {
                expected = previous;
                desired = expected - kRefCountBeg;
                // atomic compare-exchange: streams are shared between threads
                previous = _InterlockedCompareExchange(&flags, desired, expected);
            } while (previous != expected);
            return desired & kRefCountMask;
        }

        std::uint32_t totalSize;  // 08
        std::uint32_t unk0C;      // 0C
        long          flags;      // 10
    };
    static_assert(sizeof(StreamBase) == 0x18, "StreamBase size");

    // A stream that is read and written in order (partial view: the slots after DoRead are not declared).
    class Stream : public StreamBase
    {
    public:
        virtual void      DoClone(BSTSmartPointer<Stream>& a_out) const = 0;                                // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const = 0;  // 06

        // Reads from a stream that was not opened for writing.
        ErrorCode Read(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const
        {
            return IsWritable() ? ErrorCode::kUnsupported : DoRead(a_buffer, a_toRead, a_read);
        }
    };

    // Finds the stream of a file.
    ErrorCode GetOrCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, bool a_writable, Location* a_location);  // callee at 0xecec80
}

// Short-lived memory of the running thread.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* QPtr() const { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

extern const char g_pathFormat17f6b9c[];   // rva: 0x17f6b9c
extern const char g_folder198cd20[];       // rva: 0x198cd20
extern const char g_file198cd38[];         // rva: 0x198cd38
extern const char g_missingFile198cf80[];  // rva: 0x198cf80

// guess: carries out one line of the file.
void Function9cf100(const char* a_line, BSScript::IVirtualMachine* a_vm);  // callee at 0x9cf100

void Function9ce6d0(BSScript::IVirtualMachine* a_vm);  // compared: 0x9ce6d0
