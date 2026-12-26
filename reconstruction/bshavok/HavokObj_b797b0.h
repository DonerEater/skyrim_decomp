// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_b797b0, BasisPair_b797b0, ComputeAxisAngle, Atan2_b797b0, g_nextAxis_b797b0, unk00, basisA, basisB, a_axis, a_pair, a_y, a_x: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const std::int32_t g_nextAxis_b797b0[5];

float Atan2_b797b0(float a_y, float a_x);

struct BasisPair_b797b0
{
    std::uint8_t unk00[0x50];  // 00
    __m128       basisA[3];    // 50
    __m128       basisB[3];    // 80
};
static_assert(offsetof(BasisPair_b797b0, basisA) == 0x50, "basisA offset");
static_assert(offsetof(BasisPair_b797b0, basisB) == 0x80, "basisB offset");

// Stand-in container for computing the twist angle between two basis frames.
class HavokObj_b797b0
{
public:
    static float ComputeAxisAngle(std::int32_t a_axis, const BasisPair_b797b0* a_pair);
};
