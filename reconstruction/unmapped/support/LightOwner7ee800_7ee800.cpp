// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ee800 LightOwner7ee800::FadeLight
// CI hash: 0x7ee800 ?FadeLight@LightOwner7ee800@@QEAAXXZ
// Adapted bodies: none
#include "LightOwner7ee800_7ee800.h"

// How much weaker a fading light gets in one step.
constexpr float kFadeStep = 0.1f;

// A light that would reach zero is left to Function7ee870.
void LightOwner7ee800::FadeLight()
{
    if (light) {
        if (flags & kIsFading) {
            const float fade = light->fade - kFadeStep;
            if (!(fade > 0.0f)) {
                Function7ee870();
                return;
            }
            light->fade = fade;
        } else {
            LightTemplate7ee800* const base = source->base;
            if (base) {
                base->Function274be0(&light, this, -1.0f);
            }
        }
    }
}
