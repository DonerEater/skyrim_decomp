// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NormalizeQuaternionsca6420, NormalizeRotationsca6530, a_quaternions, a_transforms, a_count, g_half19ba490, g_three19ba4a0: GUESS(low) STANDIN
// InverseSquareRoots, NormalizeFour, a_values, a_first, a_second, a_third, a_fourth, estimate, lengthSquared, inverseLength, blocks, x, y, z, w: GUESS(low); the helpers in the .cpp
// hkVector4, hkQsTransform: declared in bshavok/hkVector4.h and bshavok/hkQsTransform.h
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkQsTransform.h"

extern const __m128 g_half19ba490;   // data at 0x19ba490
extern const __m128 g_three19ba4a0;  // data at 0x19ba4a0

// Bring quaternions, or the rotations of transforms, back to unit length. Four are done at a time, so the
// arrays have room up to the next multiple of four.
void NormalizeQuaternionsca6420(hkVector4* a_quaternions, std::int32_t a_count);
void NormalizeRotationsca6530(hkQsTransform* a_transforms, std::int32_t a_count);
