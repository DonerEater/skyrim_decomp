// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileStream: EXE_RTTI; the merged headers LooseFileStream_ed55c0.h and LooseFileStream_ed5840.h have views without the stream slots and the members used here
// kWritable: declared and labelled in the included LooseFileAsyncStream_ed5580.h
// Functioned44c0, a_location, a_prefix, a_name, a_usedLocation, a_writable: GUESS(low)
// a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a parameter of the stream slots
// LooseFileLocation: declared and labelled in the included CacheDrive_edaa90.h
// Stream_ed5d20: GUESS(low) STANDIN; BSResource::Stream in the image
// Stream_ed5d20::DoClone, Stream_ed5d20::DoRead, Stream_ed5d20::DoWrite, Stream_ed5d20::DoSeek, Stream_ed5d20::DoSetEndOfStream, Stream_ed5d20::DoGetName, Stream_ed5d20::DoCreateAsync, SeekMode, BSFixedString, a_out, a_buffer, a_toRead, a_read, a_toWrite, a_written, a_toSeek, a_mode, a_sought, a_dst: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LooseFileStream::DoCreateAsync, LooseFileStream::DoOpen, LooseFileStream::DoClose, LooseFileStream::DoGetInfo, LooseFileStream::DoClone, LooseFileStream::DoRead, LooseFileStream::DoWrite, LooseFileStream::DoSeek, LooseFileStream::DoSetEndOfStream, LooseFileStream::DoGetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); overrides of the stream slots of those names
// LooseFileStream::location, LooseFileStream::unk50, LooseFileStream::unk58, a_stream, usedLocation, streamFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/LooseFileAsyncStream_ed5580.h"
#include "CacheDrive_edaa90.h"

class BSFixedString;

namespace BSResource
{
    enum class SeekMode;

    // Callee at 0xed44c0, declared only. It gets the location as its first argument; whether it is a method of that class is not
    // established. The name and the other parameters are guesses.
    ErrorCode Functioned44c0(LooseFileLocation* a_location, const char* a_prefix, const char* a_name, BSTSmartPointer<AsyncStream>& a_stream,
        Location*& a_usedLocation, bool a_writable);

    // The synchronous stream with the slots that follow those of StreamBase. The merged Stream declares none of them, and units on
    // main create classes from it as it is.
    class Stream_ed5d20 : public Stream
    {
    public:
        virtual void DoClone(BSTSmartPointer<Stream>& a_out) const;                                          // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const;             // 06
        virtual ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_toWrite, std::uint64_t& a_written) const;  // 07
        virtual ErrorCode DoSeek(std::uint64_t a_toSeek, SeekMode a_mode, std::uint64_t& a_sought) const;          // 08
        virtual ErrorCode DoSetEndOfStream();                                                                // 09
        virtual bool DoGetName(BSFixedString& a_dst) const;                                                  // 0A
        virtual ErrorCode DoCreateAsync(BSTSmartPointer<AsyncStream>& a_stream) const;  // 0B
    };

    // A synchronous stream over a loose file.
    class LooseFileStream : public LooseFileStreamBase, public Stream_ed5d20
    {
    public:
        ~LooseFileStream() override;
        ErrorCode DoOpen() override;                                                                          // 01
        void DoClose() override;                                                                              // 02
        ErrorCode DoGetInfo(Info& a_info) override;                                                           // 04
        void DoClone(BSTSmartPointer<Stream>& a_out) const override;                                          // 05
        ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const override;             // 06
        ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_toWrite, std::uint64_t& a_written) const override;  // 07
        ErrorCode DoSeek(std::uint64_t a_toSeek, SeekMode a_mode, std::uint64_t& a_sought) const override;          // 08
        ErrorCode DoSetEndOfStream() override;                                                                // 09
        bool DoGetName(BSFixedString& a_dst) const override;                                                  // 0A
        ErrorCode DoCreateAsync(BSTSmartPointer<AsyncStream>& a_stream) const override;  // 0B, compared: 0xed5d20

        LooseFileLocation* location;  // 48
        std::uint64_t unk50;          // 50
        std::uint64_t unk58;          // 58
    };
    static_assert(offsetof(LooseFileStream, location) == 0x48, "location offset");
    static_assert(sizeof(LooseFileStream) == 0x60, "LooseFileStream size");
}
