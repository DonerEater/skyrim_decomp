// Source exposure: mixed (community declarations; CrashLogger PDB names and run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream slots follow the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::StreamBase, BSResource::Stream, BSResource::SeekMode, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// StreamBase::DoOpen, StreamBase::DoClose, StreamBase::DoGetKey, StreamBase::DoGetInfo, StreamBase::totalSize, StreamBase::flags, StreamBase::kWritable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stream::DoClone, Stream::DoRead, Stream::DoWrite, Stream::DoSeek, SeekMode::kCur: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown0C: GUESS(low); puts the flags at the offset this image tests
// StreamWindowecbf70, Map, stream, begin, end, streamPosition, blockSize, unk24, block, StreamWindowecbf70::flags, kInUse, kPageSize, kUnsupported: GUESS(low) STANDIN; the community ErrorCode list gives 8 the name kUnsupported
// page, distance, read, pages, wanted, length, error: GUESS(low)
// Stream::a_out, Stream::a_buffer, Stream::a_toRead, Stream::a_read, Stream::a_toWrite, Stream::a_written, Stream::a_toSeek, Stream::a_mode, Stream::a_sought, StreamBase::a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamWindowecbf70::a_out, a_length, a_position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // The place a seek counts from.
    enum class SeekMode : std::uint32_t
    {
        kCur = 1
    };

    class StreamBase
    {
    public:
        static constexpr std::uint32_t kWritable = 1;

        virtual ~StreamBase();                      // 00
        virtual ErrorCode     DoOpen() = 0;         // 01
        virtual void          DoClose() = 0;        // 02
        virtual std::uint64_t DoGetKey() const;     // 03
        virtual ErrorCode     DoGetInfo(Info& a_info);  // 04

        std::uint32_t totalSize;  // 08
        std::uint32_t unknown0C;  // 0C
        std::uint32_t flags;      // 10
    };
    static_assert(offsetof(StreamBase, flags) == 0x10, "the flag word this image tests");

    class Stream : public StreamBase
    {
    public:
        virtual void      DoClone(BSTSmartPointer<Stream>& a_out) const = 0;                                          // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const = 0;            // 06
        virtual ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_toWrite, std::uint64_t& a_written) const = 0;  // 07
        virtual ErrorCode DoSeek(std::uint64_t a_toSeek, SeekMode a_mode, std::uint64_t& a_sought) const = 0;         // 08
    };
}

// A block of memory that shows one part of a stream at a time. The image has Map twice, at 0xecbf70 and 0xf01c20,
// each with callers of its own, so the class is taken for a template; the parameter only tells the owners apart.
template <class Owner>
class StreamWindowecbf70
{
public:
    // Makes the byte at a position available. Gives its address and the number of bytes in the block from there
    // on; the wanted length goes in through a_length. The window stays marked as in use.
    BSResource::ErrorCode Map(std::uint8_t** a_out, std::uint32_t* a_length, std::uint64_t a_position);

private:
    static constexpr BSResource::ErrorCode kUnsupported = static_cast<BSResource::ErrorCode>(8);
    static constexpr std::uint32_t         kInUse = 1;
    static constexpr std::uint64_t         kPageSize = 0x1000;

    BSResource::Stream*   stream;          // 00
    std::uint64_t         begin;           // 08; the part of the stream in the block
    std::uint64_t         end;             // 10
    std::uint64_t         streamPosition;  // 18
    std::uint32_t         blockSize;       // 20
    std::uint32_t         unk24;           // 24
    std::uint8_t*         block;           // 28
    std::uint32_t         flags;           // 30
};

template <class Owner>
BSResource::ErrorCode StreamWindowecbf70<Owner>::Map(std::uint8_t** a_out, std::uint32_t* a_length, std::uint64_t a_position)
{
    flags |= kInUse;
    BSResource::ErrorCode error = BSResource::ErrorCode::kNone;
    if (end == begin || a_position < begin || a_position >= end) {
        const std::uint64_t page = a_position & ~(kPageSize - 1);
        if (page < begin || page >= end) {
            const std::uint64_t distance = page - streamPosition;
            if (distance != 0) {
                error = stream->DoSeek(distance, BSResource::SeekMode::kCur, streamPosition);
                if (error != BSResource::ErrorCode::kNone) {
                    return error;
                }
            }
            // Read the wanted length rounded up to whole pages, or fill the block when that is smaller or nothing
            // is wanted.
            std::uint64_t       read = 0;
            const std::uint64_t pages = (*a_length + (kPageSize - 1)) / kPageSize;
            const std::uint32_t wanted = static_cast<std::uint32_t>(pages * kPageSize);
            std::uint32_t       length = blockSize;
            if (wanted != 0 && wanted < length) {
                length = wanted;
            }
            if (stream->flags & BSResource::Stream::kWritable) {
                return kUnsupported;
            }
            error = stream->DoRead(block, length, read);
            if (read != 0) {
                begin = streamPosition;
                streamPosition += read;
                end = streamPosition;
            }
            if (error != BSResource::ErrorCode::kNone) {
                return error;
            }
        }
    }
    if (begin < end && begin <= a_position && a_position < end) {
        *a_out = block - begin + a_position;
        *a_length = static_cast<std::uint32_t>(end - a_position);
        return error;
    }
    *a_length = 0;
    return error;
}
