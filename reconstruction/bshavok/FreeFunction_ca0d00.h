// Source exposure: mixed (the pinned image listing; through hkVector4.h, community headers (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackBox_ca0d00, FloatBoxca0d00, PackedBoxca0d00, lower, upper, g_signBits20c8c10, g_ones20c8c20, a_box, a_key, a_packed: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkVector4.h"

// A box given by its two corners.
struct FloatBoxca0d00
{
    hkVector4 lower;  // 00
    hkVector4 upper;  // 10
};
static_assert(sizeof(FloatBoxca0d00) == 0x20, "FloatBoxca0d00 size");

// The same box with each coordinate as an unsigned number; the fourth lane of the lower corner holds the key.
struct PackedBoxca0d00
{
    __m128i lower;  // 00
    __m128i upper;  // 10
};
static_assert(sizeof(PackedBoxca0d00) == 0x20, "PackedBoxca0d00 size");

extern const __m128i g_signBits20c8c10;  // data at 0x20c8c10
extern const __m128i g_ones20c8c20;      // data at 0x20c8c20

void PackBox_ca0d00(PackedBoxca0d00& a_packed, const FloatBoxca0d00& a_box, std::uint32_t a_key);  // compared: 0xca0d00
