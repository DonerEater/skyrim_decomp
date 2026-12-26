// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1038dd0, SimdReal_1038dd0, Out_1038dd0, FindBounds_103a7d0, a_dst, a_src: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct SimdReal_1038dd0
{
    void StoreFloat(float* a_out) const
    {
        // Store the lowest float lane of the 128-bit SIMD scalar.
        _mm_store_ss(a_out, real);
    }

    __m128 real;
};
static_assert(sizeof(SimdReal_1038dd0) == 0x10, "SimdReal_1038dd0 size");

struct Out_1038dd0
{
    void Pack_103a170(const float* a_vals);

    std::uint8_t first00;
    std::uint8_t second01;
    std::uint8_t unk02[6];
};
static_assert(sizeof(Out_1038dd0) == 0x08, "Out_1038dd0 size");

void FindBounds_103a7d0(const float* a_vals, std::uint8_t* a_first, std::uint8_t* a_second);

void Function1038dd0(Out_1038dd0* a_dst, const SimdReal_1038dd0* a_src);  // compared: 0x1038dd0
