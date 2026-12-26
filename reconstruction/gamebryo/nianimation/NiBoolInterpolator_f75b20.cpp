// Source exposure: mixed (CrashLogger PDB names; run-time type information and the listing of the pinned image).
// Code origin: original reconstruction from the pinned image listing; the class comes from NiBoolInterpolator_f75d10.h.
// SPDX-License-Identifier: CC0-1.0
// numKeys, type, keySize, keys, taken, value (local names), TakeValuef75b20, a_interpolator: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf75b20 NiBoolInterpolator::Update6
// CI hash: 0xf75b20 ?Update6@NiBoolInterpolator@@QEAA_NMPEAVNiObjectNET@@AEA_N@Z
// Adapted bodies: none
#include "NiBoolInterpolator_f75b20.h"

// Takes a new value from the key list when there is one, and returns the value the interpolator holds then.
inline std::uint8_t TakeValuef75b20(NiBoolInterpolator& a_interpolator, float a_time)
{
    if (a_interpolator.boolData) {
        std::uint32_t numKeys = a_interpolator.boolData->numKeys;
        std::uint32_t type = a_interpolator.boolData->type;
        std::uint8_t keySize = a_interpolator.boolData->keySize;
        NiBoolKey* keys = a_interpolator.boolData->keys;
        if (numKeys != 0) {
            const std::uint8_t taken =
                InterpolateBoolf8fe00(a_time, keys, type, numKeys, a_interpolator.lastIdx, keySize) ? 1 : 0;
            a_interpolator.boolValue = taken;
            return taken;
        }
    }
    return a_interpolator.boolValue;
}

// Reads the stored value when the time equals the last time. Otherwise takes a new value from the key list, if there is
// one, and stores the time when the value is valid. A valid value goes to the output and the function returns true; for
// the invalid value the output is false and so is the answer.
bool NiBoolInterpolator::Update6(float a_time, NiObjectNET*, bool& a_value)
{
    if (a_time == lastTime) {
        if (boolValue != g_invalidBool) {
            a_value = boolValue != 0;
            return true;
        }
        a_value = false;
        return false;
    }

    const std::uint8_t value = TakeValuef75b20(*this, a_time);
    if (value == g_invalidBool) {
        a_value = false;
        return false;
    }
    a_value = value != 0;
    lastTime = a_time;
    return true;
}
