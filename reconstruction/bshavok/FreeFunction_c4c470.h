// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnpackRotations, UnpackFourRotations, a_rotations, a_indices, a_packed, a_count, a_first, a_second, a_third, a_fourth, whole, rest, done, read, unpacked, i: GUESS(low); that the vectors are rotations is a guess
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "hkVector4_b06940.h"

// guess: unpacks four rotations of three 16-bit numbers each.
void UnpackFourRotations(hkVector4* a_first, hkVector4* a_second, hkVector4* a_third, hkVector4* a_fourth, const std::uint16_t* a_packed);  // callee at 0xcb1670

// Unpacks a_count rotations, four at a time, and stores each at the place its index names. The packed numbers are read in
// whole groups of four, so the last group must be complete even when some of it is not wanted.
void UnpackRotations(hkVector4* a_rotations, const std::uint16_t* a_indices, const std::uint16_t* a_packed, int a_count);  // compared: 0xc4c470
