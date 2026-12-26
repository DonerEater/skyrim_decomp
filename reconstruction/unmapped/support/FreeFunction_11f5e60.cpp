// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f5e60 Function11f5e60
#include "FreeFunction_11f5e60.h"

namespace
{
    struct ReadLockGuard_11f5e60
    {
        Lock_11f5e60* lock;

        // Acquires the read lock on a_lock for the scope of this guard.
        inline explicit ReadLockGuard_11f5e60(Lock_11f5e60* a_lock) : lock(a_lock)
        {
            LockForRead_11f5e60(lock);
        }

        // Releases the read lock when the guard leaves scope.
        inline ~ReadLockGuard_11f5e60()
        {
            if (lock != nullptr) {
                UnlockForRead_11f5e60(lock);
            }
        }
    };

    // Looks up a_key in a_self's hash table and copies its counted reference into a_out.
    inline bool Find_11f5e60(Owner_11f5e60* a_self, std::uint64_t a_key, RefPtr_11f5e60& a_out)
    {
        std::uint32_t hash;
        HashKey_11f5e60(&hash, a_key);

        Entry_11f5e60* const entries = a_self->entries10C0;
        if (entries != nullptr) {
            Entry_11f5e60* entry = &entries[hash & (a_self->capacity10A4 - 1)];
            if (entry->next10 != nullptr) {
                do {
                    if (entry->key00 == a_key) {
                        a_out = entry->value08;
                        return true;
                    }
                    entry = entry->next10;
                } while (entry != a_self->sentinel10B0);
            }
        }
        return false;
    }
}

// Looks up *a_key in a_self's hash table under its read lock and dispatches on the matched target, returning 2 if absent.
std::uint32_t Function11f5e60(
    Owner_11f5e60*       a_self,
    const std::uint64_t* a_key,
    void*                a_arg3,
    void*                a_arg4,
    void*                a_arg5)
{
    std::uint32_t         result = 2;
    RefPtr_11f5e60        obj;
    ReadLockGuard_11f5e60 guard(&a_self->lock1090);

    if (Find_11f5e60(a_self, *a_key, obj)) {
        result = DispatchTarget_11f5e60(obj.ptr, a_arg3, a_arg4, a_arg5);
    }
    return result;
}
