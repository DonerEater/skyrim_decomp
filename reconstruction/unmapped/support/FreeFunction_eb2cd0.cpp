// Source exposure: mixed (community declarations through included shared headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb2cd0 Functioneb2cd0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_eb2cd0.h"

// Interns a wide string in the global string pool under the bucket's spin lock, creating an entry if absent.
void Functioneb2cd0(Entry_eb2cd0** a_out, const wchar_t* a_str, std::uint32_t a_hash, std::uint32_t a_len)
{
    BSSpinLockGuard lock(GetBucketTable_eb2af0()->locks[a_hash & 0x1Fu]);

    Entry_eb2cd0* entry = GetBucketTable_eb2af0()->buckets[a_hash];
    while (entry) {
        if ((entry->flags08 & 0x8000u) != 0 && CompareWideCI_eb2cd0(entry->text18, a_str) == 0) {
            break;
        }
        entry = entry->next00;
    }

    Entry_eb2cd0* result = entry;
    if (!entry) {
        CreateEntry_eb27d0(&result, a_str, a_hash, a_len, 2 * a_len + 2, true);
    } else {
        entry->Acquire();
    }

    *a_out = result;
}
