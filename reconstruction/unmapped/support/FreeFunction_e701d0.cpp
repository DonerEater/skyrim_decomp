// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe701d0 Functione701d0
#include "FreeFunction_e701d0.h"

// Removes the entry matching a_key from the coalesced hash table in a_self.
void Functione701d0(HashSet_e701d0* a_self, const Key_e701d0* a_key)
{
    Table_e701d0* const table = a_self->table00;
    if (table == nullptr) {
        return;
    }

    const std::uint64_t hash =
        a_key->a00 ^ (a_key->a00 >> 6) ^ a_key->b08 ^ a_key->c0A ^ a_key->d0B ^ a_key->e0C;
    std::int64_t  idx = static_cast<std::int64_t>(hash & table->sizeMask08);
    Entry_e701d0* entry = &table->entries10[idx];

    if (entry->next00 == -2 || entry->hashIdx08 != static_cast<std::uint64_t>(idx)) {
        return;
    }

    const std::int64_t naturalIdx = idx;
    std::int64_t       prevIdx = -1;
    while (true) {
        if (entry->hashIdx08 == static_cast<std::uint64_t>(naturalIdx) &&
            entry->key10.a00 == a_key->a00 &&
            entry->key10.b08 == a_key->b08 &&
            entry->key10.c0A == a_key->c0A &&
            entry->key10.d0B == a_key->d0B &&
            entry->key10.e0C == a_key->e0C) {
            break;
        }
        prevIdx = idx;
        idx = entry->next00;
        if (idx == -1) {
            return;
        }
        entry = &table->entries10[idx];
    }

    const std::int64_t nextIdx = entry->next00;
    if (naturalIdx == idx) {
        if (nextIdx != -1) {
            entry->next00 = -2;
            Entry_e701d0* const nextEntry = &table->entries10[nextIdx];
            entry->next00 = nextEntry->next00;
            entry->hashIdx08 = nextEntry->hashIdx08;
            entry->key10 = nextEntry->key10;
            entry->data20 = nextEntry->data20;
            entry = nextEntry;
        }
    } else {
        table->entries10[prevIdx].next00 = nextIdx;
    }

    entry->next00 = -2;
    --a_self->table00->size00;
}
