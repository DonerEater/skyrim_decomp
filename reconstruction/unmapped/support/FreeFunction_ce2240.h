// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_0_o2.cpp:187
// Adapted bodies: Functionce2240, from src/f4staging/f4blk_141b10000_0_o2.cpp (0x141b10470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// c, ch, crc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionce2240, g_table1a21be0, a_crc, a_text, a_mode, length, kLower, kUpper: GUESS(low)
#pragma once

#include <cstdint>

// The C runtime's case conversions; our own declaration of the two C functions.
// Two functions of the C library; dllimport, as the game takes them from the runtime's DLL.
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" __declspec(dllimport) int __cdecl toupper(int c);

// guess: a table of 256 checksum words; not defined in this repository.
extern "C" const std::uint32_t g_table1a21be0[256];  // external: 0x1a21be0

// guess: a checksum of the text, each character made lower case for mode 1, upper case for mode 2
// and left as it is otherwise. Stores it, zero for a null text, and returns the character count.
std::uint32_t Functionce2240(std::uint32_t& a_crc, const char* a_text, int a_mode);
