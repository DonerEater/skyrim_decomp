// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb0d60 Functioneb0d60
// Adapted bodies: none
#include "FreeFunction_eb0d60.h"

// Iterates all 0x10000 string pool buckets under each bucket's lock and dispatches entries to a_visitor.
void Functioneb0d60(Visitor_eb0d60* a_visitor)
{
    BucketTable_eb0d60* const table = GetBucketTable_eb0d60();
    for (std::uint32_t i = 0u; i < 0x10000u; ++i) {
        SpinLockGuard_eb0d60 guard(table->locks[i & 0x1Fu]);
        for (Entry_eb0d60* entry = table->buckets[i]; entry != nullptr; entry = entry->next00) {
            if ((entry->flags08.load() & 0x8000u) != 0u) {
                a_visitor->VisitBit15Set(i, entry->data18);
            } else {
                a_visitor->VisitBit15Clear(i, entry->data18);
            }
        }
    }
}
