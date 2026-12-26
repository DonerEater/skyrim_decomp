// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatController: EXE_RTTI
// ReplaceKeys, KeyAt, a_keys, a_numKeys, a_index, a_keySize, a_type, keySize: GUESS(low)
// 0xf98420 NiFloatController::ReplaceKeys
// CI hash: 0xf98420 ?ReplaceKeys@NiFloatController@@QEAAXIPEAVNiFloatKey@@H@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiFloatController_f98420.h"

// The key at an index of an array whose records are a_keySize bytes apart; the record size depends on the key type.
static inline const NiFloatKey* KeyAt(const NiFloatKey* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
{
    return reinterpret_cast<const NiFloatKey*>(reinterpret_cast<const char*>(a_keys) + a_index * a_keySize);
}

// Gives the data new keys, creating the data when there is none, and takes the time range from the first and last key.
void NiFloatController::ReplaceKeys(std::uint32_t a_numKeys, NiFloatKey* a_keys, std::int32_t a_type)
{
    if (!floatData) {
        floatData = new NiFloatData;
    }
    ReplaceFloatKeys(floatData._ptr, a_keys, a_numKeys, a_type);
    std::uint8_t keySize = g_keySizeTable[a_type];
    lastIndex = 0;
    loKeyTime = a_keys->time;
    hiKeyTime = KeyAt(a_keys, a_numKeys - 1, keySize)->time;
}
