// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; through the key headers, symbol-file names and community headers).
// Code origin: adapted from the sibling's insertion of another kind of key, cited below; the key type, the sizes and the calls are read from the pinned image.
// 0xf91840 NiLinRotKey_f91470::Insert
// CI hash: 0xf91840 ?Insert@NiLinRotKey_f91470@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:2360 CC0-1.0 (InsertLinPosKey)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:2360 (adapted: NiLinRotKey_f91470::Insert; CC0-1.0)
#include "NiLinRotKey_f91840.h"

// Adds a key at a time that has none yet; its value is what the keys give there now.
bool NiLinRotKey_f91470::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiLinRotKey* const oldKeys = static_cast<NiLinRotKey*>(*keys);
    unsigned int index;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiLinRotKey))) {
        NiLinRotKey* const newKeys = new NiLinRotKey[*count + 1];
        NiMemcpy(newKeys, oldKeys, index * sizeof(NiLinRotKey));
        if (*count > index) {
            const unsigned int size = (*count - index) * sizeof(NiLinRotKey);
            NiMemcpy(&newKeys[index + 1], &oldKeys[index], size);
        }

        const NiQuaternion value = GenInterpDefault(time, oldKeys, LINKEY, *count, sizeof(NiLinRotKey));
        NiLinRotKey* const key = &newKeys[index];
        key->SetTime(time);
        key->SetValue(value);
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        FillDerivedVals(newKeys, *count, sizeof(NiLinRotKey));
        return true;
    }
    return false;
}
