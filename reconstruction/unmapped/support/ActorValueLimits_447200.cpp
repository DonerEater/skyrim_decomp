// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x447200 ActorValueLimits::Limit
// CI hash: 0x447200 ?Limit@ActorValueLimits@@QEAAMHM@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d96070.cpp:144 resembles HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ActorValueLimits_447200.h"

// Keeps a value between two others.
inline float Clamp(float a_value, float a_minimum, float a_maximum)
{
    const float capped = a_value < a_maximum ? a_value : a_maximum;
    return capped > a_minimum ? capped : a_minimum;
}

// Tells whether a bit is set.
inline bool HasFlag(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

// An actor value with neither maximum has no limits.
float ActorValueLimits::Limit(std::int32_t a_actorValue, float a_value)
{
    const std::uint32_t flags = g_actorValueList219dec8->actorValues[a_actorValue]->flags;
    if (HasFlag(flags, kMaximumOneHundredBit)) {
        return Clamp(a_value, 0.0f, 100.0f);
    }
    if (HasFlag(flags, kMaximumTenBit)) {
        const float minimum = HasFlag(flags, kMinimumOneBit) ? 1.0f : 0.0f;
        return Clamp(a_value, minimum, 10.0f);
    }
    return a_value;
}
