// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd3f3c0 Hash_d3f3c0::Clear
// CI hash: 0xd3f3c0 ?Clear@Hash_d3f3c0@@QEAAXXZ
#include "Hash_d3f3c0.h"

// guess: destroys all entries and gives the table back.
void Hash_d3f3c0::Clear()
{
    if (table) {
        const std::size_t last = table->sizeMask;
        for (std::size_t i = 0; i <= last; ++i) {
            HashEntryd3f3c0& entry = table->Entries()[i];
            if (!entry.IsEmpty()) {
                entry.Clear();
            }
        }
        g_heap3275ae0->Free(table);
        table = nullptr;
    }
}
