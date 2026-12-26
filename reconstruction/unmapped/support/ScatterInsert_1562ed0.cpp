// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1562ed0 ScatterInsert_1562ed0::Function1562ed0
// Adapted bodies: none.
#include "ScatterInsert_1562ed0.h"

// Moves unique items from *a_list into unk28->table, releases duplicates, and stores a_list into *a_out.
void ScatterInsert_1562ed0::Function1562ed0(Object_1562ed0*** a_out, Object_1562ed0** a_list)
{
    for (;;) {
        Object_1562ed0* const item = PopFront_1562ed0(*a_list);
        Object_1562ed0* value = item;
        if (item == nullptr) {
            break;
        }
        const std::uint32_t key = item->uiID;
        KeepValueFunctor_1562ed0 functor;
        if (!unk28->table.ConditionalSetAt(key, value, functor)) {
            g_pool_1562ed0.Release(item);
        }
    }
    *a_out = a_list;
}
