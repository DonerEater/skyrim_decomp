// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names through the included headers; the sibling source named below).
// Code origin: stamped as a twin of 0xf60960 (gamebryo/nianimation/NiFloatData_f60960, same change): source copied; the class, the table row and the setter differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:316
// NiPosData_f714c0::LoadBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, through gamebryo/nianimation/NiFloatData_f60960
// NiPosData_f714c0: STANDIN EXE_RTTI; the class NiPosData, whose table holds the compared function in slot 18
// LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of slot 18 of NiObject
// SetKeys_f71860, numKeys, keys, type, keySize, a_stream, a_keys, a_count, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiFloatData_f60960.h"

// NiPosData. The merged NiPosData_f71740.h does not declare LoadBinary, and its NiObject header cannot be
// combined with the shared stream header, so this view is declared on the latter.
class NiPosData_f714c0 : public NiObject
{
public:
    // Loads the number of keys, their type and the keys.
    void LoadBinary(NiStream& a_stream) override;  // 18, compared: 0xf714c0

    // Replaces the keys, their number and their type; callee at 0xf71860, declared only.
    void SetKeys_f71860(NiAnimationKey* a_keys, std::uint32_t a_count, KeyType a_type);

    std::uint32_t   numKeys;  // 10
    NiAnimationKey* keys;     // 18
    KeyType         type;     // 20
    std::uint8_t    keySize;  // 24
};
static_assert(offsetof(NiPosData_f714c0, keySize) == 0x24, "NiPosData_f714c0::keySize offset");
static_assert(sizeof(NiPosData_f714c0) == 0x28, "the allocation size that the factory requests");
