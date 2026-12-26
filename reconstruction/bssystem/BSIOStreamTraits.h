// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 PDB layout; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layouts from the PDB hints.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIOStreamTraits, BSIOStreamTraits::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIOStreamTraits::spStream, BSIOStreamTraits::bValid, BSIOStreamTraits::FileName: SYMBOLS(fo4-pdb)
// BSResource::StreamBase, BSResource::StreamBase::totalSize, BSResource::StreamBase::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::StreamBase::kWritable, BSResource::StreamBase::DoOpen, BSResource::StreamBase::DoClose: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::StreamBase::DoGetKey, BSResource::StreamBase::DoGetInfo, BSResource::Info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Stream, BSResource::Stream::DoRead, BSResource::Stream::DoWrite, BSResource::Stream::DoClone, BSResource::Stream::DoSeek, a_toSeek, a_mode, a_sought: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::ErrorCode, BSResource::ErrorCode::kNone, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::StreamBase::unknown0C: GUESS(low)
// a_info, a_out, a_buffer, a_toRead, a_read, a_toWrite, a_written, a_size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../generated/crashlogger_pdb/types/SeekMode.h"

template <class T>
class BSTSmartPointer;

namespace BSResource
{
    struct Info;
    enum class ErrorCode { kNone = 0 };

    class StreamBase
    {
    public:
        enum : std::uint32_t { kWritable = 1 };

        virtual ~StreamBase();                             // 00
        virtual ErrorCode DoOpen() = 0;                     // 01
        virtual void DoClose() = 0;                         // 02
        virtual std::uint64_t DoGetKey() const;             // 03
        virtual ErrorCode DoGetInfo(Info& a_info);          // 04

        // This build tests flags at 0x10, four bytes later than the community layout.
        std::uint32_t totalSize;  // 08
        std::uint32_t unknown0C;  // 0C
        std::uint32_t flags;      // 10
    };
    static_assert(sizeof(StreamBase) == 0x18, "StreamBase size");
    static_assert(offsetof(StreamBase, flags) == 0x10, "StreamBase::flags offset");

    class Stream : public StreamBase
    {
    public:
        virtual void DoClone(BSTSmartPointer<Stream>& a_out) const = 0;                                           // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const = 0;        // 06
        virtual ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_toWrite, std::uint64_t& a_written) const = 0;  // 07
        virtual ErrorCode DoSeek(std::uint64_t a_toSeek, SeekMode a_mode, std::uint64_t& a_sought) const = 0;           // 08
    };
}

class BSIOStreamTraits
{
public:
    std::uint64_t Read(void* a_buffer, std::uint32_t a_size);  // compared: 0xfe45a0

    BSResource::Stream* spStream;      // 00
    bool bValid;                       // 08
    std::uint64_t FileName;            // 10
};
static_assert(sizeof(BSIOStreamTraits) == 0x18, "BSIOStreamTraits size");
static_assert(offsetof(BSIOStreamTraits, spStream) == 0x00, "spStream offset");
static_assert(offsetof(BSIOStreamTraits, bValid) == 0x08, "bValid offset");
static_assert(offsetof(BSIOStreamTraits, FileName) == 0x10, "FileName offset");
