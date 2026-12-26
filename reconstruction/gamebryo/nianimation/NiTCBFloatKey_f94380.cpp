// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; names from the sibling symbol file fo4-pdb; community headers through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c527a0.cpp:1
// 0xf94380 NiTCBFloatKey::Insert
// CI hash: 0xf94380 ?Insert@NiTCBFloatKey@@SA_NMAEAPEAVNiAnimationKey@@AEAI@Z
// Adapted bodies: Insert, from the cited sibling body (CC0-1.0).
#include "NiTCBFloatKey_f94380.h"

#include <cstring>

// Adds a key at a time to the sorted array unless there is one already.
bool NiTCBFloatKey::Insert(float a_time, NiAnimationKey*& a_keys, std::uint32_t& a_numKeys)
{
    NiTCBFloatKey* oldKeys = static_cast<NiTCBFloatKey*>(a_keys);

    std::uint32_t insertAt = 0;
    if (OkayToInsert(a_time, oldKeys, a_numKeys, insertAt, sizeof(NiTCBFloatKey))) {
        NiTCBFloatKey* newKeys = new NiTCBFloatKey[a_numKeys + 1];
        std::memcpy(newKeys, oldKeys, insertAt * sizeof(NiTCBFloatKey));
        if (a_numKeys > insertAt) {
            const std::uint32_t tailSize = (a_numKeys - insertAt) * sizeof(NiTCBFloatKey);
            std::memcpy(&newKeys[insertAt + 1], &oldKeys[insertAt], tailSize);
        }

        const float value = GenInterpDefault(a_time, oldKeys, TCBKEY, a_numKeys, sizeof(NiTCBFloatKey));

        NiTCBFloatKey* newKey = &newKeys[insertAt];
        newKey->m_fTime = a_time;
        newKey->m_fValue = value;
        newKey->m_fTension = 0.0f;
        newKey->m_fContinuity = 0.0f;
        newKey->m_fBias = 0.0f;

        a_numKeys++;
        delete[] oldKeys;
        a_keys = newKeys;
        FillDerivedVals(a_keys, a_numKeys, sizeof(NiTCBFloatKey));
        return true;
    } else {
        return false;
    }
}
