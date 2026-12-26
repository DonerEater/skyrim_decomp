// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaf7da0 Functionaf7da0
// CI hash: 0xaf7da0 ?Functionaf7da0@@YAXHPEAUListaf7da0@@@Z
// Adapted bodies: none.
#include "FreeFunction_af7da0.h"

// Takes all entries of one owner out of a list and gives their references back.
void Functionaf7da0(std::int32_t a_owner, Listaf7da0* a_list)
{
    if (a_list) {
        std::int32_t i = 0;
        while (i < a_list->entries._size) {
            Entryaf7da0& entry = a_list->entries._data[i];
            if (entry.owner == a_owner) {
                if (entry.first) {
                    entry.first->RemoveReference();
                }
                if (entry.second) {
                    entry.second->RemoveReference();
                }
                a_list->entries.RemoveAt(i);
            } else {
                ++i;
            }
        }
    }
}
