// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf06e0 Functionbf06e0
// 0x10c7360 Function10c7360
// CI hash: 0xbf06e0 ?Functionbf06e0@@YAXMPEAUTransformbf06e0@@H@Z
// CI hash: 0x10c7360 ?Function10c7360@@YAXPEAUTransformbf06e0@@PEBU1@H@Z
// Adapted bodies: none.
#include "FreeFunction_bf06e0.h"

// Multiplies all four floats of a vector by one factor.
inline void ScaleVectorbf06e0(hkVector4f& a_vector, float a_factor)
{
    const __m128 factors = _mm_set1_ps(a_factor);            // The factor in all four places.
    a_vector.m_quad = _mm_mul_ps(factors, a_vector.m_quad);  // Multiply float by float.
}

// Multiplies the first vector of every row by one factor.
void Functionbf06e0(float a_factor, Transformbf06e0* a_transforms, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i)
    {
        ScaleVectorbf06e0(a_transforms[i].unk00, a_factor);
    }
}

// Copies the third vector of every source row to the target row with the same index.
void Function10c7360(Transformbf06e0* a_target, const Transformbf06e0* a_source, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i)
    {
        a_target[i].unk20.m_quad = a_source[i].unk20.m_quad;
    }
}
