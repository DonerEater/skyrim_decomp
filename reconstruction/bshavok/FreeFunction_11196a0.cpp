// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11196a0 ScaleAndTranslatePoints_11196a0
// Adapted bodies: none
#include "FreeFunction_11196a0.h"

// Builds a three-column matrix whose first row stores a point's coordinates.
static inline void BuildPointMatrix_11196a0(Matrix3_11196a0& a_out, const PointVec_11196a0& a_pt)
{
    a_out.col0.quad = _mm_setr_ps(a_pt.x, g_zeroTriplet_11196a0[0], g_zeroTriplet_11196a0[0], 0.0f); // build first column from point x coordinate
    a_out.col1.quad = _mm_setr_ps(a_pt.y, g_zeroTriplet_11196a0[1], g_zeroTriplet_11196a0[1], 0.0f); // build second column from point y coordinate
    a_out.col2.quad = _mm_setr_ps(a_pt.z, g_zeroTriplet_11196a0[2], g_zeroTriplet_11196a0[2], 0.0f); // build third column from point z coordinate
}

// Scales each point using a diagonal 3x3 matrix multiplication and adds the offset vector.
void ScaleAndTranslatePoints_11196a0(
    VecArray_11196a0&     a_points,
    const Float3_11196a0& a_scale,
    const __m128&         a_offset)
{
    Matrix3_11196a0 diag;
    const __m128 zero = _mm_setzero_ps(); // zero vector for off-diagonal matrix entries
    diag.col0.quad = zero;
    diag.col1.quad = zero;
    diag.col2.quad = zero;
    diag.col0.f[0] = a_scale.x;
    diag.col1.f[1] = a_scale.y;
    diag.col2.f[2] = a_scale.z;

    for (std::int32_t i = 0; i < a_points.size; ++i) {
        Matrix3_11196a0 ptMat;
        BuildPointMatrix_11196a0(ptMat, a_points.data[i]);
        Matrix3Mul_11196a0(&ptMat, &diag);

        a_points.data[i].quad = _mm_setr_ps(ptMat.col0.f[0], ptMat.col1.f[0], ptMat.col2.f[0], 0.0f); // gather transformed point coordinates from columns
        a_points.data[i].Add(a_offset);
    }
}
