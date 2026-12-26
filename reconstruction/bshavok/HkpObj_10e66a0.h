// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10e66a0, origin, coords, UnpackVertex_10e66a0, UnpackTriangle, a_coords, a_index, a_scale, a_origin, a_idx0, a_idx1, a_idx2, a_out0, a_out1, a_out2: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Unpacks three 16-bit vertex coordinates into a scaled and translated SSE vector.
inline __m128 UnpackVertex_10e66a0(const std::uint16_t* a_coords, std::int32_t a_index, __m128 a_scale, __m128 a_origin)
{
    const float x = static_cast<float>(a_coords[a_index]);
    const float y = static_cast<float>(a_coords[a_index + 1]);
    const float z = static_cast<float>(a_coords[a_index + 2]);
    __m128 vec = _mm_setr_ps(x, y, z, 0.0f);                // Pack three 16-bit vertex coordinates into SSE vector
    return _mm_add_ps(_mm_mul_ps(vec, a_scale), a_origin);  // Scale and translate unpacked vertex
}

struct HkpObj_10e66a0
{
    __m128               origin;  // 00
    const std::uint16_t* coords;  // 10

    void UnpackTriangle(std::int32_t a_idx0, std::int32_t a_idx1, std::int32_t a_idx2, float a_scale, __m128& a_out0, __m128& a_out1, __m128& a_out2) const;
};
