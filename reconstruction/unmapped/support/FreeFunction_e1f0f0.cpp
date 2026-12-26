// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe1f0f0 Functione1f0f0
// Adapted bodies: none
#include "FreeFunction_e1f0f0.h"

// Computes the SDBM hash of a_size bytes starting from the most significant byte.
static inline std::size_t SdbmHash_e1f0f0(const void* a_data, std::size_t a_size, std::size_t a_seed = 5381)
{
    std::size_t h = a_seed;
    const std::uint8_t* p = static_cast<const std::uint8_t*>(a_data);
    while (a_size > 0) {
        --a_size;
        h = h * 65599 + p[a_size];
    }
    return h;
}

// Updates an existing hash map entry matching a_key or inserts a new key-value pair.
void Functione1f0f0(HashMap_e1f0f0* a_self, const std::uint32_t& a_key, const ResourceHandle_e1f0f0& a_value)
{
    const EntryRef_e1f0f0 entryRef{ &a_key, &a_value };
    const std::size_t hash = SdbmHash_e1f0f0(&a_key, sizeof(a_key));
    std::intptr_t index = -1;
    if (a_self->table) {
        index = a_self->FindIndexCore(a_key, hash & a_self->table->sizeMask);
    }
    if (index >= 0) {
        Entry_e1f0f0& entry = a_self->table->entries[index];
        entry.key = a_key;
        entry.value = a_value;
    } else {
        a_self->Add(a_self, entryRef, hash);
    }
}
