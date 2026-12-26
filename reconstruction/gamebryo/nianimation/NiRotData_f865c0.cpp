// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names through the included headers; the sibling source named below).
// Code origin: stamped as a twin of 0xf60960 (gamebryo/nianimation/NiFloatData_f60960, same change): source copied; the class, the table row and the setter differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nifloatdata.cpp:316
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf865c0 NiRotData_f865c0::LoadBinary
// CI hash: 0xf865c0 ?LoadBinary@NiRotData_f865c0@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: the compared body, from its twin 0xf60960 (gamebryo/nianimation/NiFloatData_f60960)
#include "NiRotData_f865c0.h"

// Loads the base part and the number of keys. If there are any, it also reads their type and the keys, and stores them.
void NiRotData_f865c0::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    std::uint32_t count;
    NiStreamValue::Read(a_stream.iStr, count);
    if (count > 0) {
        const KeyType newType = ReadKeyType(a_stream.iStr);
        const std::size_t index = KeyTableIndex(KeyContent::kRot, newType);
        keySize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[index];
        const auto loadKeys = NiAnimationKeyTables_e67e0::ms_loaders_331de00[index];
        NiAnimationKey* newKeys = loadKeys(a_stream, count);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[index](newKeys, count, keySize);
        SetKeys_f869a0(newKeys, count, newType);
    }
}
