// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc50090 UnpackTransforms_c50090
// Adapted bodies: none
#include "FreeFunction_c50090.h"

// Unpacks strided scalar transforms into separate aligned translation, rotation, and scale arrays.
void UnpackTransforms_c50090(const PackedTransform_c50090* a_src, std::int32_t a_stride, std::int32_t a_count,
    std::int32_t a_startRow, std::int32_t a_colOffset, Vec4Array_c50090* a_outTrans, Vec4Array_c50090* a_outRot,
    Vec4Array_c50090* a_outScale)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        const PackedTransform_c50090& src = a_src[(a_startRow + i) * a_stride + a_colOffset];
        // Pack scalar translation into aligned SIMD vector.
        a_outTrans->data[i] = _mm_set_ps(0.0f, src.tz, src.ty, src.tx);
        // Pack scalar quaternion into aligned SIMD vector.
        a_outRot->data[i] = _mm_set_ps(src.rw, src.rz, src.ry, src.rx);
        // Pack scalar scale into aligned SIMD vector.
        a_outScale->data[i] = _mm_set_ps(0.0f, src.sz, src.sy, src.sx);
    }
}
