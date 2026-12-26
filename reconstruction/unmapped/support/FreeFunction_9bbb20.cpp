// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9bbb20 Function9bbb20
// Adapted bodies: none
#include "FreeFunction_9bbb20.h"

// Removes the entry matching a_key from a scatter table if present and returns whether an entry was erased.
bool Function9bbb20(Table_9bbb20* a_table, const std::uint64_t& a_key)
{
    std::uint32_t hash;
    HashKey_9bbb20(hash, a_key);
    return a_table->RemoveAt(a_table->entries28, hash, a_key);
}
