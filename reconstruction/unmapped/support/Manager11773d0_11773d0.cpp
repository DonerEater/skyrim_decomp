// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11773d0 Manager11773d0::Function11773d0
#include "Manager11773d0_11773d0.h"

// Tries to acquire the table lock, remove a_entry from the open-addressed table, and destroy it; otherwise defers it to the next queue slot.
void Manager11773d0::Function11773d0(Entry11773d0* a_entry, std::uint32_t a_which)
{
    // Atomic compare-exchange acquires the exclusive table lock bit.
    if (_InterlockedCompareExchange(&lock5C, static_cast<long>(0x80000000u), 0) == 0) {
        std::int32_t status = 2;
        if (CheckEntry_1176d20(a_entry, &a_entry->record28)) {
            // Atomic compare-exchange transitions a ready entry to the retiring state.
            if (_InterlockedCompareExchange(&a_entry->state0C, 0x70000000, 0x40000000) == 0x40000000) {
                status = 3;
                const std::uint32_t  cap = capacity48;
                Entry11773d0** const buckets = buckets40;
                const std::uint32_t  mask = cap - 1;
                std::uint32_t        idx = a_entry->hash00 & mask;
                std::uint32_t        remaining = cap;
                do {
                    if (buckets[idx] == a_entry) {
                        buckets[idx] = &g_tombstone11773d0;
                        status = 0;
                        ++tombstoneCount4C;
                        --entryCount50;
                        break;
                    }
                    idx = (idx * 5 + 1) & mask;
                } while (--remaining != 0);
                // Full memory fence publishes table unlink updates before lock release.
                _mm_mfence();
            }
        }

        lock5C = 0;

        // NOTE: lock5C has been released and state0C is volatile, so a concurrent update may have restored 0x40000000;
        // atomic compare-exchange retries retirement if the entry was not found in the table.
        if (status == 0 || (status == 3 && _InterlockedCompareExchange(&a_entry->state0C, 0x70000000, 0x40000000) == 0x40000000)) {
            a_entry->record28.Clear();
            delete a_entry;
            return;
        }
    }

    queue128.Push(a_entry, a_which + 1);
}
