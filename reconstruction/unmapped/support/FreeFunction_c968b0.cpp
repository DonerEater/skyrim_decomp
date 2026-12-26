// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc968b0 Evaluate_c968b0
// Adapted bodies: none
#include "FreeFunction_c968b0.h"

// Records the input and its last component, then picks a fixed value, the input scaled by its last
// component plus an offset, or a fallback value.
void Evaluate_c968b0(const Source_c968b0* source, const __m128& input, Output_c968b0* output)
{
    output->weight = input.m128_f32[3];
    const __m128 value = input;
    output->input = value;
    if (source->mode == 1)
    {
        output->result = source->fixedValue;
    }
    else if (source->scaled == 1)
    {
        // four-wide multiply by the broadcast last component, then add the offset
        output->result = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(input, input, 0xff), value), source->offset);
    }
    else
    {
        output->result = source->fallback;
    }
}
