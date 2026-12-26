// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x71e100 Function71e100
// Adapted bodies: none
#include "FreeFunction_71e100.h"

// Looks up the value for keyHolder->key14 in table's sorted array under a read lock.
void* Function71e100(Table_71e100* table, const KeyHolder_71e100* keyHolder)
{
    ReadLockGuard_71e100 lockGuard(table->lock238);
    const std::uint32_t foundIndex = table->array220.Find(keyHolder->key14);
    return foundIndex != static_cast<std::uint32_t>(-1)
        ? table->array220.GetAt(foundIndex)
        : nullptr;
}
