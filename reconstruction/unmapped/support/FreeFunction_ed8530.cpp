// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed8530 Functioned8530
// Adapted bodies: none.
#include "FreeFunction_ed8530.h"

#include <cstring>

// Sorts a_self->arr10, refreshes each entry's size10 while summing into *a_totalOut, and calls VFunc10.
void Functioned8530(SelfEd8530* a_self, std::uint64_t* a_totalOut)
{
    // NOTE: original function does not check a_self, a_totalOut, or dereferenced entry pointers for null.
    ArrEd8530& arr = a_self->arr10;
    if (arr.count10 > 1u) {
        CompEd8530 comp;
        SortEd8530(&arr, comp, 0u, arr.count10 - 1u);
    }

    StatEd8530 stat;
    std::memset(&stat, 0, sizeof(stat));
    EntryEd8530** it = (arr.count10 == 0u) ? nullptr : arr.data00;
    *a_totalOut = 0;

    for (; it != ((arr.count10 == 0u) ? nullptr : arr.data00 + arr.count10); ++it) {
        EntryEd8530* entry = *it;
        ObjEd8530* obj = (entry->obj20 != nullptr) ? entry->obj20 : entry->obj28;
        if (obj != nullptr && obj->VFunc20(&stat) == 0) {
            (*it)->size10 = stat.size10;
            *a_totalOut += stat.size10;
        }
    }

    a_self->VFunc10();
}
