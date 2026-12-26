// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c70b0 Function15c70b0
// Adapted bodies: none.
#include "FreeFunction_15c70b0.h"

// Steps a_scroller->field90 back by one clamped at zero and calls Helper_15c51c0 if changed.
static inline void StepBack15c70b0(Scroller15c70b0* a_scroller)
{
    const std::int32_t previous = a_scroller->field90 - 1;
    const std::int32_t index = previous > 0 ? previous : 0;
    if (index != a_scroller->field90) {
        Helper_15c51c0(a_scroller, index);
    }
}

// Steps field190 back by one index via Helper_15c51c0 when a_flag is false and state permits.
void Function15c70b0(Obj15c70b0* a_obj, bool a_flag)
{
    if (a_flag) {
        return;
    }
    if (a_obj->field88 == 2) {
        StepBack15c70b0(a_obj->field190);
    } else if (a_obj->fieldD0 >= a_obj->fieldD4) {
        StepBack15c70b0(a_obj->field190);
    }
}
