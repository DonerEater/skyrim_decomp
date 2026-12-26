// Source exposure: mixed (community declarations through included headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the pinned image listing, with community names.
// 0x1d5ec0 Function1d5ec0
// CI hash: 0x1d5ec0 ?Function1d5ec0@@YAMPEBVBGSDestructibleObjectForm@@EMMPEAPEAVBGSExplosion@@@Z
// Adapted bodies: none
#include "FreeFunction_1d5ec0.h"

// Gives the time self damage takes from the current health percentage down to the first lower stage whose explosion
// reaches both limits, and stores that explosion if asked. Gives -1 when no stage qualifies, or when a lower stage
// reached before that is the first in the list or follows one without self damage.
float Function1d5ec0(const BGSDestructibleObjectForm* a_form, std::uint8_t a_currentPercent, float a_minRadius,
    float a_minDamage, BGSExplosion** a_explosion)
{
    float time = 0.0f;
    float previousHealth = static_cast<float>(a_form->data->health) * static_cast<float>(a_currentPercent) * kPercentToFraction;
    std::uint32_t previousDamage = 0;
    for (std::uint32_t i = 0; i < a_form->data->count; ++i) {
        const BGSDestructibleObjectStage* stage = a_form->data->stages[i];
        if (stage->healthPercent < a_currentPercent) {
            if (previousDamage == 0) {
                break;
            }
            const float stageHealth = static_cast<float>(a_form->data->health) * static_cast<float>(stage->healthPercent) * kPercentToFraction;
            time += (previousHealth - stageHealth) / static_cast<float>(previousDamage);
            previousHealth = stageHealth;
            if (stage->explosion && stage->explosion->GetRadius() >= a_minRadius && !(a_minDamage > stage->explosion->data.damage)) {
                if (a_explosion) {
                    *a_explosion = stage->explosion;
                }
                return time;
            }
        }
        previousDamage = stage->selfDamagePerSecond;
    }
    return -1.0f;
}
