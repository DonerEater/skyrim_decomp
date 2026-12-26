// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb2bb0 Functioneb2bb0
// Adapted bodies: none
#include "FreeFunction_eb2bb0.h"

#include <cstring>

// Finds or creates a case-insensitive string cache entry under its bucket lock and returns it in a_out.
void Functioneb2bb0(
    StringEntry_eb2bb0** a_out,
    const char*          a_str,
    std::uint32_t        a_hash,
    std::uint32_t        a_len)
{
    LockGuard_eb2bb0 guard(&GetStringCache_eb2bb0()->locks[a_hash & 0x1F]);

    StringEntry_eb2bb0* entry = GetStringCache_eb2bb0()->buckets[a_hash];
    while (entry != nullptr) {
        if ((entry->atomicFlags.load(std::memory_order_relaxed) & 0x8000) == 0 &&
            _stricmp(entry->text, a_str) == 0) {
            break;
        }
        entry = entry->next;
    }

    StringEntry_eb2bb0* result = entry;
    if (entry == nullptr) {
        CreateEntry_eb2bb0(&result, a_str, a_hash, a_len, a_len + 1, false);
    } else {
        long expected;
        long current = entry->rawFlags;
        do {
            expected = current;
            if ((static_cast<std::uint32_t>(expected) & 0x7FFF) >= 0x7FFF) {
                break;
            }
            // Atomically increment the entry reference count via compare-and-swap.
            current = _InterlockedCompareExchange(&entry->rawFlags, expected + 1, expected);
        } while (current != expected);
    }

    *a_out = result;
}
