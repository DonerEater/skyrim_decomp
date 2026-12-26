// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers community declarations, CrashLogger PDB names, names from the 2013 linker map and names from sibling sources).
// Code origin: written from the pinned image listing; the class views, the key tables and the stream come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparison of the scale value with the largest float has no check for an unordered result
// 0xf70500 NiTransformData_f70500::LoadBinary
// CI hash: 0xf70500 ?LoadBinary@NiTransformData_f70500@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none; the test for unusable values repeats NiPoint3::IsOk in the merged gamebryo/nimain/NiPoint3_edbd10.cpp
// ReadKeyType, GetTableEntry, a_stream, a_type, a_content, stored, Tables, numKeys, type, keySize, load, keys, i, key, value: GUESS(low)
#include "NiTransformData_f70500.h"

#include <cfloat>

// Reads the type of a group of keys, which the stream stores as a 32-bit number.
inline void ReadKeyType(NiBinaryStream& a_stream, KeyType& a_type)
{
    std::uint32_t stored;
    a_stream.read(&stored, 1);
    a_type = static_cast<KeyType>(stored);
}

// The place of one content and type in the key tables.
inline std::size_t GetTableEntry(KeyContent a_content, KeyType a_type)
{
    return static_cast<std::size_t>(a_content) * kKeyTypeCount + a_type;
}

// Loads the rotation, position and scale keys and fills in their derived values.
// Scale values that are the largest float, not a number or infinite become zero.
void NiTransformData_f70500::LoadBinary(NiStream& a_stream)
{
    using Tables = NiAnimationKeyTables_e67e0;

    LoadBaseObject(this, a_stream);

    std::uint32_t numKeys;
    a_stream.iStr->read(&numKeys, 1);
    if (numKeys > 0) {
        KeyType type;
        ReadKeyType(*a_stream.iStr, type);
        const std::uint8_t    keySize = Tables::ms_keysizes_331eb80[GetTableEntry(kRotKeys, type)];
        const auto            load = Tables::ms_loaders_331de00[GetTableEntry(kRotKeys, type)];
        NiAnimationKey* const keys = load(a_stream, numKeys);
        Tables::ms_fillderived_331ea60[GetTableEntry(kRotKeys, type)](keys, numKeys, keySize);
        ReplaceRotKeys(keys, numKeys, type);
    }

    a_stream.iStr->read(&numKeys, 1);
    if (numKeys > 0) {
        KeyType type;
        ReadKeyType(*a_stream.iStr, type);
        const std::uint8_t    keySize = Tables::ms_keysizes_331eb80[GetTableEntry(kPosKeys, type)];
        const auto            load = Tables::ms_loaders_331de00[GetTableEntry(kPosKeys, type)];
        NiAnimationKey* const keys = load(a_stream, numKeys);
        Tables::ms_fillderived_331ea60[GetTableEntry(kPosKeys, type)](keys, numKeys, keySize);
        ReplacePosKeys(keys, numKeys, type);
    }

    a_stream.iStr->read(&numKeys, 1);
    if (numKeys > 0) {
        KeyType type;
        ReadKeyType(*a_stream.iStr, type);
        const std::uint8_t    keySize = Tables::ms_keysizes_331eb80[GetTableEntry(kFloatKeys, type)];
        const auto            load = Tables::ms_loaders_331de00[GetTableEntry(kFloatKeys, type)];
        NiAnimationKey* const keys = load(a_stream, numKeys);
        Tables::ms_fillderived_331ea60[GetTableEntry(kFloatKeys, type)](keys, numKeys, keySize);
        ReplaceScaleKeys(keys, numKeys, type);
        for (std::uint32_t i = 0; i < numKeys; ++i) {
            NiFloatKey_f70500* const key = reinterpret_cast<NiFloatKey_f70500*>(reinterpret_cast<std::uint8_t*>(keys) + i * keySize);
            const float              value = key->m_fValue;
            if (value == FLT_MAX || _isnan(value) || !_finite(value)) {
                key->m_fValue = 0.0f;
            }
        }
    }
}
