// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1523190, g_flag_1523190: GUESS(low)
#pragma once

#include <cstdint>

extern bool g_flag_1523190;

// Maps a code value to a small category index and sets bit 16 when g_flag_1523190 is true.
std::uint32_t Function1523190(std::uint32_t code);  // compared: 0x1523190
