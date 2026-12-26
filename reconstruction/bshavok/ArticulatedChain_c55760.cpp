// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc55760 ArticulatedChain_c55760::ForwardSolve
// Adapted bodies: none
#include "ArticulatedChain_c55760.h"

// Runs the forward substitution sweep across the articulated chain.
void ArticulatedChain_c55760::ForwardSolve(SpatialVec_c55760* a_out) const
{
    SpatialVec_c55760* outShift = a_out + 1;
    __m128             zero = _mm_setzero_ps();  // zero initial spatial vector
    outShift[-1].linear = zero;
    outShift[-1].angular = zero;

    for (std::int32_t i = 0; i < count; ++i) {
        const SpatialVec_c55760& curRhs = rhs[i];
        SpatialVec_c55760        temp;
        MultiplySpatial_c55760(&temp, &bodies[i].matA, &outShift[i - 1]);
        temp.linear = _mm_sub_ps(curRhs.linear, temp.linear);    // subtract propagated linear force
        temp.angular = _mm_sub_ps(curRhs.angular, temp.angular);  // subtract propagated angular torque
        MultiplySpatial_c55760(&outShift[i], &bodies[i].matB, &temp);
    }
}
