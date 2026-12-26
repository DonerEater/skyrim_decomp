// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4453e0 ActorValueList::ClampValue
// CI hash: 0x4453e0 ?ClampValue@ActorValueList@@SAMHM@Z
// Adapted bodies: none
#include "ActorValueList_4453e0.h"

// Gives the nearest number in the range.
inline float Clamp(float a_value, float a_lowest, float a_highest)
{
    const float value = a_value < a_highest ? a_value : a_highest;
    return value > a_lowest ? value : a_lowest;
}

// Gives the nearest number in the range that the flags name. The flag for 0 to 100 comes before the one for the small ranges.
float ActorValueList::ClampValue(std::int32_t a_index, float a_value)
{
    const ActorValueInfo* info = g_list219dec8->actorValues[a_index];
    if (info->Is(ActorValueInfo::kPercent)) {
        return Clamp(a_value, 0.0f, 100.0f);
    }
    if (info->Is(ActorValueInfo::kSmall)) {
        const float lowest = info->Is(ActorValueInfo::kSmallFromOne) ? 1.0f : 0.0f;
        return Clamp(a_value, lowest, 10.0f);
    }
    return a_value;
}
