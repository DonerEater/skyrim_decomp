// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x228940 Function228940
// CI hash: 0x228940 ?Function228940@@YAMPEAUBarterEntry228940@@@Z
// Adapted bodies: none
#include "FreeFunction_228940.h"

// Compute rounded scaled value for an inventory entry.
float Function228940(BarterEntry228940* entry)
{
    float mult = GetEntryMultiplier228940(entry);
    std::int32_t gold = GetItemGoldValue228940(entry->item);
    float raw = ScaleValue228940(static_cast<float>(gold), mult);
    float scaled = raw * 10.0f;
    std::int32_t whole = static_cast<std::int32_t>(scaled);
    std::int32_t rounded = whole + ((scaled - static_cast<float>(whole)) >= 0.5f ? 1 : 0);
    return static_cast<float>(rounded) * 0.1f;
}
