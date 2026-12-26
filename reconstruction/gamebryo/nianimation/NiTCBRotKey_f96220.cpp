// Source exposure: mixed (the pinned image listing; through the included key header the sibling decompilation, symbol names of the 2013 map, Fallout 4 symbol-file names and community headers).
// Code origin: adapted from the unit NiRotKey_f8f6e0 (gamebryo/nianimation, pull request 4687 at bab1302e4c, same contributor, MIT); the key class and the three extra values are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf96220 NiTCBRotKey_f95ba0::Insert
// CI hash: 0xf96220 ?Insert@NiTCBRotKey_f95ba0@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// Adapted bodies: NiTCBRotKey_f95ba0::Insert and CopyKeyBytes, after NiBezRotKey_f8f310::Insert and CopyKeyBytes of NiRotKey_f8f6e0 (pull request 4687 at bab1302e4c, same contributor, MIT)
// Insert: SYMBOLS(tesv-2013-map); as labelled in NiTCBRotKey_f95ba0.h
// oldKeys, newKeys, index, value, inserted, time, keys, count: GUESS(low)
#include "NiTCBRotKey_f96220.h"

// The key members are protected in NiAnimationKey.h, and Insert belongs to a view derived from the key class.
// The function therefore names the members through its own class, with a pointer to member.

// Adds a TCB rotation key at the given time, with the value the old keys give there and zero tension, continuity and
// bias. The keys move to a new array that is one longer, the old array is freed, and the count goes up by one. Then the
// derived values of the new keys are filled in; what those are is a guess from the name of the function.
// Returns false, and changes nothing, when a key has that very time.
bool NiTCBRotKey_f95ba0::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiTCBRotKey* oldKeys = static_cast<NiTCBRotKey*>(*keys);
    unsigned int index;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiTCBRotKey))) {
        NiTCBRotKey* newKeys = new NiTCBRotKey[*count + 1];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiTCBRotKey));
        if (*count > index) {
            CopyKeyBytes(&newKeys[index + 1], &oldKeys[index], (*count - index) * sizeof(NiTCBRotKey));
        }
        NiQuaternion value;
        NiRotKey_f96220::Functionf6fa90(&value, time, oldKeys, TCBKEY, *count, sizeof(NiTCBRotKey));
        NiTCBRotKey& inserted = newKeys[index];
        inserted.*(&NiTCBRotKey_f95ba0::m_fTime) = time;
        inserted.*(&NiTCBRotKey_f95ba0::m_quat) = value;
        inserted.*(&NiTCBRotKey_f95ba0::m_fTension) = 0.0f;
        inserted.*(&NiTCBRotKey_f95ba0::m_fContinuity) = 0.0f;
        inserted.*(&NiTCBRotKey_f95ba0::m_fBias) = 0.0f;
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        FillDerivedVals(newKeys, *count, sizeof(NiTCBRotKey));
        return true;
    }
    return false;
}
