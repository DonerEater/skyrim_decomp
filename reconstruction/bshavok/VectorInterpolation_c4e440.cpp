// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc4e440 VectorInterpolation_c4e440::InterpolateLinear
// Adapted bodies: none
#include "VectorInterpolation_c4e440.h"

// Interpolates between two vectors; the interval holds the times of both.
void VectorInterpolation_c4e440::InterpolateLinear(float a_time, const void*, const float* a_interval, const hkVector4* a_values, hkVector4* a_result)
{
    const SimdRealc4e440 passed(a_time - a_interval[0]);
    const SimdRealc4e440 left(a_interval[1] - a_time);
    SimdVectorc4e440     quotient = {passed.value};
    quotient.Div(left + passed);

    SimdVectorc4e440 result;
    result.SetInterpolated(_mm_load_ps(a_values[0].quad), _mm_load_ps(a_values[1].quad), SimdRealc4e440(quotient.quad));  // aligned Havok vectors
    _mm_store_ps(a_result->quad, result.quad);  // aligned Havok vector
}
