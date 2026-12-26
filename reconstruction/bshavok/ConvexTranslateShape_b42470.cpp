// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb42470 ConvexTranslateShape_b42470::CastRayWithCollector
// Adapted bodies: none
#include "ConvexTranslateShape_b42470.h"

// Translates a ray into the child shape's local space and forwards the ray cast.
void ConvexTranslateShape_b42470::CastRayWithCollector(
    const RayInput_b42470&       a_input,
    const CollectorInput_b42470& a_collectorInput,
    Collector_b42470&            a_collector) const
{
    RayInput_b42470 localInput = a_input;
    // Shift ray start into local shape space.
    localInput.from.quad = _mm_sub_ps(a_input.from.quad, translation.quad);
    // Shift ray end into local shape space.
    localInput.to.quad = _mm_sub_ps(a_input.to.quad, translation.quad);

    Transform_b42470 combinedTrans;
    {
        Transform_b42470 localTrans;
        // Zero-initialize rotation columns before setting diagonal.
        const __m128 zero = _mm_setzero_ps();
        localTrans.col0.quad = zero;
        localTrans.col1.quad = zero;
        localTrans.col2.quad = zero;
        localTrans.col0.quad.m128_f32[0] = 1.0f;
        localTrans.col1.quad.m128_f32[1] = 1.0f;
        localTrans.col2.quad.m128_f32[2] = 1.0f;
        localTrans.translation.quad = translation.quad;
        combinedTrans.SetMul(*a_collectorInput.transform, localTrans);
    }

    CollectorInput_b42470 childCollector;
    childCollector.parent = &a_collectorInput;
    childCollector.transform = &combinedTrans;
    childCollector.shape = childShape;
    childCollector.shapeKey = 0;

    childShape->CastRayWithCollector(localInput, childCollector, a_collector);
}
