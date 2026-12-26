// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; through the key headers, symbol-file names and community headers).
// Code origin: adapted from the sibling's insertion of another kind of key, cited below; the key type, the sizes and the calls are read from the pinned image.
// 0xf8df80 NiBezFloatKey_f8d9f0::Insert
// CI hash: 0xf8df80 ?Insert@NiBezFloatKey_f8d9f0@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:284 CC0-1.0 (NiBezPosKey_Insert)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:284 (adapted: NiBezFloatKey_f8d9f0::Insert; CC0-1.0)
#include "NiBezFloatKey_f8df80.h"

// Adds a key at a time that has none yet; its value is what the keys give there now.
bool NiBezFloatKey_f8d9f0::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiBezFloatKey* const oldKeys = static_cast<NiBezFloatKey*>(*keys);
    unsigned int index = 0;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiBezFloatKey))) {
        NiBezFloatKey* const newKeys = new NiBezFloatKey[*count + 1];
        NiMemcpy(newKeys, oldKeys, index * sizeof(NiBezFloatKey));
        if (*count > index) {
            const unsigned int size = (*count - index) * sizeof(NiBezFloatKey);
            NiMemcpy(&newKeys[index + 1], &oldKeys[index], size);
        }

        const float value = GenInterpDefault(time, oldKeys, BEZKEY, *count, sizeof(NiBezFloatKey));
        NiBezFloatKey* const key = &newKeys[index];
        key->SetTime(time);
        key->SetValue(value);
        key->SetInTan(0.0f);
        key->SetOutTan(0.0f);

        if (index != 0 && index != *count) {
            NiBezFloatKey* const last = &newKeys[index - 1];
            const float lastValue = last->GetValue();
            const float lastTime = last->GetTime();
            float lastOut = last->GetOutTan();
            float currentIn = 0.0f;
            float currentOut = 0.0f;
            NiBezFloatKey* const next = &newKeys[index + 1];
            const float nextValue = next->GetValue();
            const float nextTime = next->GetTime();
            float nextIn = next->GetInTan();
            NiInterpScalar::AdjustBezier(lastValue, lastTime, lastOut, nextValue, nextTime, nextIn, time, value,
                currentIn, currentOut);
            last->SetOutTan(lastOut);
            key->SetInTan(currentIn);
            key->SetOutTan(currentOut);
            next->SetInTan(nextIn);
        }

        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        return true;
    }
    return false;
}
