// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names through the included headers; the sibling source named below).
// Code origin: control flow from the pinned image listing, then revised after reading the sibling NiFloatData::LoadBinary named below; the values are read with the merged NiStreamValue::Read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:316
// NiFloatData_f60960::LoadBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body
// NiFloatData_f60960: STANDIN EXE_RTTI; the class NiFloatData, whose table holds the compared function in slot 18
// LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of slot 18 of NiObject
// SetKeys_f60d00, numKeys, keys, type, keySize, a_stream, a_keys, a_count, a_type: GUESS(low)
// KeyTableIndex, ReadKeyType, a_input, a_content: GUESS(low)
// NiAnimationKeyTables_e67e0: declared and labelled in the included merged header; the key tables
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiAnimationKeyTables_e67e0.h"
#include "gamebryo/nianimation/NiTransformData_f707d0.h"

// The key tables are flat: one entry for each interpolation type, for each key content in turn.
// Where the entry of a key content and interpolation type is in the key tables.
inline std::size_t KeyTableIndex(KeyContent a_content, KeyType a_type)
{
    return static_cast<std::size_t>(a_content) * static_cast<std::size_t>(KeyType::kTotal) + static_cast<std::size_t>(a_type);
}

// Reads an interpolation type.
inline KeyType ReadKeyType(NiBinaryStream* a_input)
{
    KeyType type;
    NiStreamValue::Read(a_input, type);
    return type;
}

// NiFloatData. The merged NiFloatData_f60be0.h does not declare LoadBinary, and its NiObject header cannot be
// combined with the shared stream header, so this view is declared on the latter.
class NiFloatData_f60960 : public NiObject
{
public:
    // Loads the number of keys, their type and the keys.
    void LoadBinary(NiStream& a_stream) override;  // 18, compared: 0xf60960

    // Replaces the keys, their number and their type; callee at 0xf60d00, declared only.
    void SetKeys_f60d00(NiAnimationKey* a_keys, std::uint32_t a_count, KeyType a_type);

    std::uint32_t   numKeys;  // 10
    NiAnimationKey* keys;     // 18
    KeyType         type;     // 20
    std::uint8_t    keySize;  // 24
};
static_assert(offsetof(NiFloatData_f60960, keySize) == 0x24, "NiFloatData_f60960::keySize offset");
static_assert(sizeof(NiFloatData_f60960) == 0x28, "the allocation size that the factory requests");
