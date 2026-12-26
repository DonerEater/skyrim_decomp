// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names through the included headers; the sibling source named below).
// Code origin: control flow from the pinned image listing, then revised after reading the sibling NiFloatData::LoadBinary named below; the values are read with the merged NiStreamValue::Read
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:316
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf60960 NiFloatData_f60960::LoadBinary
// CI hash: 0xf60960 ?LoadBinary@NiFloatData_f60960@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: the compared body, in part, from NiFloatData::LoadBinary of the sibling source named above
#include "NiFloatData_f60960.h"

// Loads the base part and the number of keys. If there are any, it also reads their type and the keys, and stores them.
void NiFloatData_f60960::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    std::uint32_t count;
    NiStreamValue::Read(a_stream.iStr, count);
    if (count > 0) {
        const KeyType newType = ReadKeyType(a_stream.iStr);
        const std::size_t index = KeyTableIndex(KeyContent::kFloat, newType);
        keySize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[index];
        const auto loadKeys = NiAnimationKeyTables_e67e0::ms_loaders_331de00[index];
        NiAnimationKey* newKeys = loadKeys(a_stream, count);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[index](newKeys, count, keySize);
        SetKeys_f60d00(newKeys, count, newType);
    }
}
