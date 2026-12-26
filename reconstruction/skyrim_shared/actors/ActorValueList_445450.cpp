// Source exposure: mixed (the pinned image listing; community declarations through ActorValueList_4453e0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x445450 ClampWholeValue445450
// Adapted bodies: none
#include <cmath>
#include "ActorValueList_445450.h"

// Gives the nearest number in the range.
inline float Clamp(float a_value, float a_lowest, float a_highest)
{
    const float value = a_value < a_highest ? a_value : a_highest;
    return value > a_lowest ? value : a_lowest;
}

// A value without a range comes back as it is.
std::int32_t ClampWholeValue445450(std::int32_t a_index, std::int32_t a_value)
{
    float value = static_cast<float>(a_value);
    const ActorValueInfo* info = g_list219dec8->actorValues[a_index];
    if (info->Is(ActorValueInfo::kPercent)) {
        value = Clamp(value, 0.0f, 100.0f);
    } else if (info->Is(ActorValueInfo::kSmall)) {
        value = Clamp(value, info->Is(ActorValueInfo::kSmallFromOne) ? 1.0f : 0.0f, 10.0f);
    }
    return static_cast<std::int32_t>(std::floor(value));
}
