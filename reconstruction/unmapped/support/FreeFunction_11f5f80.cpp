// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f5f80 Table11f5f80::Dispatch
// Adapted bodies: none.
#include "FreeFunction_11f5f80.h"

// Looks up *a_key in the hash table under read lock and invokes the target if present.
int Table11f5f80::Dispatch(const void* const* a_key, void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag)
{
    int result = 2;
    RefPtr11f5f80 target;
    ReadLockGuard11f5f80 guard(&lock1090);
    const void* const key = *a_key;
    std::uint32_t hash;
    HashPointer11f5f80(&hash, key);

    const Entry11f5f80* const entries = entries10C0;
    if (entries) {
        const Entry11f5f80* entry = &entries[hash & (capacity10A4 - 1u)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    if (entry->value) {
                        target = entry->value;
                    }
                    result = target.ptr->Invoke(a_arg1, a_arg2, a_arg3, a_flag);
                    break;
                }
                entry = entry->next;
            } while (entry != sentinel10B0);
        }
    }
    return result;
}
