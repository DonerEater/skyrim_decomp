// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names and CommonLibSSE-NG@b93280e declarations; sibling symbol-file names; CommonLibSSE-NG lock release).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT);
//   The origin check also reports AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext as similar to the sibling bodies the unit cites (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of those bodies is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:5936
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00cc0000_o2.cpp:5821
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ae0000_b_o2.cpp:787 resembles BSStorage::Read (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// SkyrimVM, logger, objectBindPolicy, handlePolicy, saveLoadInterface, SaveFileHandleReaderWriter, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorage, BSStorage::ErrorCode, BSStorage::Read, BSStorage::EndianSwap: SYMBOLS(tesv-2013-map)
// BSTSetBase::AddElement, SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(tesv-2013-map)
// g_memoryContext_tls_0x768, AutoMemContext::previous, gLoadingScriptState, gUnsupportedScriptVersion, gInvalidScriptSave, HandleReader, FragmentStateReader, RegistrationReader, BeginReadingRegistrations: GUESS(low)
// gFragmentStateReader, gFirstRegistrationReader, gSecondRegistrationReader, gThirdRegistrationReader: GUESS(low)
// LoadSavedState, ReadHandleSet, ReadWaitCalls, ReadUpdateEvents, ReadRegistrationState, ReadVersionFiveState, ReadCallQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSStorageWord.h"

// noexcept: non-throwing operation matching the target signature
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;
// Declared directly, not through <cstdio>, whose C++ sprintf_s is an inline wrapper rather than the CRT export.
extern "C" int sprintf_s(char*, std::size_t, const char*, ...);

extern const char gLoadingScriptState[];
extern const char gUnsupportedScriptVersion[];
extern const char gInvalidScriptSave[];
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the allocation context for the current thread until the scope ends, then restores the previous one.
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

class BSStorage
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    enum class ErrorCode { Success };

    virtual ErrorCode Read(std::size_t count, unsigned char* destination) const;

    template <class T>
    ErrorCode Read(T& value) const
    {
        T stored;
        const auto status = Read(sizeof(stored), reinterpret_cast<unsigned char*>(&stored));
        if (status == ErrorCode::Success) {
            value = stored;
            if (swapByteOrder) {
                EndianSwap(value);
            }
        }
        return status;
    }

protected:
    template <class T>
    void EndianSwap(T& value) const
    {
        BSStorageWord::SwapBytes(value);
    }

private:

    std::uint32_t unknown08;  // 08
    bool swapByteOrder;       // 0C
};

namespace SkyrimScript
{
    class HandleReaderWriter
    {
    public:
        virtual ~HandleReaderWriter();
        virtual void Slot01();
        virtual void Slot02();
        virtual bool ReadHandle(BSStorage& stream, std::uint64_t& handle);
    };

    // HandleReaderWriter: GUESS(low)
    class SaveFileHandleReaderWriter : public HandleReaderWriter
    {
    public:
        ~SaveFileHandleReaderWriter() override = default;
        bool ReadHandle(BSStorage& stream, std::uint64_t& handle) override;
    };
}

class SaveLoadInterface
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool Load(BSStorage& stream, SkyrimScript::SaveFileHandleReaderWriter& handles,
        bool& hasScriptState, bool& invalidSave);
};

class ScriptLogger
{
public:
    void Log(const char* message, std::uint32_t severity);
};

class ObjectBindPolicy
{
public:
    void Clear();
};

class HandlePolicy
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual std::uint64_t EmptyHandle();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void RetainHandle(std::uint64_t handle);
};

class BSSpinLock
{
public:
    // noexcept: inferred from the caller's exception map. With a potentially throwing Lock,
    // the second and fourth guard cleanup ranges start too early. The caller code is identical.
    // This models the call contract, not a proven spelling of the original declaration.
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

// Holds a spin lock for the enclosing scope.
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

class HandleSet
{
public:
    bool AddElement(const std::uint64_t& handle)
    {
        NoOpPreviousValueFunctor previous;
        return SetAtImpl(handle, handle, previous);
    }

private:
    struct NoOpPreviousValueFunctor {};
    bool SetAtImpl(const std::uint64_t& key, const std::uint64_t& value,
        NoOpPreviousValueFunctor& previous);
};

class SkyrimVM
{
public:
    bool LoadSavedState(BSStorage& stream, bool* rejected);

private:
    template <BSSpinLock SkyrimVM::* Lock, HandleSet SkyrimVM::* Section>
    bool ReadHandleSet(BSStorage& stream, SkyrimScript::SaveFileHandleReaderWriter& handles);

    bool ReadWaitCalls(SkyrimScript::SaveFileHandleReaderWriter& handles, BSStorage& stream);
    bool ReadUpdateEvents(BSStorage& stream, bool& hasScriptState);
    bool ReadRegistrationState(SkyrimScript::SaveFileHandleReaderWriter& handles, BSStorage& stream);
    bool ReadVersionFiveState(SkyrimScript::SaveFileHandleReaderWriter& handles, BSStorage& stream);
    bool ReadCallQueue(BSStorage& stream, std::uint16_t version, void* queue);

    std::uint8_t unk000[0x218];
    SaveLoadInterface* saveLoadInterface;       // 0218
    std::uint8_t unk220[0x68];
    ScriptLogger logger;                       // 0288
    std::uint8_t unk289[0xAF];
    HandlePolicy handlePolicy;                 // 0338
    std::uint8_t unk340[0x68];
    ObjectBindPolicy objectBindPolicy;         // 03A8
    std::uint8_t unk3A9[0x3BB];
    BSSpinLock firstRegistrationLock;          // 0764
    std::uint8_t unk76C[0xC];
    HandleSet firstRegistrations;              // 0778
    std::uint8_t unk779[0x27];
    BSSpinLock secondRegistrationLock;         // 07A0
    std::uint8_t unk7A8[0x8];
    HandleSet secondRegistrations;             // 07B0
    std::uint8_t unk7B1[0x8127];
    BSSpinLock firstQueueLock;                 // 88D8
    void* firstReadQueue;                      // 88E0
    void* firstWriteQueue;                     // 88E8
    BSSpinLock secondQueueLock;                // 88F0
    void* secondReadQueue;                     // 88F8
    void* secondWriteQueue;                    // 8900
};

using HandleReader = SkyrimScript::SaveFileHandleReaderWriter;

class FragmentStateReader
{
public:
    bool Load(HandleReader& handles, BSStorage& stream, bool& hasScriptState);
};

template <int Section>
class RegistrationReader
{
public:
    bool Load(BSStorage& stream);
};

extern FragmentStateReader* gFragmentStateReader;
extern RegistrationReader<0>* gFirstRegistrationReader;
extern RegistrationReader<1>* gSecondRegistrationReader;
extern RegistrationReader<2>* gThirdRegistrationReader;

bool BeginReadingRegistrations(BSStorage& stream);
