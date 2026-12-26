// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Normalize, GetNormalizedValue, a_interpolator, a_rotation, rotation, inverse: GUESS(low)
// 0xf67ef0 NiBlendTransformInterpolator::UpdateSingle
// CI hash: 0xf67ef0 ?UpdateSingle@NiBlendTransformInterpolator@@QEAA_NMPEAVNiObjectNET@@AEAVNiQuatTransform@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "NiBlendTransformInterpolator_f67ef0.h"

#include <math.h>

// Scales a rotation to length one.
static inline void Normalize(NiQuaternion& a_rotation)
{
    const float inverse = 1.0f / sqrtf(a_rotation.w * a_rotation.w + a_rotation.x * a_rotation.x + a_rotation.y * a_rotation.y + a_rotation.z * a_rotation.z);
    a_rotation.w *= inverse;
    a_rotation.x *= inverse;
    a_rotation.y *= inverse;
    a_rotation.z *= inverse;
}

// The value of one interpolator, with a rotation of length one; without a value the result is marked invalid.
static inline bool GetNormalizedValue(NiInterpolator* a_interpolator, float a_time, NiObjectNET* a_target, NiQuatTransform& a_value)
{
    if (a_interpolator->Update(a_time, a_target, a_value)) {
        if (a_value.rotate.x != kInvalidFloat_f63410) {
            NiQuaternion rotation = a_value.rotate;
            Normalize(rotation);
            a_value.rotate = rotation;
        }
        return true;
    }
    a_value.Invalidate();
    return false;
}

// Bit 0 of the flags says that the interpolator keeps its own time.
bool NiBlendTransformInterpolator::UpdateSingle(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value)
{
    if ((flags & 1) != 0) {
        a_time = singleTime;
    }
    if (a_time == g_blendInvalidTime) {
        a_value.Invalidate();
        return false;
    }
    return GetNormalizedValue(singleInterpolator, a_time, a_target, a_value);
}
