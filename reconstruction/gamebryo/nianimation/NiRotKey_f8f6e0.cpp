// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included key headers the sibling decompilation, symbol names of the 2013 map, Fallout 4 symbol-file names and community headers).
// Code origin: original reconstruction from the pinned image listing; the four functions share one shape. The class views and the Insert declarations come from the merged key headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8f6e0 NiBezRotKey_f8f310::Insert
// CI hash: 0xf8f6e0 ?Insert@NiBezRotKey_f8f310@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// 0xf92c10 NiStepFloatKey_f92840::Insert
// CI hash: 0xf92c10 ?Insert@NiStepFloatKey_f92840@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// 0xf932b0 NiStepPosKey_f92ec0::Insert
// CI hash: 0xf932b0 ?Insert@NiStepPosKey_f92ec0@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// 0xf93a00 NiStepRotKey_f93630::Insert
// CI hash: 0xf93a00 ?Insert@NiStepRotKey_f93630@@KA_NMPEAPEAVNiAnimationKey@@PEAI@Z
// Adapted bodies: none
// Insert: SYMBOLS(tesv-2013-map); as labelled in the merged key headers
// oldKeys, newKeys, index, value, inserted, position, time, keys, count: GUESS(low)
#include "NiRotKey_f8f6e0.h"

// The key members are protected in NiAnimationKey.h, and each Insert belongs to a view derived from its key class.
// The functions therefore name the members through their own class, with a pointer to member.

// Adds a Bezier rotation key at the given time, with the value the old keys give there. The keys move to a new array
// that is one longer, the old array is freed, and the count goes up by one. Then the derived values of the new
// keys are filled in; what those are is a guess from the name of the function.
// Returns false, and changes nothing, when a key has that very time.
bool NiBezRotKey_f8f310::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiBezRotKey* oldKeys = static_cast<NiBezRotKey*>(*keys);
    unsigned int index;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiBezRotKey))) {
        NiBezRotKey* newKeys = new NiBezRotKey[*count + 1];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiBezRotKey));
        if (*count > index) {
            CopyKeyBytes(&newKeys[index + 1], &oldKeys[index], (*count - index) * sizeof(NiBezRotKey));
        }
        NiQuaternion value;
        NiRotKey_f8f6e0::Functionf6fa90(&value, time, oldKeys, BEZKEY, *count, sizeof(NiBezRotKey));
        NiBezRotKey& inserted = newKeys[index];
        inserted.*(&NiBezRotKey_f8f310::m_fTime) = time;
        inserted.*(&NiBezRotKey_f8f310::m_quat) = value;
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        FillDerivedVals(newKeys, *count, sizeof(NiBezRotKey));
        return true;
    }
    return false;
}

// Adds a step float key at the given time, with the value the old keys give there. The keys move to a new array
// that is one longer, the old array is freed, and the count goes up by one.
// Returns false, and changes nothing, when a key has that very time.
bool NiStepFloatKey_f92840::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiStepFloatKey* oldKeys = static_cast<NiStepFloatKey*>(*keys);
    unsigned int index = 0;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiStepFloatKey))) {
        NiStepFloatKey* newKeys = new NiStepFloatKey[*count + 1];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiStepFloatKey));
        if (*count > index) {
            CopyKeyBytes(&newKeys[index + 1], &oldKeys[index], (*count - index) * sizeof(NiStepFloatKey));
        }
        const float value = NiFloatKey_f8f6e0::GenInterpDefault(time, oldKeys, STEPKEY, *count, sizeof(NiStepFloatKey));
        NiStepFloatKey& inserted = newKeys[index];
        inserted.*(&NiStepFloatKey_f92840::m_fTime) = time;
        inserted.*(&NiStepFloatKey_f92840::m_fValue) = value;
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        return true;
    }
    return false;
}

// Adds a step position key at the given time, with the value the old keys give there. The keys move to a new array
// that is one longer, the old array is freed, and the count goes up by one.
// Returns false, and changes nothing, when a key has that very time.
bool NiStepPosKey_f92ec0::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiStepPosKey* oldKeys = static_cast<NiStepPosKey*>(*keys);
    unsigned int index;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiStepPosKey))) {
        NiStepPosKey* newKeys = new NiStepPosKey[*count + 1];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiStepPosKey));
        if (*count > index) {
            CopyKeyBytes(&newKeys[index + 1], &oldKeys[index], (*count - index) * sizeof(NiStepPosKey));
        }
        NiPoint3 value;
        NiPosKey_f8f6e0::GenInterpDefault(&value, time, oldKeys, STEPKEY, *count, sizeof(NiStepPosKey));
        NiStepPosKey& inserted = newKeys[index];
        inserted.*(&NiStepPosKey_f92ec0::m_fTime) = time;
        NiPoint3& position = inserted.*(&NiStepPosKey_f92ec0::m_Pos);
        position.x = value.x;
        position.y = value.y;
        position.z = value.z;
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        return true;
    }
    return false;
}

// Adds a step rotation key at the given time, with the value the old keys give there. The keys move to a new array
// that is one longer, the old array is freed, and the count goes up by one. Then the derived values of the new
// keys are filled in; what those are is a guess from the name of the function.
// Returns false, and changes nothing, when a key has that very time.
bool NiStepRotKey_f93630::Insert(float time, NiAnimationKey** keys, unsigned int* count)
{
    NiStepRotKey* oldKeys = static_cast<NiStepRotKey*>(*keys);
    unsigned int index;
    if (Functionf60810(time, oldKeys, *count, &index, sizeof(NiStepRotKey))) {
        NiStepRotKey* newKeys = new NiStepRotKey[*count + 1];
        std::memcpy(newKeys, oldKeys, index * sizeof(NiStepRotKey));
        if (*count > index) {
            CopyKeyBytes(&newKeys[index + 1], &oldKeys[index], (*count - index) * sizeof(NiStepRotKey));
        }
        NiQuaternion value;
        NiRotKey_f8f6e0::Functionf6fa90(&value, time, oldKeys, STEPKEY, *count, sizeof(NiStepRotKey));
        NiStepRotKey& inserted = newKeys[index];
        inserted.*(&NiStepRotKey_f93630::m_fTime) = time;
        inserted.*(&NiStepRotKey_f93630::m_quat) = value;
        ++*count;
        delete[] oldKeys;
        *keys = newKeys;
        NiRotKey_f8f6e0::FillDerivedVals(newKeys, *count, sizeof(NiStepRotKey));
        return true;
    }
    return false;
}
