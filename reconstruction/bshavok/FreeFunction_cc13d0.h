// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Decodecc0e60, Rangecc0e60, first, last: from unmapped/support/FreeFunction_cc0e60.h, labelled there
// ParseDecimalcc1c30, a_range, a_output, FloatBitscc13d0, bits, value, kMaxLength, kHexLength, kSuccess, kFailure: GUESS(low)
// length, text, digit, i: GUESS(low)

#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_cc0e60.h"

// Presumably reads a number written in the usual decimal form; not reconstructed here.
int ParseDecimalcc1c30(Rangecc0e60* a_range, void* a_output);  // callee at 0xcc1c30

// A float and the bits it is stored as.
union FloatBitscc13d0
{
    std::uint32_t bits;
    float         value;
};
