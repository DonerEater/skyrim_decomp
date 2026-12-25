// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT);
//   The origin check also reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// SkyrimVM, logger, saveLoadInterface, SaveFileHandleReaderWriter, IHandleReaderWriter, AutoMemContext, queuedLOSEventCheckLock, queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorage, GetSize, GetPosition, Seek, Read, Write, swapBytes, refCount, renderSafeQueueLock, postRenderQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, postRenderQueueToReadFrom, postRenderQueueToWriteTo, userLogMapLock, userLogMap, InventoryEventFilterMapLock, InventoryEventFilterMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveGame, kSaveVersion, kScriptMemoryContext, g_memoryContext_tls_0x768, ScriptLogger, PostMessage, SaveVersion, WriteCount, WriteBuffer, cursor, writeBuffer, bufferedWrites, ReserveWrite: GUESS(low); AutoMemContext members, SaveLoadInterface and its members, SaveFileHandleReaderWriter slot names, saved section types and names, save helper names, container views, methods and fields
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../bscore/BSStorageWord.h"

// noexcept: non-throwing operation matching the target signature
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock() noexcept
    {
        // Order the ownership read before updating the lock.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the final hold atomically.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // Drop just one recursive hold.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;  // 00
    long _lockCount;             // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard()
    {
        BSSpinLock* heldLock = lock;
        if (heldLock) {
            heldLock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

class BSStorage
{
public:
    struct WriteBuffer
    {
        std::uint8_t unk00[0x10];  // 00
        unsigned char* cursor;    // 10
    };

    virtual ~BSStorage();  // 00
    virtual std::size_t GetSize() const = 0;                       // 01
    virtual std::size_t GetPosition() const = 0;                   // 02
    virtual int Seek(std::size_t a_offset, int a_mode) const = 0;  // 03
    virtual int Read(std::size_t a_size, unsigned char* a_data) const = 0;  // 04
    virtual int Write(std::size_t a_size, const unsigned char* a_data) = 0; // 05

    int ReserveWrite(std::size_t a_size);

    void WriteCount(std::uint32_t& a_count, int& a_error)
    {
        if (swapBytes) {
            // Store the count in the byte order requested by the destination.
            BSStorageWord::SwapBytes(a_count);
        }

        if (bufferedWrites && writeBuffer) {
            a_error = ReserveWrite(sizeof(a_count));
            if (a_error == 0) {
                auto* buffer = writeBuffer;
                std::memcpy(buffer->cursor, &a_count, sizeof(a_count));
                buffer->cursor += sizeof(a_count);
            }
        } else {
            a_error = Write(sizeof(a_count), reinterpret_cast<const unsigned char*>(&a_count));
        }
    }

private:
    std::uint32_t refCount;       // 08
    bool swapBytes;              // 0C
    WriteBuffer* writeBuffer;    // 10
    bool bufferedWrites;         // 18
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

using VMHandle = std::uint64_t;
class IHandleReaderWriter
{
public:
    virtual ~IHandleReaderWriter();
    virtual int ReadHandle(BSStorage* a_storage, VMHandle& a_handle) = 0;
    virtual bool WriteHandle(BSStorage* a_storage, VMHandle a_handle) = 0;
};

class SaveFileHandleReaderWriter : public IHandleReaderWriter
{
public:
    ~SaveFileHandleReaderWriter() override = default;
    int ReadHandle(BSStorage* a_storage, VMHandle& a_handle) override;
    bool WriteHandle(BSStorage* a_storage, VMHandle a_handle) override;
};

class SaveLoadInterface
{
public:
    virtual ~SaveLoadInterface(); // 00
    virtual bool Save(BSStorage* a_storage, SaveFileHandleReaderWriter* a_handles, bool a_measureOnly) = 0; // 01
};

struct ScriptLogger
{
    void PostMessage(const char* a_text, int a_severity);
};

struct DeferredQueue;
struct SaveMapState
{
    bool saved;
    BSStorage* storage;
};

struct SaveHandleState
{
    bool saved;
    BSStorage* storage;
    SaveFileHandleReaderWriter* handles;
};

struct UserLogMap
{
    void SaveEntries(SaveMapState& a_state);
    std::uint32_t Size() const noexcept { return capacity - freeCount; }
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount; // 08
};

struct InventoryFilterMap
{
    void SaveEntries(SaveHandleState& a_state);
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount; // 08
};

struct LOSCheckArray
{
    void SaveEntries(SaveHandleState& a_state);
    std::uint8_t unk00[0x10]; // 00
    std::uint32_t count;     // 10
};

struct SavedHandleSection
{
    bool Save(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
};

struct SavedSectionB { bool Save(BSStorage* a_storage); };
struct SavedSectionC { bool Save(BSStorage* a_storage); };
struct SavedSectionD { bool Save(BSStorage* a_storage); };

extern SavedHandleSection* g_savedHandles;
extern SavedSectionB* g_savedSectionB;
extern SavedSectionC* g_savedSectionC;
extern SavedSectionD* g_savedSectionD;

int SaveVersion(BSStorage* a_storage, unsigned int a_version);
bool SaveAdditionalState(BSStorage* a_storage);

class SkyrimVM
{
public:
    bool SaveGame(BSStorage* a_storage, bool a_measureOnly);

private:
    bool SaveScheduledEvents(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    bool SaveSleepRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    bool SaveStatsRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    bool SaveDeferredQueue(BSStorage* a_storage, DeferredQueue* a_queue);

    std::uint8_t unk000[0x218];            // 000
    SaveLoadInterface* saveLoadInterface; // 218
    std::uint8_t unk220[0x68];             // 220
    ScriptLogger logger;                 // 288
    std::uint8_t unk289[0x477];            // 289
    BSSpinLock queuedLOSEventCheckLock;   // 700
    LOSCheckArray queuedLOSEventChecks;   // 708
    std::uint8_t unk71C[0x81BC];           // 71C
    BSSpinLock renderSafeQueueLock;       // 88D8
    DeferredQueue* renderSafeQueueToReadFrom;  // 88E0
    DeferredQueue* renderSafeQueueToWriteTo;   // 88E8
    BSSpinLock postRenderQueueLock;       // 88F0
    DeferredQueue* postRenderQueueToReadFrom;  // 88F8
    DeferredQueue* postRenderQueueToWriteTo;   // 8900
    BSSpinLock userLogMapLock;            // 8908
    std::uint8_t unk8910[8];               // 8910
    UserLogMap userLogMap;                // 8918
    std::uint8_t unk8924[0x2C];            // 8924
    BSSpinLock InventoryEventFilterMapLock; // 8950
    std::uint8_t unk8958[8];                // 8958
    InventoryFilterMap InventoryEventFilterMap; // 8960
};
