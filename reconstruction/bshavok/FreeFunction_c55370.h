// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Vectorsc55370, unk00, unk30, unk60, unk90: GUESS(low) STANDIN; partial view, grouped by three because the function clears one vector of the second and fourth group per axis
// Functionc55370, a_mask, a_vectors, axis, kAxisCount, kBitsPerAxis, kAxisMask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkVector4_b06940.h"

constexpr std::int32_t kAxisCount = 3;
// Each axis has two bits in the mask byte, the first axis the lowest ones.
constexpr std::int32_t kBitsPerAxis = 2;
constexpr std::int32_t kAxisMask = 3;

struct Vectorsc55370
{
    hkVector4 unk00[kAxisCount];  // 00
    hkVector4 unk30[kAxisCount];  // 30
    hkVector4 unk60[kAxisCount];  // 60
    hkVector4 unk90[kAxisCount];  // 90
};
static_assert(offsetof(Vectorsc55370, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(Vectorsc55370, unk90) == 0x90, "unk90 offset");

void Functionc55370(const std::uint8_t& a_mask, Vectorsc55370& a_vectors);  // compared: 0xc55370
