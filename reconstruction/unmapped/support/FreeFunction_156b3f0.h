// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function156b3f0.
// Function156b3f0: GUESS(low); the name is our own, the body is adapted from the file named in the .cpp
// pfArray, uiCount, pfMin, pfMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// i: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>

// Writes the smallest and the largest value of the array to the two results.
void Function156b3f0(const float* pfArray, std::uint32_t uiCount, float* pfMin, float* pfMax);
