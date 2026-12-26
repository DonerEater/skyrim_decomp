// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7c6a10 Function7c6a10
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_7c6a10.h"

/// Update the normalized meter ratio from the actor value and notify the sink on threshold crossings.
void Function7c6a10(Meter_7c6a10* meter, std::uint64_t unusedArg, bool notify, Actor_7c6a10* actor, float* outRatio)
{
    (void)unusedArg;

    if (IsFrozen_7c6a10(actor))
    {
        *outRatio = meter->current / meter->maxVal;
        return;
    }

    float nextVal = GetValue_7c6a10(actor);
    *outRatio = nextVal / meter->maxVal;
    if (notify)
    {
        if (meter->current < g_threshold_7c6a10 && nextVal >= g_threshold_7c6a10)
        {
            std::uint32_t eventId = 0x61;
            if (actor->sinkF8)
            {
                SendEvent_7c6a10(actor->sinkF8, &eventId);
            }
        }
        else if (meter->current >= g_threshold_7c6a10 && nextVal < g_threshold_7c6a10 && !CheckFlag_7c6a10(actor))
        {
            std::uint32_t eventId = 0x62;
            if (actor->sinkF8)
            {
                SendEvent_7c6a10(actor->sinkF8, &eventId);
            }
        }
        meter->current = nextVal;
    }
}
