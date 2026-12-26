// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; through the key and stream headers, symbol names and community headers).
// Code origin: adapted from the sibling body cited below; the reading of one key is original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf6d8d0 NiEulerRotKey_f6d7a0::CreateFromStream
// CI hash: 0xf6d8d0 ?CreateFromStream@NiEulerRotKey_f6d7a0@@KAPEAVNiAnimationKey@@AEAVNiStream@@I@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2_ehsc_noehsc_variant.cpp:2666 CC0-1.0 (NiEulerRotKey::CreateFromStream)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2_ehsc_noehsc_variant.cpp:2666 (adapted: NiEulerRotKey_f6d7a0::CreateFromStream; CC0-1.0)
#include "NiEulerRotKey_f6d8d0.h"

// Reads the three tracks: a count, then the kind of key and the keys themselves for a track that has any.
inline void NiEulerRotKey::LoadBinary(NiStream& stream)
{
    using Tables = NiAnimationKey_331de00;
    for (int i = 0; i < 3; ++i) {
        stream.iStr->ReadValue(m_uiNumKeys[i]);
        if (m_uiNumKeys[i] > 0) {
            KeyType type;
            stream.iStr->ReadValue(type);
            m_eType[i] = type;
            m_ucSizes[i] = Tables::GetKeySize(Tables::FLOATKEY, type);
            m_apkKeys[i] = static_cast<NiFloatKey*>(
                Tables::GetCreateFunction(Tables::FLOATKEY, type)(stream, m_uiNumKeys[i]));
        }
    }
}

// Reads an array of keys.
NiAnimationKey* NiEulerRotKey_f6d7a0::CreateFromStream(NiStream& stream, unsigned int count)
{
    NiEulerRotKey* const keys = new NiEulerRotKey[count];
    for (unsigned int i = 0; i < count; ++i) {
        keys[i].LoadBinary(stream);
    }
    return keys;
}
