// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x562ad0 Owner562ad0::FindHandle562ad0
// CI hash: 0x562ad0 ?FindHandle562ad0@Owner562ad0@@QEAA?AUHandle562ad0@@PEBX@Z
// Adapted bodies: none.
#include "Owner562ad0.h"

// Finds the first usable entry with the key and gives its handle, or the null handle.
Handle562ad0 Owner562ad0::FindHandle562ad0(const void* a_key)
{
    BSSpinLockGuard guard(lock);
    Handle562ad0 result = gNullHandle;
    for (std::uint32_t i = 0; i < entries.size; ++i) {
        const Entry562ad0* entry = static_cast<Entry562ad0* const*>(entries.data)[i];
        if (entry->IsUsed() && entry->key == a_key) {
            result.value = entry->GetHandleValue();
            break;
        }
    }
    return result;
}
