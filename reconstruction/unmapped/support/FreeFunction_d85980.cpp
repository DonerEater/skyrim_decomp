// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_d85b30 (0xd85b30, CC0-1.0); the member that is read differs.
// SPDX-License-Identifier: CC0-1.0
// 0xd85980 Functiond85980
// Adapted bodies: Functiond85b30 (unmapped/support/FreeFunction_d85b30.cpp, CC0-1.0).
#include "FreeFunction_d85980.h"

// Fills a temporary key from a_source, looks it up and returns the first number of the entry, or zero when there is none.
extern "C" unsigned Functiond85980(Ownerd85b30* a_owner, void* a_source)
{
    Keyd85b30 key;
    initialized85b30(&key);
    filld85b30(a_source, &key);
    const auto index = findd85b30(&a_owner->table, &key);
    // The entries follow a header of the same size as one entry.
    auto* entry = index >= 0 ? a_owner->table.entries + (index + 1) : nullptr;
    auto* payload = entry ? &entry->payload : nullptr;
    const unsigned found = payload ? payload->reserved : 0;
    key.release();
    return found;
}
