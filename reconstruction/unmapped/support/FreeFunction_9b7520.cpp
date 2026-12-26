// 0x9b7520 Function9b7520
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_9b7520.h"

/// Hash *key and probe table->entries28; when a matching entry is found, assign its ref-counted pointer
/// and two string fields into *outVal and return true, otherwise return false.
bool Function9b7520(const ScatterTable_9b7520* table, const std::uint32_t* key, OutVal_9b7520* outVal)
{
    // NOTE: original function does not check table, key, or outVal for null.
    std::uint32_t hash;
    ComputeCrc32U32_9b7520(&hash, *key);

    bool found = false;
    HashEntry_9b7520* entries = table->entries28;
    if (entries != nullptr) {
        HashEntry_9b7520* entry = &entries[hash & (table->capacity0C - 1U)];
        if (entry->next20 != nullptr) {
            std::uint32_t targetKey = *key;
            do {
                if (entry->key00 == targetKey) {
                    RefObj_9b7520* src = entry->refPtr08;
                    RefObj_9b7520* old = outVal->refPtr00;
                    if (src != old) {
                        if (src != nullptr) {
                            // Increment the intrusive reference count atomically (volatile required by MSVC intrinsic).
                            _InterlockedIncrement(const_cast<volatile long*>(&src->refCount));
                        }
                        outVal->refPtr00 = src;
                        ReleaseRef_9b7520(old);
                    }
                    CopyFixedStr_9b7520(&outVal->str08, &entry->str10);
                    CopyFixedStr_9b7520(&outVal->str10, &entry->str18);
                    found = true;
                } else {
                    entry = entry->next20;
                }
            } while (!found && entry != table->sentinel18);
        }
    }

    return found;
}
