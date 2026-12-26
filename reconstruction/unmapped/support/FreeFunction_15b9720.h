// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function15b9720, g_limit20da548, kMaximum, a_limit: GUESS(low)
#pragma once

#include <cstdint>

// The largest limit that can be set.
constexpr std::uint32_t kMaximum = 64;

extern std::uint32_t g_limit20da548;  // data at 0x20da548

void Function15b9720(std::uint32_t a_limit);  // compared: 0x15b9720
