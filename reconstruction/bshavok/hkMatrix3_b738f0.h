// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4_b06940.h; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMatrix3_b738f0: GUESS(low) STANDIN; named after the hkMatrix3 of bhkRigidBody.h, whose header has another hkVector4 and cannot be included next to hkVector4_b06940.h
// hkMatrix3_b738f0::columns, hkMatrix3_b738f0::SetIdentity, SetZerob738f0, a_vector: GUESS(low)
// hkVector4, quad: from hkVector4_b06940.h, labelled there

#pragma once

#include "hkVector4_b06940.h"

// Sets all four numbers of a vector to zero.
inline void SetZerob738f0(hkVector4& a_vector)
{
    a_vector.quad = _mm_setzero_ps();  // Havok vectors are four-float SSE values
}

// Three columns, each stored as a whole vector.
struct hkMatrix3_b738f0
{
    void SetIdentity()
    {
        SetZerob738f0(columns[0]);
        SetZerob738f0(columns[1]);
        SetZerob738f0(columns[2]);
        columns[0].quad.m128_f32[0] = 1.0f;
        columns[1].quad.m128_f32[1] = 1.0f;
        columns[2].quad.m128_f32[2] = 1.0f;
    }

    hkVector4 columns[3];  // 00
};
static_assert(sizeof(hkMatrix3_b738f0) == 0x30, "hkMatrix3_b738f0 size");
