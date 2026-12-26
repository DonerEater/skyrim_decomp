// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd74140 Unit_d74140::Functiond74140
// Adapted bodies: none
#include "Unit_d74140.h"

// Finds a type-2 entry matching a_key and replaces it with a new type-2 entry.
bool Unit_d74140::Functiond74140(void* a_key, void* a_val, std::uint8_t a_flag)
{
    const std::size_t count = entries.size;
    for (std::size_t i = 0; i < count; ++i) {
        Entry_d74140& entry = entries.At(i);
        if (entry.type == 2 && entry.payload.ptr == a_key) {
            EntryPayload_d74140 payload;
            payload.ptr = a_val;
            payload.flag = a_flag;
            Entry_d74140 replacement;
            replacement.type = 2;
            replacement.payload = payload;
            entry = replacement;
            return true;
        }
    }
    return false;
}
