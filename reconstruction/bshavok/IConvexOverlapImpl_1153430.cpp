// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0x1153430 IConvexOverlapImpl::Function1153430
// Adapted bodies: none.
#include "IConvexOverlapImpl_1153430.h"

// Both shapes stand in one space, so the search gets the identity as the frame between them.
float IConvexOverlapImpl::Function1153430(const void* a_shapeA, const void* a_shapeB, bool a_flag)
{
    ShapeBridge bridgeA(a_shapeA);
    ShapeBridge bridgeB(a_shapeB);

    ClosestInput_1153430 input;
    input.transform.rows[0] = g_identity325a850.rows[0];
    input.transform.rows[1] = g_identity325a850.rows[1];
    input.transform.rows[2] = g_identity325a850.rows[2];
    input.transform.rows[3] = g_identity325a850.rows[3];
    input.shapeA = &bridgeA;
    input.shapeB = &bridgeB;
    input.unk50 = g_vector1867480;

    ClosestCache_1153430 cache;
    cache.unk18 = a_flag ? 0 : 1;

    ClosestOutput_1153430 output;
    if (FindClosest_1162a80(&cache, &input, nullptr, &output) == 0) {
        float distance;
        // Havok reads a lane of a vector through its scalar register type, so the value goes through a register.
        _mm_store_ss(&distance, _mm_load_ss(&output.normalAndDistance[3]));
        return distance;
    }
    return g_float186746c;
}
