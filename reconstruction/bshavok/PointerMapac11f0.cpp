// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included header; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac11f0 PointerMapac11f0::GetKeys
// CI hash: 0xac11f0 ?GetKeys@PointerMapac11f0@@QEBAXAEAU?$hkArray@_K@@@Z
// Adapted bodies: none.
#include "PointerMapac11f0.h"

// Replaces the contents of an array with the keys in the table.
void PointerMapac11f0::GetKeys(hkArray<std::uint64_t>& a_keys) const
{
    a_keys._size = 0;
    for (std::int64_t i = GetIterator(); IsValid(i); i = GetNext(i)) {
        a_keys.PushBack(g_containerHeapAllocator, GetKey(i));
    }
}
