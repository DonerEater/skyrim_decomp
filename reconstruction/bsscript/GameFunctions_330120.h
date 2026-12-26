// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::GetVelocity: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetVelocity
// hkVector4::quad, bhkCharacterController::outVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::unk00, GetReal, ToNiPoint3, g_17f423c, g_format1836d78: GUESS(low)
#pragma once

#include "GameFunctions.h"

#include <intrin.h>

struct hkVector4
{
    __m128 quad;  // 00
};

class bhkCharacterController
{
public:
    std::uint8_t unk00[0x90];   // 00
    hkVector4    outVelocity;  // 90
};

// Reads the lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// Converts a physics vector to a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

extern const float g_17f423c;  // game units in one unit of the physics world
extern const char  g_format1836d78[];
