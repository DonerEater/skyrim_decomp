// Source exposure: mixed (community declarations and CrashLogger PDB names through the included unmapped/support/FreeFunction_154be50.h; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vector154c800: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, PutConstant, a_buffer, a_place, a_first, a_second, a_third, a_fourth, to, Function154c800, a_index, a_value: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_154be50.h"

#include <cstdint>

struct Vector154c800
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

// Puts four numbers into the buffer.
// guess: one helper for both functions; that it takes the numbers one by one is a guess as well.
inline void PutConstant(ConstantBuffer154be50& a_buffer, std::uint32_t a_place, float a_first, float a_second, float a_third, float a_fourth)
{
    float* const to = &a_buffer.data[a_place];
    to[0] = a_first;
    to[1] = a_second;
    to[2] = a_third;
    to[3] = a_fourth;
}

void Function154c800(ConstantBuffer154be50& a_buffer, std::uint32_t a_index, const Vector154c800& a_value);
