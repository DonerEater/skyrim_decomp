// Source exposure: mixed (pinned image listing, linker map, CrashLogger PDB and community declarations; CrashLogger PDB names; sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_4_o2_mbsuntypedpointerhandle.cpp:248 resembles BSTScatterTableBase::ForEachImpl (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_f_o2.cpp:823 resembles SetForEachShimFunctor::operator() (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412f9220.cpp:290 resembles BSTSetBase::QSize (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140202360.cpp:190 resembles BSTSetBase::ForEach (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// BSStorage, GetSize, GetPosition, Seek, Read, Write, swapBytes, refCount, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// registeredSleepEventsLock, registeredSleepEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSetBase, BSTScatterTableBase, GetOccupied, BSTSetBase::ForEach, SetForEachShimFunctor, BSTScatterTableBase::ForEachImpl, BeginImpl, EndImpl, QKey, QValue, QSize, QSizeImpl, ConstIterator, BSContainer::ForEachResult: SYMBOLS(tesv-2013-map)
// SaveSleepRegistrations, WriteCount, WriteBuffer, cursor, writeBuffer, bufferedWrites, ReserveWrite, capacity, freeCount, entries: GUESS(low); Entry and its members other than QKey and QValue, ConstIterator members, ForEachResult enumerators
// IHandleReaderWriter::ReadHandle, WriteHandle: SYMBOLS(tesv-2013-map); and their signatures
// SaveFileHandleReaderWriter: CRASHLOGGER_PDB(59818@2026.10.24)
// SleepEventSaveFunctor: SYMBOLS(tesv-2013-map)
// SkyrimVM: GUESS(low); SleepEventSaveFunctor members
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
        if (lock) {
            lock->Unlock();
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
        unsigned char* cursor;        // 10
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

using VMHandle = std::uint64_t;

namespace BSScript
{
    class IHandleReaderWriter
    {
    public:
        virtual ~IHandleReaderWriter();
        virtual bool ReadHandle(const BSStorage& a_storage, VMHandle& a_handle) const = 0;
        virtual bool WriteHandle(BSStorage& a_storage, VMHandle a_handle) const = 0;
    };
}

class SaveFileHandleReaderWriter : public BSScript::IHandleReaderWriter
{};

namespace BSContainer
{
    enum ForEachResult
    {
        Stop,
        Continue
    };
}

class BSTScatterTableBase
{
protected:
    struct Entry
    {
        const VMHandle& QKey() const { return handle; }
        const VMHandle& QValue() const { return handle; }

        VMHandle handle;
        Entry* next;
    };

    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry* current;
        const Entry* end;
    };

    std::uint32_t QSizeImpl() const { return capacity - freeCount; }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    template <class Visitor>
    void ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator end = EndImpl();
        auto result = BSContainer::Continue;
        while (it != end && result == BSContainer::Continue) {
            result = a_visit((*it).QKey(), (*it).QValue());
            ++it;
        }
    }

private:
    std::uint8_t unk00[0xC];
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint8_t unk14[0x14];
    Entry* entries;
};

class BSTSetBase : private BSTScatterTableBase
{
    template <class Visitor>
    class SetForEachShimFunctor
    {
    public:
        explicit SetForEachShimFunctor(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const VMHandle& a_key, const VMHandle&)
        {
            return visit(a_key);
        }

    private:
        Visitor& visit;
    };

public:
    std::uint32_t QSize() const { return QSizeImpl(); }

    template <class Visitor>
    void ForEach(Visitor& a_visit) const
    {
        SetForEachShimFunctor<Visitor> shim(a_visit);
        ForEachImpl(shim);
    }
};

class SkyrimVM
{
public:
    bool SaveSleepRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);

private:
    std::uint8_t unk000[0x764];     // 000
    BSSpinLock registeredSleepEventsLock; // 764
    std::uint8_t unk76C[0x4];       // 76C
    BSTSetBase registeredSleepEvents; // 770
};
