// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the key data and the controller base come from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatController: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReplaceKeys, ReplaceFloatKeys, a_data, lastIndex, floatData, a_keys, a_numKeys, a_type: GUESS(low)
// NiFloatKey, time: GUESS(low) STANDIN; only the first value of a key is read here
// g_keySizeTable: GUESS(low); the first row of the key size table at 0x331eb80
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatData_f60fa0.h"
#include "gamebryo/nianimation/NiTimeController_ef7cf0.h"
#include "gamebryo/nimain/NiPointer_f15600.h"

// Only the first value of a key is needed; the merged key header declares NiObject a second time and cannot be included here.
class NiFloatKey
{
public:
    float time;  // 00
};

extern std::uint8_t g_keySizeTable[];  // 0x331eb80

// Replaces the held keys; the function at 0xf60d00. It is a member of NiFloatData; it is a free function here because the
// merged class does not declare it.
void ReplaceFloatKeys(NiFloatData* a_data, NiFloatKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);

class NiFloatController : public NiTimeController
{
public:
    void ReplaceKeys(std::uint32_t a_numKeys, NiFloatKey* a_keys, std::int32_t a_type);  // compared: 0xf98420

    std::uint32_t          lastIndex;  // 48
    NiPointer<NiFloatData> floatData;  // 50
};
static_assert(offsetof(NiFloatController, lastIndex) == 0x48, "NiFloatController lastIndex offset");
static_assert(offsetof(NiFloatController, floatData) == 0x50, "NiFloatController floatData offset");
