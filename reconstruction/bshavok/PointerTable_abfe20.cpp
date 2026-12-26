// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabfe20 PointerTable::ForEach
// CI hash: 0xabfe20 ?ForEach@PointerTable@@QEBAXPEAX@Z
// Adapted bodies: none
#include "PointerTable_abfe20.h"

// Visits every entry that has a value.
void PointerTable::ForEach(void* a_context) const
{
    BeginVisit(a_context);
    for (Iterator it = GetFirst(); IsValid(it); it = GetNext(it)) {
        if (GetValue(it)) {
            VisitEntry(a_context, GetValue(it), GetKey(it));
        }
    }
}
