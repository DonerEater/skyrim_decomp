// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ByteSwap, ByteSwap::Swap64, a_value: GUESS(low)
#pragma once

#include <cstdint>

class ByteSwap
{
public:
    // Reverses the bytes of an eight-byte value in place.
    static void Swap64(void* a_value);  // compared: 0xec4760
};
