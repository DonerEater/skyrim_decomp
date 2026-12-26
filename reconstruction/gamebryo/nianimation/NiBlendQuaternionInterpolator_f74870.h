// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; cited public declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendQuaternionInterpolator: EXE_RTTI; the merged header NiBlendQuaternionInterpolator_f74700.h declares it for other functions, without Update4
// NiBlendQuaternionInterpolator::Update4: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendInterpolator, NiQuaternion, NiObjectNET: from the included header, labelled there
// value, UpdateFromSource, ComputeNormalizedWeights, BlendValues, gDefaultValue, gInvalidTime, kUseCachedTimef74870, time, target, result, updated, count, updateTime, invalid: GUESS(low)
#pragma once

#include "NiBlendInterpolator_f72bc0.h"

constexpr std::uint8_t kUseCachedTimef74870 = 1;  // in flags: read a single source at the cached time

extern const NiQuaternion gDefaultValue;  // stored when there is no value
extern const float gInvalidTime;          // marks a time that is not set

// A blend of rotations; the interpolators that it blends are in the base class.
class NiBlendQuaternionInterpolator : public NiBlendInterpolator
{
public:
    bool Update4(float time, NiObjectNET* target, NiQuaternion& result);  // compared: 0xf74870

    void ComputeNormalizedWeights();                                           // callee at 0xf5c720, declared only
    bool BlendValues(float time, NiObjectNET* target, NiQuaternion& result);  // declared only

private:
    // Asks the single source for the rotation, at the cached time when kUseCachedTimef74870 is set and at the given time
    // otherwise. Without a valid time, or when the source has no rotation, the default goes to the result and to the
    // value member, and the function returns false.
    bool UpdateFromSource(float time, NiObjectNET* target, NiQuaternion& result)
    {
        float updateTime = time;
        if ((flags & kUseCachedTimef74870) != 0) {
            updateTime = cachedTime;
        }
        if (updateTime == gInvalidTime) {
            const NiQuaternion invalid = gDefaultValue;
            result = invalid;
            value = invalid;
            return false;
        }
        if (!source->UpdateRotation(updateTime, target, value)) {
            const NiQuaternion invalid = gDefaultValue;
            result = invalid;
            value = invalid;
            return false;
        }
        result = value;
        return true;
    }

    NiQuaternion value;
};
