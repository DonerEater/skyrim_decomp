// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf70db0 NiTransformData_f70db0::SetRotKeys
// CI hash: 0xf70db0 ?SetRotKeys@NiTransformData_f70db0@@QEAAXPEAXIW4KeyType@@@Z
// Adapted bodies: the compared body, from its twin 0xf70e90 (reconstruction/unmapped/support/Ownerf70e90_f70e90.cpp)
#include "NiTransformData_f70db0.h"

// Stores new rotation keys without deleting the old ones; no keys clears the rotation part.
void NiTransformData_f70db0::SetRotKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (a_keys == nullptr || a_numKeys == 0) {
        numRotKeys = 0;
        rotKeys = nullptr;
        rotKeyType = static_cast<KeyType>(0);
        rotKeySize = 0;
        return;
    }
    rotKeys = a_keys;
    numRotKeys = static_cast<std::uint16_t>(a_numKeys);
    rotKeyType = a_type;
    rotKeySize = g_keySizeTable[kRotKeys][a_type];
}
