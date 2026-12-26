// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1227060 Function1227060
// Adapted bodies: none
#include "FreeFunction_1227060.h"

// Computes raw and optionally clamped movement speeds based on sample, target, and threshold state.
void Function1227060(MovementState_1227060* a_state, SpeedProvider_1227060* a_provider, Target_1227060* a_target, const Limits_1227060* a_limits, float& a_outClamped, float& a_outRaw)
{
    SpeedSample_1227060 sample;
    a_state->FillSpeedSample(sample);

    const bool hasSample = CheckSample_1227060(&sample);
    const bool hasTarget = (a_target != nullptr) && CheckTarget_1227060(a_target->GetSubState());
    const bool useClamp = (a_limits->threshold0C < g_threshold_1227060) || (hasTarget && hasSample);

    if (useClamp) {
        a_outRaw = CalcClampedSpeed_1227060(a_state, a_provider->GetSpeed());
        a_outClamped = (a_outRaw < sample.speeds[4][0]) ? a_outRaw : sample.speeds[4][0];
    } else {
        a_outRaw = CalcUnclampedSpeed_1227060(a_state, a_provider->GetSpeed());
        a_outClamped = 0.0f;
    }
}
