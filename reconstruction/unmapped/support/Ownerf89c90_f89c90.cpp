// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf89c90 Ownerf89c90::Functionf89c90
// CI hash: 0xf89c90 ?Functionf89c90@Ownerf89c90@@QEAAXPEAXIW4KeyType@@@Z
// Adapted bodies: the compared body, from its twin 0xf70f70 (reconstruction/unmapped/support/Ownerf70f70_f70f70.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "Ownerf89c90_f89c90.h"

// guess: stores new float keys without deleting the old ones; no keys clears the array's fields.
void Ownerf89c90::Functionf89c90(void* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (a_keys == nullptr || a_numKeys == 0) {
        numKeys = 0;
        keys = nullptr;
        keyType = static_cast<KeyType>(0);
        keySize = 0;
        return;
    }
    keys = a_keys;
    numKeys = a_numKeys;
    keyType = a_type;
    keySize = g_keySizeTable[kFloatKeys][a_type];
}
