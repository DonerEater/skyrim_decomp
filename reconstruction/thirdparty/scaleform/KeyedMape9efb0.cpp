// Source exposure: mixed (community headers through GHashSetBase.h and SearchableSetd7ae60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the hash set is adapted in GHashSetBase.h and its lookup in SearchableSetd7ae60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe9efb0 KeyedMape9efb0::Find
// CI hash: 0xe9efb0 ?Find@KeyedMape9efb0@@QEAAPEAPEAXAEBUKey@HashTypes_ea2540@@@Z
// Adapted bodies: none in this file.
#include "KeyedMape9efb0.h"

// Returns the place of the value that is kept under a key, or null.
void** KeyedMape9efb0::Find(const HashTypes_ea2540::Key& a_key)
{
    Nodee9efb0* const node = entries.Get(a_key);
    return node ? &node->value : nullptr;
}
