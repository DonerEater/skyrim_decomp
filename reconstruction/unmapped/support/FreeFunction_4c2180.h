// Source exposure: mixed (this project's unit for 0x4c20b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// RWLock_4c2180, WriteLockGuard_4c2180, RefObj_4c2180, RefPtr_4c2180, RefArray_4c2180, Manager_4c2180: GUESS(low) STANDIN
// LockForWrite, UnlockForWrite, a_lock, lock00, unk08, refCount30, ptr00, FreeArray_ce0ed0, a_array, Data, data00, a_index, Clear, cur, count, size10, i, obj, _InterlockedDecrement, Unregister_64e550, a_entry, g_rwLock_31ecc68, g_manager_219e5d0, Function4c2180, guard, writerThread, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RWLock_4c2180
{
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};

struct WriteLockGuard_4c2180
{
    explicit WriteLockGuard_4c2180(RWLock_4c2180& a_lock)
        : lock00(&a_lock)
    {
        lock00->LockForWrite();
    }

    ~WriteLockGuard_4c2180()
    {
        lock00->UnlockForWrite();
    }

    RWLock_4c2180* lock00;
};

struct RefObj_4c2180
{
    virtual ~RefObj_4c2180();

    std::uint8_t  unk08[0x28];
    std::uint32_t refCount30;
};

struct RefPtr_4c2180
{
    RefObj_4c2180* ptr00;
};

struct RefArray_4c2180;

void FreeArray_ce0ed0(RefArray_4c2180* a_array);

struct RefArray_4c2180
{
    RefPtr_4c2180* Data()
    {
        return data00;
    }

    RefPtr_4c2180& operator[](std::uint32_t a_index)
    {
        return Data()[a_index];
    }

    void Clear()
    {
        RefPtr_4c2180* cur = Data();
        if (cur != nullptr) {
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0u; i < count; ++i) {
                RefObj_4c2180* const obj = cur->ptr00;
                if (obj != nullptr) {
                    // volatile: required by _InterlockedDecrement parameter type
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount30)) == 0) {
                        delete obj;
                    }
                }
                ++cur;
            }
            FreeArray_ce0ed0(this);
            size10 = 0u;
        }
    }

    RefPtr_4c2180* data00;  // 00
    std::uint64_t  unk08;   // 08
    std::uint32_t  size10;  // 10
};

struct Manager_4c2180
{
    void Unregister_64e550(const RefPtr_4c2180& a_entry);
};

extern RWLock_4c2180   g_rwLock_31ecc68;

extern Manager_4c2180* g_manager_219e5d0;

void Function4c2180(RefArray_4c2180* a_array);
