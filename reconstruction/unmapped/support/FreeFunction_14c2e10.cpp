// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x14c2e10 Function14c2e10
// Adapted bodies: none
#include "FreeFunction_14c2e10.h"

// Copies all occupied entries from the source map table into the destination
// map table after clearing the destination, skipping self-copies.
void Function14c2e10(const MapOwner_14c2e10* a_src, MapOwner_14c2e10* a_dst)
{
    if (a_src == a_dst) {
        return;
    }

    ClearMapTable_14c2e10(&a_dst->table, &DefaultCallback_14c2e10, true);

    MapTable_14c2e10::Iterator it = a_src->table.Begin();
    MapTable_14c2e10::Iterator end = a_src->table.End();
    while (it.cur != end.cur) {
        std::uint64_t outSlot;
        InsertMapEntry_14c2e10(&a_dst->table, &it.cur->key, &it.cur->value, &outSlot);
        it.Advance();
    }
}
