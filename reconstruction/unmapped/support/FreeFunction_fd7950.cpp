// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfd7950 Functionfd7950
// Adapted bodies: none
#include "FreeFunction_fd7950.h"

/// Acquire the shared reader lock, look up a matching cache entry and increment its refcount, then release the lock.
Entry_fd7950* Functionfd7950(Cache_fd7950* self, const Key_fd7950* key)
{
    std::uint32_t spinCount = 0u;
    std::uint32_t observed = static_cast<std::uint32_t>(self->readerLock1C);
    Entry_fd7950* result = nullptr;
    bool acquired = false;
    while (!acquired) {
        const std::uint32_t expected = observed & 0x7FFFFFFFu;
        // Try to increment the shared reader count while no writer bit is set.
        const long prev = _InterlockedCompareExchange(
            &self->readerLock1C,
            static_cast<long>(expected + 1u),
            static_cast<long>(expected));
        observed = static_cast<std::uint32_t>(prev);
        if (observed == expected) {
            acquired = true;
        } else if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0u);
        } else {
            Sleep(1u);
        }
    }

    Entry_fd7950** slot = LookupSlot_fd7950(self, key, &g_sentinel_fd7950);
    if (slot) {
        Entry_fd7950* entry = *slot;
        if (entry && entry != &g_sentinel_fd7950 && entry->tag08 == key->tag08) {
            const std::uint64_t keyId =
                (static_cast<std::uint64_t>(key->hi04) << 32) | key->lo00;
            const std::uint64_t entryId =
                (static_cast<std::uint64_t>(entry->hi04) << 32) | entry->lo00;
            if (entryId == keyId) {
                // Retain the matched entry before returning it to the caller.
                _InterlockedIncrement(&entry->refCount0C);
                ++self->hitCount14;
                result = entry;
            }
        }
    }

    // Order cache reads before releasing the shared reader count.
    _mm_mfence();
    // Decrement the shared reader lock count on exit.
    _InterlockedDecrement(&self->readerLock1C);
    return result;
}
