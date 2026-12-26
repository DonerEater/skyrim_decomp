// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileAsyncStream, LooseFileStreamBase, LooseFileAsyncBase, LooseFileAsyncBase::FunctorType, BSSystemFileAsyncFunctor: EXE_RTTI; the image keeps the LooseFile classes in an unnamed namespace
// StreamBase, AsyncStream, StreamBase::DoOpen, StreamBase::DoClose: declared and labelled in the included merged AsyncArchiveStream_eca6c0.h
// LooseFileAsyncBase::functor: GUESS(low); offsets from the image, purposes unknown
// LooseFileAsyncBase::unk08, LooseFileAsyncBase::unk44, LooseFileStreamBase::unk08, LooseFileStreamBase::unk20: GUESS(low)
// LooseFileStreamBase::prefix, LooseFileStreamBase::fileName: GUESS(low); from the constructor at 0xed5460 and its caller at 0xed44c0
// LooseFileAsyncBase::openCount, LooseFileStreamBase::Functioned6b20, a_writable, a_arg2: GUESS(low); from the use in DoOpen
// kWritable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); StreamBase::Flags there
// LooseFileAsyncStream::DoOpen, LooseFileAsyncStream::DoClose: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); overrides of the stream slots of those names
// BSResource::LooseFileAsyncStream::~LooseFileAsyncStream: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "../../bssystem/AsyncArchiveStream_eca6c0.h"

class BSSystemFileAsyncFunctor
{
public:
    virtual ~BSSystemFileAsyncFunctor();  // callee at 0xebff20, declared only
};

namespace BSResource
{
    constexpr long kWritable = 1 << 0;  // the bit of a stream's flags that says it can be written

    struct LooseFileStreamBase
    {
    public:
        virtual ~LooseFileStreamBase();  // callee at 0xed5610, declared only

        std::int32_t Functioned6b20(bool a_writable, bool a_arg2);  // callee at 0xed6b20, declared only

        std::uint64_t unk08;      // 08
        const char* prefix;       // 10; the text of a pooled string
        const char* fileName;     // 18; the text of a pooled string
        std::uint64_t unk20[0x2];  // 20
    };
    static_assert(sizeof(LooseFileStreamBase) == 0x30, "LooseFileStreamBase size");

    // Runs the queued file operations of an asynchronous stream through its functor.
    struct LooseFileAsyncBase
    {
        class FunctorType : public BSSystemFileAsyncFunctor
        {
        public:
            ~FunctorType() override {}
        };

        FunctorType   functor;     // 00
        std::uint64_t unk08[0x7];  // 08
        // volatile: DoOpen increments it with an interlocked operation
        volatile long openCount;   // 40
        std::uint32_t unk44;       // 44
    };
    static_assert(sizeof(LooseFileAsyncBase) == 0x48, "LooseFileAsyncBase size");

    class LooseFileAsyncStream : public LooseFileStreamBase, public LooseFileAsyncBase, public AsyncStream
    {
    public:
        LooseFileAsyncStream();
        ~LooseFileAsyncStream() override;  // compared: 0xed5580; LooseFileAsyncStream_ed57d0.cpp is compared for its scalar deleting destructor

        ErrorCode DoOpen() override;  // 01 of the AsyncStream table, at 0xed5df0
        void DoClose() override;      // 02 of the AsyncStream table, at 0xed5c80
    };
    static_assert(sizeof(LooseFileAsyncStream) == 0x98, "the size its deleting destructor passes to the delete");
}
