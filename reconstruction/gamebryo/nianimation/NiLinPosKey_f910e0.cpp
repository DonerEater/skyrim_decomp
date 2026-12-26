// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; through the key headers, symbol-file names and community headers).
// Code origin: adapted from the sibling's insertion of another kind of key, cited below; the key type, the sizes and the calls are read from the pinned image.
// 0xf910e0 NiLinPosKey_f90cf0::Insert
// CI hash: 0xf910e0 ?Insert@NiLinPosKey_f90cf0@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:2360 CC0-1.0 (InsertLinPosKey)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:2360 (adapted: NiLinPosKey_f90cf0::Insert; CC0-1.0)
#include "NiLinPosKey_f910e0.h"

// Adds a key at a time that has none yet; its value is what the keys give there now.
bool NiLinPosKey_f90cf0::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiLinPosKey* const oldKeys = static_cast<NiLinPosKey*>(*keys);
    unsigned int index;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiLinPosKey))) {
        NiLinPosKey* const newKeys = new NiLinPosKey[*count + 1];
        NiMemcpy(newKeys, oldKeys, index * sizeof(NiLinPosKey));
        if (*count > index) {
            const unsigned int size = (*count - index) * sizeof(NiLinPosKey);
            NiMemcpy(&newKeys[index + 1], &oldKeys[index], size);
        }

        const NiPoint3 value = GenInterpDefault(time, oldKeys, LINKEY, *count, sizeof(NiLinPosKey));
        NiLinPosKey* const key = &newKeys[index];
        key->SetTime(time);
        key->SetValue(value);
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        return true;
    }
    return false;
}
