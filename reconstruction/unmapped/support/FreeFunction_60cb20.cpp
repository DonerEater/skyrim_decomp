// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60cb20 Function60cb20
// CI hash: 0x60cb20 ?Function60cb20@@YAXAEBUEntry60cb20@@AEAV?$PointerArray60cb20@UEntry60cb20@@@@@Z
// Adapted bodies: none.
#include "FreeFunction_60cb20.h"

// Takes the first entry with the key of a_query out of the list and deletes it.
void Function60cb20(const Entry60cb20& a_query, PointerArray60cb20<Entry60cb20>& a_entries)
{
    for (std::uint32_t i = 0; i < a_entries.size.count; ++i) {
        Entry60cb20* entry = a_entries[i];
        if (entry->key == a_query.key) {
            a_entries.Erase(i);
            delete entry;
            return;
        }
    }
}
