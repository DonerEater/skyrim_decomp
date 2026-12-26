// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10c7640 FreeFunction_10c7640
#include "FreeFunction_10c7640.h"

#include <cstdint>
#include <intrin.h>

// Checks each constraint and applies rigid-body pivot transform when squared length > 1e-6f.
std::int32_t FreeFunction_10c7640(const ConstraintList_10c7640* list)
{
    std::int32_t result = 0;
    std::int32_t count = list->count;
    for (std::int32_t i = 0; i < count; ++i)
    {
        ConstraintItem_10c7640* item = list->items[i];
        if (CheckConstraint_10c75a0(item, true))
        {
            const __m128* pivot = GetPivot_10c73d0(item);
            Transform_10c7640 xform;
            xform.translation = *pivot;
            xform.rotation = g_identityRot_19ba510;
            xform.scale = g_identityScale_1829440;

            // Compute squared Euclidean length of the 3D pivot vector.
            __m128 sq = _mm_mul_ps(xform.translation, xform.translation); // componentwise square for dot product
            __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq); // add x^2 and y^2 components
            __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum); // add z^2 component to sum
            float lenSqVal;
            _mm_store_ss(&lenSqVal, lenSq); // extract scalar squared length result
            if (lenSqVal > 1.0e-6f)
            {
                if (ApplyBodyTransform_10c7860(item->rigidBody, &xform) != 0)
                {
                    result = 1;
                }
            }
        }
        else
        {
            result = 1;
        }
    }
    return result;
}
