// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9cc5c0 Function9cc5c0
// Adapted bodies: none
#include "FreeFunction_9cc5c0.h"

// Hashes key and removes its matching entry from the scatter table if present.
bool Function9cc5c0(Table_9cc5c0* table, const std::uint32_t& key)
{
    std::uint32_t hash;
    CalcCrc32_9cc5c0(hash, key);
    return table->RemoveAt(table->entries28, hash, key);
}
