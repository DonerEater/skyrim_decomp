// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; through the key headers, symbol-file names and community headers).
// Code origin: adapted from the sibling's insertion of another kind of key, cited below; the key type, the sizes and the calls are read from the pinned image.
// 0xf91f10 NiStepBoolKey_f91b40::Insert
// CI hash: 0xf91f10 ?Insert@NiStepBoolKey_f91b40@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:2360 CC0-1.0 (InsertLinPosKey)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:2360 (adapted: NiStepBoolKey_f91b40::Insert; CC0-1.0)
#include "NiStepBoolKey_f91f10.h"

// Adds a key at a time that has none yet; its value is what the keys give there now.
bool NiStepBoolKey_f91b40::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiStepBoolKey* const oldKeys = static_cast<NiStepBoolKey*>(*keys);
    unsigned int index = 0;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiStepBoolKey))) {
        NiStepBoolKey* const newKeys = new NiStepBoolKey[*count + 1];
        NiMemcpy(newKeys, oldKeys, index * sizeof(NiStepBoolKey));
        if (*count > index) {
            const unsigned int size = (*count - index) * sizeof(NiStepBoolKey);
            NiMemcpy(&newKeys[index + 1], &oldKeys[index], size);
        }

        const bool value = GenInterpDefault(time, oldKeys, STEPKEY, *count, sizeof(NiStepBoolKey));
        NiStepBoolKey* const key = &newKeys[index];
        key->SetTime(time);
        key->SetValue(value);
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        return true;
    }
    return false;
}
