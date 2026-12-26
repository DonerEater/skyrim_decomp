// Source exposure: mixed (sibling source; compared function from the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_o2.cpp:2545 (similar body: Clamp; this body is written from the listing)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_o2.cpp:2597 (similar body: Clamp; this body is written from the listing)
// Function_425e70, State425e70, unk00, unk1B4, unk1D1, unk1F0, unk216, enabled, active, blocked: GUESS(low)
// gAngleXLimitDegrees, angleX, angleY, speed, targetX, targetY, state, delta, unused, outX, outY, step, differenceX, differenceY, stepX, stepY, degrees, kHalf, kMinimumPerDegree, kMaximumPerDegree, kAngleYLimit, Clamp, Limit, value, low, high, angle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The part of an object that turns two angles toward their targets.
struct State425e70
{
    std::uint8_t unk00[0x1AC];   // 000
    float        angleX;         // 1AC
    float        angleY;         // 1B0
    std::uint8_t unk1B4[0x1C];   // 1B4
    bool         enabled;        // 1D0
    std::uint8_t unk1D1[0x13];   // 1D1
    float        speed;          // 1E4
    float        targetX;        // 1E8
    float        targetY;        // 1EC
    std::uint8_t unk1F0[0x25];   // 1F0
    bool         active;         // 215
    std::uint8_t unk216[0x4];    // 216
    bool         blocked;        // 21A
};
static_assert(offsetof(State425e70, angleX) == 0x1AC, "State425e70::angleX offset");
static_assert(offsetof(State425e70, speed) == 0x1E4, "State425e70::speed offset");
static_assert(offsetof(State425e70, blocked) == 0x21A, "State425e70::blocked offset");

extern const std::int32_t gAngleXLimitDegrees;  // limit of the first angle

// Steps the two angles toward their targets and reports them.
bool Function_425e70(State425e70* state, float delta, void* unused, float* outX, float* outY);
