// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionc52bd0.
// Functionc52bd0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// a_base, a_offsets, a_index, a_extra: GUESS(low)
// Functioncb9370, g_value_3272f60, kExtraMask_c52bd0, a_flag: GUESS(low)
#pragma once

#include <cstdint>

// The top bit of the extra offset is not part of the offset.
constexpr std::uint32_t kExtraMask_c52bd0 = 0x7FFFFFFF;

extern char g_value_3272f60;  // address 0x3272f60, not yet defined in this repository

// Not reconstructed here; guess: sets the flag once the data is ready.
void Functioncb9370(char* a_flag);  // callee at 0xcb9370

// Returns a pointer into a block from a table of offsets.
void* Functionc52bd0(char* a_base, const std::uint32_t* a_offsets, std::uint32_t a_index, std::uint32_t a_extra);
