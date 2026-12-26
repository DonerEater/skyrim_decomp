// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b69130, unk00, centerOfMass, unk80, invInertia, unkD4, invMass, linearVel, angularVel, Dot3_b69130, Cross_b69130, ComputeResponse, a_lhs, a_rhs, a_pos, a_dir, a_outVel, a_outInvMass: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Computes the 3-component dot product and returns the scalar lane.
inline __m128 Dot3_b69130(const __m128& a_lhs, const __m128& a_rhs)
{
    __m128 prod = _mm_mul_ps(a_lhs, a_rhs);                                        // Havok dot3 multiplies vector lanes directly
    __m128 y = _mm_shuffle_ps(prod, prod, _MM_SHUFFLE(1, 1, 1, 1));                // Havok dot3 extracts the y lane
    __m128 xy = _mm_add_ss(y, prod);                                               // Havok dot3 sums x and y lanes
    __m128 z = _mm_shuffle_ps(prod, prod, _MM_SHUFFLE(2, 2, 2, 2));                // Havok dot3 extracts the z lane
    return _mm_add_ss(z, xy);                                                      // Havok dot3 adds the z lane
}

// Computes the 3-component cross product of two SSE vectors.
inline __m128 Cross_b69130(const __m128& a_lhs, const __m128& a_rhs)
{
    __m128 lhsYzx = _mm_shuffle_ps(a_lhs, a_lhs, 0xC9);  // Havok cross permutes lhs to yzx
    __m128 rhsZxy = _mm_shuffle_ps(a_rhs, a_rhs, 0xD2);  // Havok cross permutes rhs to zxy
    __m128 lhsZxy = _mm_shuffle_ps(a_lhs, a_lhs, 0xD2);  // Havok cross permutes lhs to zxy
    __m128 rhsYzx = _mm_shuffle_ps(a_rhs, a_rhs, 0xC9);  // Havok cross permutes rhs to yzx
    return _mm_sub_ps(_mm_mul_ps(lhsYzx, rhsZxy), _mm_mul_ps(lhsZxy, rhsYzx));  // Havok cross subtracts products
}

struct HkpObj_b69130
{
    std::uint8_t unk00[0x70];  // 00
    __m128       centerOfMass; // 70
    std::uint8_t unk80[0x50];  // 80
    float        invInertia;   // D0
    std::uint8_t unkD4[8];     // D4
    float        invMass;      // DC
    __m128       linearVel;    // E0
    __m128       angularVel;   // F0

    void ComputeResponse(const __m128& a_pos, const __m128& a_dir, float& a_outVel, float& a_outInvMass) const;
};
