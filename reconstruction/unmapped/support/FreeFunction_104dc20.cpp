// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104dc20 Function104dc20
// Adapted bodies: none
#include "FreeFunction_104dc20.h"

void Function104dc20(Self_104dc20* a_self, Arg2_104dc20* a_arg2)
{
    SubA_104dc20* const subA = a_self->GetSubA();
    if (a_self->child20 == nullptr) {
        return;
    }
    SubB_104dc20* const subB = a_self->child20->GetSubB();
    if (subB == nullptr) {
        return;
    }
    const float* const vecPtr = a_arg2->vec10;
    if (vecPtr == nullptr) {
        return;
    }

    // Load unaligned 4-float vector from input pointer.
    __m128 delta = _mm_loadu_ps(vecPtr);
    if (subA != nullptr) {
        const float blend = subA->blend28;
        if (blend < 1.0f) {
            if (blend == 0.0f) {
                return;
            }
            // Broadcast scalar scale factor across all four SIMD lanes.
            const __m128 scale = _mm_set_ps1(subA->scale2C);
            // Scale delta vector by broadcast factor.
            delta = _mm_mul_ps(delta, scale);
            // Subtract reference origin vector from scaled delta.
            __m128 diff = _mm_sub_ps(delta, g_origin_104dc20);
            // Clear sign bits to compute componentwise absolute difference.
            __m128 absDiff = _mm_and_ps(diff, g_absMask_104dc20);
            // Compare absolute differences against componentwise epsilon threshold.
            __m128 withinEps = _mm_cmple_ps(absDiff, g_eps_104dc20);
            // Extract sign bits of the four comparison lanes.
            if ((_mm_movemask_ps(withinEps) & 7) == 7) {
                return;
            }
        }
    }

    __m128 current;
    {
        __m128 tmp;
        subB->GetVec(tmp);
        current = tmp;
    }
    // Add scaled delta vector to current target vector and store back.
    subB->SetVec(_mm_add_ps(current, delta));
}
