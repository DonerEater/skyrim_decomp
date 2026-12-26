// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x58f790 Function58f790
#include "FreeFunction_58f790.h"

#include <string>

// Hashes the text through a temporary standard string.
static inline std::size_t HashName_58f790(const char* a_text)
{
    const std::string key(a_text);
    return std::hash<std::string>()(key);
}

// Returns the bucket index of a name: the string hash of its text, masked to the table size.
std::size_t Function58f790(const Table_58f790* a_table, const char* const& a_name)
{
    const std::size_t hash = HashName_58f790(a_name != nullptr ? a_name : g_emptyName_58f790);
    return hash & a_table->bucketMask;
}
