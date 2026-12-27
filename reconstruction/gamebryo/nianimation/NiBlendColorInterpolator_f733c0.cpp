// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf734f0 NiBlendColorInterpolator::NiBlendColorInterpolator(bool, std::uint8_t, float)
// CI hash: 0xf734f0 ??0NiBlendColorInterpolator@@QEAA@_NEM@Z
// 0xf73600 NiBlendColorInterpolator::NiBlendColorInterpolator()
// CI hash: 0xf73600 ??0NiBlendColorInterpolator@@QEAA@XZ
// 0xf733c0 NiBlendColorInterpolator::IsEqual
// 0xf73660 NiBlendColorInterpolator::UpdateColor
// Adapted bodies: none
#include "NiBlendColorInterpolator_f733c0.h"

// Starts without a blended colour: the value is the default one and is not valid yet.
NiBlendColorInterpolator::NiBlendColorInterpolator(bool managerControlled, std::uint8_t capacity, float weightThreshold) :
    NiBlendInterpolator(managerControlled, capacity, weightThreshold), value(gDefaultValue), valid(false)
{
}

// The same start, with the default constructor of the base class.
NiBlendColorInterpolator::NiBlendColorInterpolator() :
    value(gDefaultValue), valid(false)
{
}

bool NiBlendColorInterpolator::IsEqual(NiObject* object)
{
    if (!NiBlendInterpolator::IsEqual(object)) {
        return false;
    }
    const auto* other = static_cast<const NiBlendColorInterpolator*>(object);
    if (value.red != other->value.red) {
        return false;
    }
    if (value.green != other->value.green) {
        return false;
    }
    if (value.blue != other->value.blue) {
        return false;
    }
    if (value.alpha != other->value.alpha) {
        return false;
    }
    return true;
}

bool NiBlendColorInterpolator::UpdateColor(float time, NiObjectNET* target, NiColorA& result)
{
    if ((flags & 1) != 0) {
        time = cachedTime;
    }
    if (time == gInvalidTime) {
        return false;
    }
    if (source->UpdateColor(time, target, value)) {
        result = value;
        return true;
    }
    const auto invalid = gDefaultValue;
    result = invalid;
    value = invalid;
    return false;
}
