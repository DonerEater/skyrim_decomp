// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xff3b40 Functionff3b40
// CI hash: 0xff3b40 ?Functionff3b40@@YA_NPEAUTable_ff3b40@@AEBUFixedStr_ff3b40@@@Z
#include "FreeFunction_ff3b40.h"

#include <cstring>

// Removes the entry matching a_key from the open-addressed scatter table and returns whether an entry was erased.
bool Functionff3b40(Table_ff3b40* a_self, const FixedStr_ff3b40& a_key)
{
    std::uint32_t hash;
    HashKey_ff3b40(&hash, a_key.data00);

    bool                removed = false;
    Entry_ff3b40* const entries = a_self->entries40;
    if (entries) {
        const std::uint32_t bucket = hash & (a_self->capacity24 - 1);
        Entry_ff3b40*       entry = &entries[bucket];
        if (entry->next10) {
            Entry_ff3b40* prev = nullptr;
            do {
                Entry_ff3b40*& nextSlot = entry->next10;
                if (entry->key00.data00 == a_key.data00) {
                    removed = true;
                    if (nextSlot == a_self->sentinel30) {
                        if (prev) {
                            prev->next10 = a_self->sentinel30;
                        }
                        nextSlot = nullptr;
                        ReleaseStr_ff3b40(&entry->key00);
                    } else {
                        Entry_ff3b40* const next = nextSlot;
                        nextSlot = nullptr;
                        ReleaseStr_ff3b40(&entry->key00);
                        memcpy_s(entry, sizeof(Entry_ff3b40), next, sizeof(Entry_ff3b40));
                        next->next10 = nullptr;
                    }
                    ++a_self->freeCount28;
                } else {
                    prev = entry;
                    entry = nextSlot;
                }
            } while (!removed && entry != a_self->sentinel30);
        }
    }
    return removed;
}
