// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7bb50 Functionf7bb50
// Adapted bodies: none.
#include "FreeFunction_f7bb50.h"

#include <intrin.h>

// Copies four floats from vec into obj->field3C and sets obj->field54 to 0xFFFF when obj->field20 is non-zero.
void Functionf7bb50(Obj_f7bb50* obj, const float* vec)
{
    // Copies four unaligned floats as a single vector operation.
    _mm_storeu_ps(obj->field3C, _mm_loadu_ps(vec));
    if (obj->field20 != 0)
    {
        obj->field54 = 0xFFFFu;
    }
}
