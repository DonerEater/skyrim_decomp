// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x548d60 Function548d60
// Adapted bodies: none
#include "FreeFunction_548d60.h"

// Samples all non-null blend entries at scaled a_time, applies each entry's weight and optional X negation, and sums into a_out.
void Function548d60(Blender_548d60* a_self, float a_time, Vec3_548d60& a_out)
{
    a_out = g_zeroVec_548d60;
    for (std::uint32_t i = 0; i < a_self->count18; ++i) {
        if (SampleSource_548d60* src = a_self->items08[i].source08) {
            Vec3_548d60 delta;
            delta = g_zeroVec_548d60;
            src->Sample53ff70(a_time * a_self->items08[i].timeScale10, delta);
            delta *= a_self->items08[i].weight14;
            if (a_self->items08[i].negateX18) {
                delta.x = -delta.x;
            }
            a_out = a_out + delta;
        }
    }
}
