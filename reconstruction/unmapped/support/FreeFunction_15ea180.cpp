// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ea180 Function15ea180
// Adapted bodies: none.
#include "FreeFunction_15ea180.h"

// Computes the excess span between inner and outer intervals plus g_bias_15ea180, clamped at zero.
float Function15ea180(const Obj_15ea180* a_obj)
{
    const float spanA = a_obj->maxVal - a_obj->minVal;
    const float spanB = (a_obj->inner->maxVal - a_obj->inner->minVal) + a_obj->extra;
    if (!(spanB >= spanA))
    {
        return 0.0f;
    }
    return (spanB - spanA) + g_bias_15ea180;
}
