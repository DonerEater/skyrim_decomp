// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x125e2a0 EntryTable_125e2a0::FindByPooledName
// CI hash: 0x125e2a0 ?FindByPooledName@EntryTable_125e2a0@@QEBA?AV?$shared_ptr@UEntryPayload_125e2a0@@@std@@PEBD@Z
// Adapted bodies: none
#include "EntryTable_125e2a0.h"

// Pooled texts are equal when their addresses are, so no characters are compared.
std::shared_ptr<EntryPayload_125e2a0> EntryTable_125e2a0::FindByPooledName(const char* a_name) const
{
    for (auto item = entries.Begin(); item != entries.End(); ++item) {
        if ((*item)->pooledName.c_str() == a_name) {
            return *item;
        }
    }
    return nullptr;
}
