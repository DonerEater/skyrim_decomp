// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from bscore/Unlockeac790.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionedc130.
// table, sample, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Unlockeac790, Unlockeac790::Functioneac790: from bscore/Unlockeac790.h, labelled there
// bits, kEntries, kHalf, kMantissaMask, kOne, kTwo: GUESS(low)
// Functionedc130: GUESS(low); names chosen here
#pragma once

#include <cmath>
#include <cstdint>

#include "../../bscore/Unlockeac790.h"

constexpr std::uint32_t kEntries = 256;
constexpr std::uint32_t kHalf = 128;
constexpr std::uint32_t kMantissaMask = 0x007fffff;
constexpr std::uint32_t kOne = 0x3f800000;  // the bits of 1.0f
constexpr std::uint32_t kTwo = 0x40000000;  // the bits of 2.0f

// Fills a new table of 256 words with the low 23 bits of the square roots of 128 floats from [1, 2) and then 128 from [2, 4), and returns it.
std::uint32_t* Functionedc130();
