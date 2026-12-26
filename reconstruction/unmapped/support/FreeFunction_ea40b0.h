// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionea40b0: GUESS(low); decodes a 4-digit packed BCD value with each nibble clamped to 9
#pragma once

#include <cstdint>

// Decodes a 16-bit packed BCD value into an integer, clamping invalid nibbles above 9.
std::uint32_t Functionea40b0(std::uint16_t bcd);  // compared: 0xea40b0
