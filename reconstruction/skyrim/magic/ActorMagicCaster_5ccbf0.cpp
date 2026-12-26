// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5ccbf0 ActorMagicCaster::Function5ccbf0
// Adapted bodies: none
#include "ActorMagicCaster_5ccbf0.h"

// Applies a clamped force to the target actor or notifies the caster actor on small positive values.
void ActorMagicCaster::Function5ccbf0(TargetActor* target, const float* pos, const ContextOuter* ctx)
{
    float bufA[4];
    float bufB[4];
    target->GetValue74(bufA);
    target->GetValue73(bufB);

    float raw;
    if (ctx && ctx->inner && ctx->inner->data) {
        raw = GetStatData260a20(ctx->inner->data)->value;
    } else {
        raw = 0.0f;
    }

    float maxVal = g_maxValue20aae98;
    float clamped = raw > maxVal ? maxVal : raw;
    if (clamped > g_minValue20aae80) {
        bufA[0] = pos[0];
        bufA[1] = pos[1];
        bufA[2] = pos[2];
        ApplyForce7237c0(target->unkF8, target, bufA, clamped);
    } else if (clamped > 0.0f) {
        TargetActor* caster = GetCasterAsActor();
        if (caster) {
            caster->Slot70();
        }
    }
}
