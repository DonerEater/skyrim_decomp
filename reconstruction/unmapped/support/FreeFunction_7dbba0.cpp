// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7dbba0 Function7dbba0
// Adapted bodies: none.
#include "FreeFunction_7dbba0.h"

// Follows the pointer chain from *a_src and writes a Vec4_7dbba0 from Helper_11d5f80 when kind1A equals 0x3E.
void Function7dbba0(void* a_unused, Root_7dbba0* const* a_src, Vec4_7dbba0* a_out)
{
    (void)a_unused;
    Top_7dbba0* const top = (*a_src)->top58;
    if (top == nullptr) {
        return;
    }
    Mid_7dbba0* const mid = top->mid30;
    if (mid == nullptr) {
        return;
    }
    Inner_7dbba0* const inner = mid->inner210;
    if (inner == nullptr || inner->kind1A != 0x3E) {
        return;
    }
    Vec3_7dbba0 vec;
    vec.x = 0.0f;
    vec.y = 0.0f;
    vec.z = 0.0f;
    Helper_11d5f80(&inner->fieldC0, &vec, 0);
    a_out->x = vec.x;
    a_out->y = vec.y;
    a_out->z = vec.z;
    a_out->w = 0.0f;
}
