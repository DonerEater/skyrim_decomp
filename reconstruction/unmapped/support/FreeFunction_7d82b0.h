// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_memoryContext_7d82b0_tls_0x768, ScopedTlsContext_7d82b0, SpinLock_7d82b0, SpinLockGuard_7d82b0, Handle_7d82b0, Entry_7d82b0, EntryArray_7d82b0, Manager_7d82b0, DataHandler_7d82b0, UIQueue_7d82b0, g_dataHandler_7d82b0, g_playerHandle_7d82b0, g_uiQueue_7d82b0, MoveArrayElements_7d82b0, Function7d82b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

extern __declspec(thread) std::uint32_t g_memoryContext_7d82b0_tls_0x768;

struct ScopedTlsContext_7d82b0 {
    explicit ScopedTlsContext_7d82b0(std::uint32_t a_value)
        : previous(g_memoryContext_7d82b0_tls_0x768)
    {
        g_memoryContext_7d82b0_tls_0x768 = a_value;
    }

    ~ScopedTlsContext_7d82b0()
    {
        g_memoryContext_7d82b0_tls_0x768 = previous;
    }

    std::uint32_t previous;  // 0x00
};
static_assert(sizeof(ScopedTlsContext_7d82b0) == 0x04, "ScopedTlsContext_7d82b0 size");

struct SpinLock_7d82b0 {
    void Lock()
    {
        // Acquire the non-reentrant spinlock word atomically, yielding between attempts.
        while (_InterlockedCompareExchange(&lockWord, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // Full memory fence after acquiring the spinlock.
    }

    void Unlock()
    {
        lockWord = 0;
        _mm_mfence();  // Full memory fence after releasing the spinlock.
    }

    long lockWord;  // 0x00
};
static_assert(sizeof(SpinLock_7d82b0) == 0x04, "SpinLock_7d82b0 size");

struct SpinLockGuard_7d82b0 {
    explicit SpinLockGuard_7d82b0(SpinLock_7d82b0* a_lock) : lock(a_lock)
    {
        lock->Lock();
    }

    ~SpinLockGuard_7d82b0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    SpinLock_7d82b0* lock;  // 0x00
};
static_assert(sizeof(SpinLockGuard_7d82b0) == 0x08, "SpinLockGuard_7d82b0 size");

struct Handle_7d82b0 {
    bool operator==(const Handle_7d82b0& a_rhs) const
    {
        return value == a_rhs.value;
    }

    std::uint32_t value;  // 0x00
};
static_assert(sizeof(Handle_7d82b0) == 0x04, "Handle_7d82b0 size");

struct Entry_7d82b0 {
    Handle_7d82b0 key;        // 0x00
    std::uint8_t unk04[0x24]; // 0x04
};
static_assert(sizeof(Entry_7d82b0) == 0x28, "Entry_7d82b0 size");

void MoveArrayElements_7d82b0(
    std::uint32_t* a_size,
    void* a_data,
    std::uint32_t a_dstIndex,
    std::uint32_t a_srcIndex,
    std::uint32_t a_moveCount,
    std::uint32_t a_elemSize);  // callee at 0xce0980

struct EntryArray_7d82b0 {
    Entry_7d82b0* Data()
    {
        return static_cast<Entry_7d82b0*>(data);
    }

    Entry_7d82b0& operator[](std::uint32_t a_index)
    {
        return Data()[a_index];
    }

    void DestroyRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x7d9000

    void EraseAt(std::uint32_t a_index)
    {
        const std::uint32_t tailCount = size - a_index - 1u;
        const std::uint32_t moveCount = (tailCount < 1u) ? tailCount : 1u;
        DestroyRange(a_index, 1u);
        MoveArrayElements_7d82b0(&size, data, a_index, size - moveCount, moveCount, sizeof(Entry_7d82b0));
        --size;
    }

    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
    std::uint32_t size;      // 0x10
};
static_assert(offsetof(EntryArray_7d82b0, size) == 0x10, "size offset");

struct Manager_7d82b0 {
    std::uint64_t unk00;        // 0x00
    EntryArray_7d82b0 entries;  // 0x08
    SpinLock_7d82b0 lock;       // 0x20
};
static_assert(offsetof(Manager_7d82b0, entries) == 0x08, "entries offset");
static_assert(offsetof(Manager_7d82b0, lock) == 0x20, "lock offset");

struct DataHandler_7d82b0 {
    bool IsLoading();  // callee at 0x1c2280
};

struct UIQueue_7d82b0 {
    void QueueUpdate(std::uint32_t a_flags, bool a_arg2, bool a_arg3);  // callee at 0xcefaa0
};

extern DataHandler_7d82b0* g_dataHandler_7d82b0;
extern Handle_7d82b0 g_playerHandle_7d82b0;
extern UIQueue_7d82b0* g_uiQueue_7d82b0;

// Removes all entries matching the target handle under the manager spinlock and queues a UI update for the player handle.
void Function7d82b0(Manager_7d82b0* a_self, const Handle_7d82b0& a_key);  // compared: 0x7d82b0
