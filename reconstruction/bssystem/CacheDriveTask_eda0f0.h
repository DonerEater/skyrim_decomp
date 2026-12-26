// Source exposure: mixed (names and declarations of the sibling decompilation; declarations of bssystem/AsyncArchiveStream_eca6c0.h, bssystem/CacheDriveTask_ed84b0.h, bscore/BSTSmartPointer.h, unmapped/leaves/Leafedbc10.h, unmapped/support/Objed7e40.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CacheDriveTask_eda0f0::CopyStream.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_a_o2.cpp:588
// 0xeda0f0 CacheDriveTask_eda0f0::CopyStream
// CacheDriveTask_eda0f0, CopyStream, CacheContext_eda0f0, CacheDrive_eda0f0, CacheDriveOp_eda0f0, AsyncFunctor_eda0f0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names chosen here, after the file named above
// StreamView_eda0f0, AsyncStreamView_eda0f0, SetBits_eda0f0, ClearBits_eda0f0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); slot names and bodies of the file named above; main's AsyncStream declares slot 0A without parameters, so it is not derived from
// OnBeginInitial, OnAccumulateTotalsComplete, OnValidateFilesComplete, OnValidateSpaceComplete, OnUpdateTotalProcessed, OnValid, OnInit, OnPacketWrite, OnComplete, OnError: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name of the file named above
// Write, DoClone, DoRead, DoWrite, DoStartRead, DoStartPacketAlignedBufferedRead, DoStartWrite, DoTruncate, DoWait, Open, Read, Wait, Close, TestProgress: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name of the file named above
// kText_1a45a68, kText_1a45ab8, kFileError_eda0f0, kUnsupported_eda0f0: GUESS(low); named by the address
// kForever_eda0f0, kWriteMode_eda0f0, kOpenBits_eda0f0, kOpenBuffered_eda0f0, kOpenUnbuffered_eda0f0, kFullReadHint_eda0f0, kPauseRequested_eda0f0, kPaused_eda0f0: GUESS(low); values from the image, names chosen here
// WaitForSingleObject, ReleaseMutex: OBSERVED; Windows functions the program imports by these names
// DoOpen, DoClose, BSResource, StreamBase, flags, BSTSmartPointer, BSIntrusiveRefCounted, ptr: from bssystem/AsyncArchiveStream_eca6c0.h and bscore/BSTSmartPointer.h
// CacheDriveTask_ed84b0, unk38, unk39, ErrorCode, kNone: from bssystem/CacheDriveTask_ed84b0.h and bssystem/LocationTree_ed13b0.h
// Leafedbc10, Invoke, Objed7e40, Functioned7e40: from unmapped/leaves/Leafedbc10.h and unmapped/support/Objed7e40.h
// source, size, position, fileSize, path, drive, unk08, buffer, bufferSize, unk20, unk28, unk30, pauseEvent, blockingMutex, pauseFlags: GUESS(low); names chosen here
// a_word, a_bits, a_buffer, a_bytes, a_read, a_written, a_offset, a_transferred, a_block, a_buffered, a_fullReadHint, openFlags, a_drive, a_context, a_destination, a_source, a_operation: GUESS(low)
// a_handle, a_milliseconds, result, remaining, read, written, previous: GUESS(low)
// SyncFunctor_eda370: GUESS(low); a forward declaration here
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTSmartPointer.h"
#include "../unmapped/leaves/Leafedbc10.h"
#include "../unmapped/support/Objed7e40.h"
#include "AsyncArchiveStream_eca6c0.h"
#include "CacheDriveTask_ed84b0.h"

// The Win32 waits and the mutex release of the pause handshake.
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void* a_handle);

// The wait that never times out.
constexpr unsigned long kForever_eda0f0 = 0xFFFFFFFF;

// Bits of a stream's flags: opened for writing, the bits dropped on close, and those set on open.
constexpr long kWriteMode_eda0f0 = 1;
constexpr long kOpenBits_eda0f0 = 0xE;
constexpr long kOpenBuffered_eda0f0 = 0xA;
constexpr long kOpenUnbuffered_eda0f0 = 8;
constexpr long kFullReadHint_eda0f0 = 6;

// Bits of the pause flags.
constexpr long kPauseRequested_eda0f0 = 1;
constexpr long kPaused_eda0f0 = 2;

// The two log formats of the copy.
extern const char kText_1a45a68[];
extern const char kText_1a45ab8[];

const BSResource::ErrorCode kFileError_eda0f0 = static_cast<BSResource::ErrorCode>(3);
const BSResource::ErrorCode kUnsupported_eda0f0 = static_cast<BSResource::ErrorCode>(8);

// Atomically sets bits of a word that threads share.
// volatile: the pause flags are changed by the drive thread while this one waits.
inline void SetBits_eda0f0(volatile long* a_word, long a_bits)
{
    long previous;
    do {
        previous = *a_word;
        // Interlocked update: other threads change these bits too.
    } while (_InterlockedCompareExchange(a_word, previous | a_bits, previous) != previous);
}

// Atomically clears bits of a word that threads share.
// volatile: the pause flags are changed by the drive thread while this one waits.
inline void ClearBits_eda0f0(volatile long* a_word, long a_bits)
{
    long previous;
    do {
        previous = *a_word;
        // Interlocked update: other threads change these bits too.
    } while (_InterlockedCompareExchange(a_word, previous & ~a_bits, previous) != previous);
}

// Partial view of the synchronous stream: the slots the copy calls.
class StreamView_eda0f0 : public BSResource::StreamBase
{
public:
    virtual void DoClone();                                                                                    // 05
    virtual BSResource::ErrorCode DoRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_read);       // 06
    virtual BSResource::ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_written);  // 07

    // Writes only to a stream that was opened for writing.
    BSResource::ErrorCode Write(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_written)
    {
        if ((flags & kWriteMode_eda0f0) == 0) {
            return kUnsupported_eda0f0;
        }
        return DoWrite(a_buffer, a_bytes, a_written);
    }

    // Sets the open bits, then opens.
    BSResource::ErrorCode Open(bool a_buffered, bool a_fullReadHint)
    {
        long openFlags = a_buffered ? kOpenBuffered_eda0f0 : kOpenUnbuffered_eda0f0;
        if (a_fullReadHint) {
            openFlags |= kFullReadHint_eda0f0;
        }
        SetBits_eda0f0(&flags, openFlags);
        return DoOpen();
    }

    // Reads; a stream opened for writing refuses.
    BSResource::ErrorCode Read(void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_read)
    {
        if (flags & kWriteMode_eda0f0) {
            return kUnsupported_eda0f0;
        }
        return DoRead(a_buffer, a_bytes, a_read);
    }

    // Clears the open bits, then closes.
    void Close()
    {
        ClearBits_eda0f0(&flags, kOpenBits_eda0f0);
        DoClose();
    }
};

// Partial view of the asynchronous stream: the slots the copy calls.
class AsyncStreamView_eda0f0 : public BSResource::StreamBase
{
public:
    virtual void DoClone();                                                                                       // 05
    virtual BSResource::ErrorCode DoStartRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset);    // 06
    virtual void DoStartPacketAlignedBufferedRead();                                                              // 07
    virtual void DoStartWrite();                                                                                  // 08
    virtual void DoTruncate();                                                                                    // 09
    virtual BSResource::ErrorCode DoWait(std::uint64_t& a_transferred, bool a_block);                             // 0A

    // Sets the open bits, then opens.
    BSResource::ErrorCode Open(bool a_buffered, bool a_fullReadHint)
    {
        long openFlags = a_buffered ? kOpenBuffered_eda0f0 : kOpenUnbuffered_eda0f0;
        if (a_fullReadHint) {
            openFlags |= kFullReadHint_eda0f0;
        }
        SetBits_eda0f0(&flags, openFlags);
        return DoOpen();
    }

    // Clears the open bits, then closes.
    void Close()
    {
        ClearBits_eda0f0(&flags, kOpenBits_eda0f0);
        DoClose();
    }
};

// The source of a copy, its size and the position reached.
class AsyncFunctor_eda0f0
{
public:
    // Starts a read at the current position and waits until it is done; a source opened for writing refuses.
    BSResource::ErrorCode Read(void* a_buffer, std::uint64_t a_bytes, std::uint64_t& a_read) const
    {
        BSResource::ErrorCode result = source.ptr->flags & kWriteMode_eda0f0 ? kUnsupported_eda0f0 : source.ptr->DoStartRead(a_buffer, a_bytes, position);
        a_read = 0;
        if (result == BSResource::ErrorCode::kNone) {
            result = Wait(a_read, true);
        }
        return result;
    }

    // Waits for the read and advances the position.
    BSResource::ErrorCode Wait(std::uint64_t& a_read, bool a_block) const
    {
        BSResource::ErrorCode result = source.ptr->DoWait(a_read, a_block);
        if (result == BSResource::ErrorCode::kNone) {
            position += a_read;
        } else {
            a_read = 0;
        }
        return result;
    }

    BSTSmartPointer<AsyncStreamView_eda0f0> source;  // 00
    std::uint64_t size;                              // 08
    mutable std::uint64_t position;                  // 10
};

// The drive as the copy uses it. The callee at 0xedbc10 is called after a finished copy; that it flushes the drive's
// cache is a guess.
class CacheDrive_eda0f0 : public Leafedbc10
{
};

class CacheDriveOp_eda0f0 : public BSIntrusiveRefCounted
{
public:
    virtual ~CacheDriveOp_eda0f0();                                                  // 00
    virtual void OnValid(CacheDrive_eda0f0& a_drive);                                // 01
    virtual void OnInit(CacheDrive_eda0f0& a_drive);                                 // 02
    virtual void OnPacketWrite(CacheDrive_eda0f0& a_drive, std::uint64_t a_bytes);   // 03
    virtual void OnComplete(CacheDrive_eda0f0& a_drive);                             // 04
    virtual void OnError(CacheDrive_eda0f0& a_drive);                                // 05

    std::uint64_t fileSize;  // 10
    const char* path;        // 18
};
static_assert(offsetof(CacheDriveOp_eda0f0, path) == 0x18, "path offset");

struct CacheContext_eda0f0
{
    // Waits, without the mutex, while the drive asks for a pause.
    void TestProgress()
    {
        if (*pauseFlags & kPauseRequested_eda0f0) {
            SetBits_eda0f0(pauseFlags, kPaused_eda0f0);
            ReleaseMutex(blockingMutex);
            do {
                WaitForSingleObject(pauseEvent, kForever_eda0f0);
            } while (*pauseFlags & kPauseRequested_eda0f0);
            WaitForSingleObject(blockingMutex, kForever_eda0f0);
            ClearBits_eda0f0(pauseFlags, kPaused_eda0f0);
        }
    }

    CacheDrive_eda0f0& drive;           // 00
    std::uint64_t unk08;                // 08
    void* buffer;                       // 10
    std::uint32_t bufferSize;           // 18
    std::uint64_t unk20;                // 20
    std::uint64_t unk28;                // 28
    std::uint64_t unk30;                // 30
    void* pauseEvent;                   // 38
    void* blockingMutex;                // 40
    // volatile: set and cleared by another thread while this one waits.
    volatile long* pauseFlags;          // 48
};
static_assert(offsetof(CacheContext_eda0f0, pauseFlags) == 0x48, "pause flags offset");

class SyncFunctor_eda370;  // SyncFunctor_eda370.h

class CacheDriveTask_eda0f0 : public CacheDriveTask_ed84b0
{
public:
    virtual void OnBeginInitial();                                // 01
    virtual void OnAccumulateTotalsComplete();                    // 02
    virtual void OnValidateFilesComplete();                       // 03
    virtual void OnValidateSpaceComplete();                       // 04
    virtual void OnUpdateTotalProcessed(std::uint64_t a_bytes);   // 05

    BSResource::ErrorCode CopyStream(CacheContext_eda0f0& a_context,
        const BSTSmartPointer<StreamView_eda0f0>& a_destination, const AsyncFunctor_eda0f0& a_source,
        const BSTSmartPointer<CacheDriveOp_eda0f0>& a_operation);
    BSResource::ErrorCode CopyStream(CacheContext_eda0f0& a_context,
        const BSTSmartPointer<StreamView_eda0f0>& a_destination, const SyncFunctor_eda370& a_source,
        const BSTSmartPointer<CacheDriveOp_eda0f0>& a_operation);  // compared: 0xeda370
};
