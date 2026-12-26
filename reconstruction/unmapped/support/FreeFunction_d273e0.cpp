// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a hash map value lookup.
// Functiond273e0, HashMap_d273e0, HashTable_d273e0, HashEntry_d273e0, HashPair_d273e0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xd273e0 Functiond273e0

#include "FreeFunction_d273e0.h"

// Looks up a 32-bit key in the hash table and returns a pointer to its mapped value or null.
std::uint64_t* Functiond273e0(HashMap_d273e0* a_self, const std::uint32_t& a_key) {
    HashPair_d273e0* pair = a_self->GetPair(a_key);
    return pair ? &pair->second : nullptr;
}
