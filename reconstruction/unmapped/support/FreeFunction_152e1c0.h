// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unlock118990, Function118990: GUESS(low) STANDIN; from bscore/Unlock118990.h, labelled there; it formats text into a buffer
// WriteKindText, g_text1b41260, g_text1b41270, a_kind, a_buffer, a_size: GUESS(low); named for what the body does
#pragma once

#include <cstdint>

extern const char g_text1b41260[];  // external: 0x1b41260
extern const char g_text1b41270[];  // external: 0x1b41270

void WriteKindText(std::int32_t a_kind, char* a_buffer, std::uint32_t a_size);  // compared: 0x152e1c0
