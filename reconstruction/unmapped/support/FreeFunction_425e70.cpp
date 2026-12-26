// Source exposure: mixed (sibling source; compared function from the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_o2.cpp:2545 (similar body: Clamp; this body is written from the listing)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_o2.cpp:2597 (similar body: Clamp; this body is written from the listing)
// 0x425e70 Function_425e70
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the lower limits are tested with the branch the default floating point model does not emit.
// CI hash: 0x425e70 ?Function_425e70@@YA_NPEAUState425e70@@MPEAXPEAM2@Z
// Adapted bodies: none
// kHalf, kMinimumPerDegree, kMaximumPerDegree, kAngleYLimit: GUESS(low)
// Clamp, Limit, angle, value, low, high, step, differenceX, differenceY, stepX, stepY, degrees: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_2_f2.cpp:461 resembles Clamp (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_425e70.h"

namespace {
constexpr float kHalf = 0.5f;
constexpr float kMinimumPerDegree = -0.017453292f;
constexpr float kMaximumPerDegree = 0.017453292f;
constexpr float kAngleYLimit = 0.3926991f;  // pi over 8

// Limits a value to a range, testing the upper end first.
inline float Clamp(float value, float low, float high)
{
    return value > high ? high : (low > value ? low : value);
}

// Brings an angle back inside its range.
inline void Limit(float& angle, float low, float high)
{
    if (angle > high) {
        angle = high;
    } else if (angle < low) {
        angle = low;
    }
}
}

// When active, enabled and not blocked, moves each angle at most one step toward its target, limits both and writes them out;
// otherwise writes two zeros. Always returns true.
bool Function_425e70(State425e70* state, float delta, void*, float* outX, float* outY)
{
    if (state->blocked || !state->active || !state->enabled) {
        *outX = 0.0f;
        *outY = 0.0f;
        return true;
    }
    const float step = delta * state->speed * kHalf;
    const float differenceX = state->targetX - state->angleX;
    const float differenceY = state->targetY - state->angleY;
    const float stepX = Clamp(differenceX, -step, step);
    const float stepY = Clamp(differenceY, -step, step);
    state->angleX += stepX;
    state->angleY += stepY;
    const float degrees = static_cast<float>(gAngleXLimitDegrees);
    Limit(state->angleX, degrees * kMinimumPerDegree, degrees * kMaximumPerDegree);
    Limit(state->angleY, -kAngleYLimit, kAngleYLimit);
    *outX = state->angleX;
    *outY = state->angleY;
    return true;
}
