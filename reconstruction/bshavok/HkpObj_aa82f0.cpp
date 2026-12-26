// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa82f0 HkpObj_aa82f0::GetColumnMajor
// Adapted bodies: none
#include "HkpObj_aa82f0.h"

// Converts a translation-rotation-scale transform into a 4x4 column-major float matrix.
void HkpObj_aa82f0::GetColumnMajor(float* a_out) const
{
    Mat3_aa82f0 rotMat;
    rotMat.SetFromQuaternion(rotation);

    Mat3_aa82f0 scaleMat;
    __m128 zero = _mm_setzero_ps();  // Zero-initialize diagonal scale matrix columns via SSE
    scaleMat.col0.quad = zero;
    scaleMat.col1.quad = zero;
    scaleMat.col2.quad = zero;
    scaleMat.col0.quad.m128_f32[0] = scale.quad.m128_f32[0];
    scaleMat.col1.quad.m128_f32[1] = scale.quad.m128_f32[1];
    scaleMat.col2.quad.m128_f32[2] = scale.quad.m128_f32[2];

    Mat3_aa82f0 combined;
    combined.SetMul(rotMat, scaleMat);

    Transform_aa82f0 xform;
    xform.rotation = combined;
    xform.translation = translation;
    xform.WriteColumnMajor(a_out);
}
