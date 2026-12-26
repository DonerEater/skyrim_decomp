// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SwapInputc9d180, SwapInputc9d180::bodyA, SwapInputc9d180::bodyB, SwapInputc9d180::unk10, SwapInputc9d180::unk18, SwapInputc9d180::unk20, SwapInputc9d180::unk28, SwapInputc9d180::aToB, SwapInputc9d180::unk70, SwapInputc9d180::direction, a_input, a_swapped: GUESS(low) STANDIN
// SetNegated3, SetInverse, a_out, a_source: GUESS(low)
// hkVector4, hkTransform: from bshavok/hkpCdBody_b3fce0.h, labelled there
// MakeSwappedInputc9d180, g_signBits18ea790: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpCdBody_b3fce0.h"

extern const __m128 g_signBits18ea790;  // data at 0x18ea790: the sign bits of the first three lanes

// Turns a vector around; the last lane stays as it is.
inline void SetNegated3(hkVector4& a_out, const hkVector4& a_source)
{
    // flips the sign of the first three lanes
    a_out.quad = _mm_xor_ps(a_source.quad, g_signBits18ea790);
}

void SetInverse(hkTransform& a_out, const hkTransform& a_source);  // callee at 0xaa4330

// A partial view of what a test between two bodies gets.
struct SwapInputc9d180
{
    const void*   bodyA;      // 00
    const void*   bodyB;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    hkTransform   aToB;       // 30
    hkVector4     unk70;      // 70
    hkVector4     direction;  // 80
};
static_assert(offsetof(SwapInputc9d180, aToB) == 0x30, "aToB offset");
static_assert(offsetof(SwapInputc9d180, direction) == 0x80, "direction offset");

void MakeSwappedInputc9d180(const SwapInputc9d180& a_input, SwapInputc9d180& a_swapped);
