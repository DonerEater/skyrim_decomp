// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function125cba0, g_token0_125cba0, g_token1_125cba0, g_token2_125cba0, g_token3_125cba0, g_token4_125cba0: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_token0_125cba0[];
extern const char g_token1_125cba0[];
extern const char g_token2_125cba0[];
extern const char g_token3_125cba0[];
extern const char g_token4_125cba0[];

// Matches text case-insensitively against five known tokens and returns 0..4, or 5 when unmatched or empty.
std::int32_t Function125cba0(const void* ctx, const char* text);  // compared: 0x125cba0
