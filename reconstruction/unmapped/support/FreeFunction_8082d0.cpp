// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8082d0 Function8082d0
// BSSpinLock, BSSpinLockGuard: the shared headers carry their own labels.
#include "FreeFunction_8082d0.h"

// Returns a global ratio times a factor (1, or in state 4 the child's value or a fallback, read under the lock) and current/total.
float Function8082d0(Object_8082d0* a_object)
{
    float scale = 1.0f;
    if (a_object->state20 == 4) {
        BSSpinLockGuard guard(a_object->lockB8);
        if (!a_object->child30 || a_object->child30->IsReady_8082d0()) {
            scale = a_object->child30 ? a_object->child30->value68 : 0.0f;
            if (!(scale > 0.0f)) {
                scale = g_fallbackScale_8082d0;
            }
        }
    }
    if (a_object->total80 > 0.0f) {
        scale *= a_object->current84 / a_object->total80;
    }
    return g_numerator_8082d0 / g_denominator_8082d0 * scale;
}
