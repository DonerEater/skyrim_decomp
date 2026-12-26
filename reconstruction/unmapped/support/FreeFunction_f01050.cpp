// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf01050 Functionf01050
// Adapted bodies: none
#include "FreeFunction_f01050.h"

#include <cstring>

// Removes the matching key from the scatter table and copies its stored value into a_outValue.
bool Functionf01050(Table_f01050* a_self, const FixedString_f01050* a_key, std::uint64_t* a_outValue)
{
    std::uint32_t hash;
    Hash64_ce25f0(hash, a_key->data);

    bool                found   = false;
    Entry_f01050* const entries = a_self->entries28;
    if (entries != nullptr) {
        Entry_f01050* entry = &entries[hash & (a_self->capacity0C - 1)];
        if (entry->next != nullptr) {
            Entry_f01050* prev = nullptr;
            do {
                if (entry->key.data == a_key->data) {
                    *a_outValue = entry->value;
                    found       = true;
                    Entry_f01050* const next = entry->next;
                    if (next == a_self->sentinel18) {
                        if (prev != nullptr) {
                            prev->next = a_self->sentinel18;
                        }
                        entry->next = nullptr;
                        entry->key.~FixedString_f01050();
                    } else {
                        entry->next = nullptr;
                        entry->key.~FixedString_f01050();
                        memcpy_s(entry, sizeof(Entry_f01050), next, sizeof(Entry_f01050));
                        next->next = nullptr;
                    }
                    ++a_self->freeCount10;
                } else {
                    prev  = entry;
                    entry = entry->next;
                }
            } while (!found && entry != a_self->sentinel18);
        }
    }
    return found;
}
