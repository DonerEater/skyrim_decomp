// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x724370 ActorProcess::Function724370
// Adapted bodies: none
#include "ActorProcess_724370.h"

void ActorProcess::Function724370()
{
    MiddleHighProcessData* high = middleHigh;
    if (high) {
        float result = high->unk2A0 - high->unk2A0 * g_decayRate3275608 * g_decayScale20b70f8;
        if (high->unk2A0 > 0.0f && result < 0.0f) {
            result = 0.0f;
        } else if (high->unk2A0 < 0.0f && result > 0.0f) {
            result = 0.0f;
        } else if (result != 0.0f && result > -0.000001f && result < 0.000001f) {
            result = 0.0f;
        }
        high->unk2A0 = result;
    }
}
