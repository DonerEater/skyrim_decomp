// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a7654, g_state_15a7654, Helper_15a8ab0, Helper_15a9c06, Helper_15b9db4, Helper_15a9c18: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_state_15a7654;

std::int32_t Helper_15a8ab0();           // callee at 0x15a8ab0
void Helper_15a9c06(void* state);        // callee at 0x15a9c06
std::int32_t Helper_15b9db4();           // callee at 0x15b9db4
void Helper_15a9c18();                   // callee at 0x15a9c18

void Function15a7654();  // compared: 0x15a7654
