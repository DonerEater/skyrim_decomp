// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8f3410 Function8f3410
// Adapted bodies: none.
#include "FreeFunction_8f3410.h"

#include <cstdint>

#include "FreeFunction_1b53a0.h"

// Computes a randomized combat scalar for an actor and target within an interpolated range.
float Function8f3410(Actor_8f3410* a_actor, Actor_8f3410* a_target)
{
    constexpr float kUnitScale = 2.3283064365386963e-10f;

    float factor = GetFactor8f1ad0(a_actor);
    float range = g_pad20a1bb8;
    const float reach = GetReach8669a0(a_actor, a_target);
    const float distSq = GetDistanceSq86a730(a_actor, a_target);
    range += reach;
    if (distSq < range * range) {
        factor = 1.0f;
    }

    const float upper = Interpolate8f1b70(factor, g_min20a1b88, g_max20a1b70);
    const float lower = g_low20a1ba0;

    static Generator_ce4400 generator;
    const std::uint32_t sample = generator.Functionce44e0(0xFFFFFFFFu);
    return static_cast<float>(sample) * kUnitScale * (upper - lower) + lower;
}
