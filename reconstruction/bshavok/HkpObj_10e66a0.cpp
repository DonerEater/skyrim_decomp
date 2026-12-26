// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e66a0 HkpObj_10e66a0::UnpackTriangle
// Adapted bodies: none
#include "HkpObj_10e66a0.h"

// Decompresses three quantized triangle vertices using the shared scale and origin.
void HkpObj_10e66a0::UnpackTriangle(std::int32_t a_idx0, std::int32_t a_idx1, std::int32_t a_idx2, float a_scale, __m128& a_out0, __m128& a_out1, __m128& a_out2) const
{
    __m128 scale = _mm_set1_ps(a_scale);  // Broadcast quantization scale across vector lanes
    a_out0 = UnpackVertex_10e66a0(coords, a_idx0, scale, origin);
    a_out1 = UnpackVertex_10e66a0(coords, a_idx1, scale, origin);
    a_out2 = UnpackVertex_10e66a0(coords, a_idx2, scale, origin);
}
